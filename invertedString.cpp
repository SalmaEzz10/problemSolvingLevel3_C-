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

char invertLetterCase(char ch1)
{
    return isupper(ch1) ? tolower(ch1) : toupper(ch1);
}

void invertedString(string &text)
{
    for(short i = 0 ; i < text.length() ;i++)
    {
        text[i] = invertLetterCase(text[i]);
    }
}

int main()
{
    string text = readText("Please Enter Your String?\n");
    invertedString(text) ;
    cout << "\nString after Inverted All Letters Case:\n" << text;


    return 0;
}