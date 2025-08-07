#include <iostream>
#include <vector>
#include <string>
#include<iomanip>
#include <fstream>

using namespace std;
const string ClientsFileName = "clientFile";

struct stPersonInfo
{
    string accountNum , pinCode , name , phone;
    float accountBalance;
};

string readText(string message)
{
    string S1;

    cout << message ;
    cin >> S1 ;

    return S1 ;
}

vector<string> SplitString(string S1, string Delim) 
{ 
    vector<string> vString; 
    short pos = 0; 
    string sWord; // define a string variable  
    // use find() function to get the position of the delimiters  
    while ((pos = S1.find(Delim)) != std::string::npos)     
    {         
        sWord = S1.substr(0, pos); // store the word   
        if (sWord != "")         
        {    
            vString.push_back(sWord);         
        } 
        S1.erase(0, pos + Delim.length());  
    } 
    if (S1 != "")     
    {        
        vString.push_back(S1); 
    } 
    return vString; 
}

stPersonInfo ConvertLinetoRecord(string Line, string Seperator = "#//#") 
{ 
    stPersonInfo person; 
    vector<string> vString;     
    vString = SplitString(Line, Seperator);

    person.accountNum = vString[0];
    person.pinCode = vString[1];
    person.name = vString[2];
    person.phone = vString[3];
    person.accountBalance = stof(vString[4]);

    return person;
}

stPersonInfo LoadCleintsDataFromFile(string FileName , string accountNum , vector<string> &clients , bool checkDeleted = true) 
{
    stPersonInfo Client;
    stPersonInfo Client2;
    fstream MyFile;     
    MyFile.open(FileName, ios::in);//read Mode
    if (MyFile.is_open())     
    { 
        string Line;  
        while (getline(MyFile, Line))         
        {   
            Client = ConvertLinetoRecord(Line);  
            if (checkDeleted)
           { 
              if(!(Client.accountNum == accountNum))
              {
                clients.push_back(Line);
              }
              else
              {
                Client2 = Client;
              }
           }
           else
           {
            clients.push_back(Line);
           }

        }         
        MyFile.close();     
    }
    return Client2; 
}

void readStInfo(stPersonInfo &person , string accountNum)
{
    person.accountNum = accountNum;
    
    cout << "\nEnter Pin Code? ";
    cin >> person.pinCode;

    cout << "\nEnter Name? ";
    cin >> person.name;

    cout << "\nEnter Phone? ";
    cin >> person.phone;

    cout << "\nEnter Account Balance? ";
    cin >> person.accountBalance;
}

string convertInfoInOneLine(string Delim , string accountNum)
{
    stPersonInfo person;
    readStInfo(person , accountNum);
    return (person.accountNum + Delim + person.pinCode + Delim + person.name + Delim + person.phone + Delim + to_string(person.accountBalance)) ;
}

void addToClientFile(string line)
{
    fstream clientFile;
    clientFile.open("clientFile" , ios::out | ios::app);
    if(clientFile.is_open())
    {
        clientFile << line << endl;
        clientFile.close();
    }
}

void SaveCleintsDataToFile(string FileName, vector<string> &vClients) 
{ 
    fstream MyFile;     
    MyFile.open(FileName, ios::out); 
    if (MyFile.is_open())     
    { 
        for (string Line : vClients)         
        {     
            MyFile << Line << endl;             
        
        }         
        MyFile.close();     
    } 
}

void updateClient(stPersonInfo client , string FileName, vector<string> &clients , string accountNum)
{
    char answer;
    cout << "\n\nAre you sure you want update this client? y/n ? ";
    cin >> answer;

    if(answer == 'y' || answer == 'Y')
    {
        SaveCleintsDataToFile(FileName , clients);
        addToClientFile(convertInfoInOneLine("#//#" , accountNum));
        cout << "\n\nClient Updated Successfully.";
    }
    else
    {
        cout << "Not Updated.";
    }
}

void PrintClientRecord(stPersonInfo person) 
{     
    cout << "\n\nThe following are the client details:\n";     
    cout << "\nAccout Number  : " << person.accountNum;     
    cout << "\nPin Code       : " << person.pinCode;     
    cout << "\nName           : " << person.name;     
    cout << "\nPhone          : " << person.phone;     
    cout << "\nAccount Balance: " << person.accountBalance; 
}


int main()
{
    vector<string> clients;
    string accountNum = readText("please enter Account Number ? ");
    stPersonInfo client = LoadCleintsDataFromFile(ClientsFileName , accountNum , clients);
    if(client.accountNum != accountNum)
    {
        cout << "Client With Account Number (" << accountNum << ") Not found ! ";
        return 0;
    }
    PrintClientRecord(client);
    updateClient(client , ClientsFileName , clients , accountNum);
    return 0;
}