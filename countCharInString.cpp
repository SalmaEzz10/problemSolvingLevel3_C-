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

short countLetterInArray(string text , char ch1)
{
    short count = 0;
    for(short i = 0 ; i < text.length() ;i++)
    {
        if(text[i] == ch1)
          count++; 
    }
    return count;
}

int main()
{
    char ch1;
    string text = readText("Please Enter Your String?\n");

    cout << "Please Enter a character?\n";
    cin >> ch1;

    cout << "Letter '" << ch1 << "' count = " << countLetterInArray(text , ch1);



    return 0;
}