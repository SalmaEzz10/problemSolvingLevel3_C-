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

void upperFirstLetter(string &text)
{
    bool isSpace = 1;
    for(short i = 0 ; i < text.length() ;i++)
    {
        if (text[i] != ' ' && isSpace)         
        {             
               text[i] = toupper(text[i]) ;     
        }         
        isSpace = (text[i] == ' ' ? 1 : 0);
    }
}

int main()
{
    string text = readText("Please Enter Your String?\n");
    upperFirstLetter(text) ;
    cout << "\nString after conversion:\n" << text;


    return 0;
}