#include <iostream>
#include <vector>
#include <string>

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

string convertInfoInOneLine(stPersonInfo person , string Delim)
{
    return (person.accountNum + Delim + person.pinCode + Delim + person.name + Delim + person.phone + Delim + to_string(person.accountBalance)) ;
}

int main()
{
    stPersonInfo person;
    readStInfo(person);

    cout << "\n\nClient Record for Saving is : \n" << convertInfoInOneLine(person , "//#");

    return 0;
}