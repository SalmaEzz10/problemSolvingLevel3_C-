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

vector<stPersonInfo> LoadCleintsDataFromFile(string FileName) 
{
    vector <stPersonInfo> vClients; 
    fstream MyFile;     
    MyFile.open(FileName, ios::in);//read Mode
    if (MyFile.is_open())     
    { 
        string Line; 
        stPersonInfo Client; 
        while (getline(MyFile, Line))         
        {   
            Client = ConvertLinetoRecord(Line);    
            vClients.push_back(Client);         
        }         
        MyFile.close();     
    } 
    return vClients; 
}

void printFormatClient(stPersonInfo person)
{
    cout << "| " << left << setw(15) << person.accountNum;
    cout << "| " << left << setw(10) << person.pinCode;
    cout << "| " << left << setw(40) << person.name;
    cout << "| " << left << setw(12) << person.phone;
    cout << "| " << left << setw(12) << person.accountBalance;
}
void printFormatClients(vector<stPersonInfo> vClients)
{
    cout << "\n\t\t\t\t\tClient List (" << vClients.size() << ") Client(s).";     
    cout << "\n_______________________________________________________";     
    cout << "_________________________________________\n" << endl;     
    cout << "| " << left << setw(15) << "Accout Number";     
    cout << "| " << left << setw(10) << "Pin Code";     
    cout << "| " << left << setw(40) << "Client Name";     
    cout << "| " << left << setw(12) << "Phone";     
    cout << "| " << left << setw(12) << "Balance";     
    cout << "\n_______________________________________________________";     
    cout << "_________________________________________\n" << endl;

    for(stPersonInfo &stclient : vClients)
    {
        printFormatClient(stclient);
        cout << endl;
    }
    cout << "\n_______________________________________________________";     
    cout << "_________________________________________\n" << endl; 
}


int main()
{
    vector<stPersonInfo> vClients = LoadCleintsDataFromFile(ClientsFileName);     
    printFormatClients(vClients);
    return 0;
}