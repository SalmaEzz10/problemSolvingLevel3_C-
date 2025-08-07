#include <iostream>
#include <vector>
#include <string>
#include <fstream>

using namespace std;

struct stPersonInfo
{
    string accountNum , pinCode , name , phone;
    float accountBalance;
};

void readStInfo(stPersonInfo &person)
{
    cout << "\nEnter Account Number? ";
    cin >> person.accountNum;

    cout << "\nEnter Pin Code? ";
    cin >> person.pinCode;

    cout << "\nEnter Name? ";
    cin >> person.name;

    cout << "\nEnter Phone? ";
    cin >> person.phone;

    cout << "\nEnter Account Balance? ";
    cin >> person.accountBalance;
}

string convertInfoInOneLine(string Delim)
{
    stPersonInfo person;
    readStInfo(person);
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


void AddClients() 
{ 
    char AddMore = 'Y'; 
    do    
    {         
        system("cls");         
        cout << "Adding New Client:\n\n";         
        addToClientFile(convertInfoInOneLine("#//#"));         
        cout << "\nClient Added Successfully, do you want to add more clients? Y/N? ";         
        cin >> AddMore;     
    } while (toupper(AddMore) == 'Y'); 
}


int main()
{

    AddClients();

    return 0;
}