#include <iostream>
#include<string>

using namespace std;

string readText(string message)
{
    string text;

    cout << message;
    getline(cin, text);   // becouse space.

    return text;
}

string trimLeft(string text)
{
    for (short i = 0; i < text.length(); i++)
    {
        if (text[i] != ' ')
        {
            return text.substr(i, text.length() - i);
            
        }
    }
    return "";
}

string trimRight(string text)
{
    for (short i = text.length() - 1; i >= 0; i--)
    {
        if (text[i] != ' ')
        {
            return text.substr(0, i + 1);
        }
    }
    return "";
}

string myTrim(string text)
{
    return trimLeft(trimRight(text));
}

int main()
{
    string s1 = readText("\nEnter Your String ? ");
    cout << "\nString     = " << s1;

    cout << "\nTrim Left  = " << trimLeft(s1);

    cout << "\nTrim Right = " << trimRight(s1);

    cout << "\nTrim       = " << myTrim(s1);

    return 0;
}