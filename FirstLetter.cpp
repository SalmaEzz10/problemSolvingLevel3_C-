#include <iostream>
#include <ctime>
using namespace std;

string readText(string message)
{
    string text;

    cout << message ;
    getline(cin, text);   // becouse space.

    return text ;
}

void printFirstLetter(string text)
{
    bool isSpace = 1;
    for(short i = 0 ; i < text.length() ;i++)
    {
        if (text[i] != ' ' && isSpace)         
        {             
            cout << text[i] << endl;         
        }         
        isSpace = (text[i] == ' ' ? 1 : 0);
    }
}

int main()
{
    printFirstLetter(readText("Please Enter Your String?\n"));
    return 0;
}