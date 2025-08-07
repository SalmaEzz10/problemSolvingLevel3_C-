#include <iostream>
#include <vector>
#include <string>

using namespace std;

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

void fillPersonInfoInSt(vector<string> vString , stPersonInfo &person)
{
    person.accountNum = vString[0];
    person.pinCode = vString[1];
    person.name = vString[2];
    person.phone = vString[3];
    person.accountBalance = stof(vString[4]);
}

void PrintClientRecord(stPersonInfo person) 
{     
    cout << "\n\nThe following is the extracted client record:\n";     
    cout << "\nAccout Number  : " << person.accountNum;     
    cout << "\nPin Code       : " << person.pinCode;     
    cout << "\nName           : " << person.name;     
    cout << "\nPhone          : " << person.phone;     
    cout << "\nAccount Balance: " << person.accountBalance; 
}

int main()
{
    string oneLine = "A150#//#1234#//#salma#//#012345#//#500.000000";
    stPersonInfo person;

    cout << "\nLine Record Is : \n" << oneLine;

    fillPersonInfoInSt(SplitString(oneLine, "#//#"), person);

    PrintClientRecord(person);

    return 0;
}