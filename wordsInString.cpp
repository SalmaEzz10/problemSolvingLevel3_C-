#include <iostream>
#include <string>
#include <ctime>
using namespace std;

string readText(string message)
{
    string text;

    cout << message ;
    getline(cin, text);   // becouse space.

    return text ;
}

void printAllWords(string s1)
{
    string word = "";
    for(int i = 0 ; i < s1.length() ; i++)
    {
        word += s1[i];
        
        if(s1[i] == ' ' || i == s1.length()-1)
        {
            cout << word << endl;
            word="";
        }
    }
}

int main()
{
    string s1 = readText("Please Enter Your String?\n");

    cout << "\nYour string Words are : \n" ;
    printAllWords(s1);

    return 0;
}