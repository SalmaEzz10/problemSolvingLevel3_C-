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

void lowerFirstLetter(string &text)
{
    bool isSpace = 1;
    for(short i = 0 ; i < text.length() ;i++)
    {          
        text[i] = tolower(text[i]) ;     
    }
}

void upperFirstLetter(string &text)
{
    bool isSpace = 1;
    for(short i = 0 ; i < text.length() ;i++)
    {            
        text[i] = toupper(text[i]) ;     
    }
}

int main()
{
    string text = readText("Please Enter Your String?\n");

    upperFirstLetter(text) ;
    cout << "\nString after Upper:\n" << text;

    lowerFirstLetter(text) ;
    cout << "\n\nString after Lower:\n" << text;

    return 0;
}