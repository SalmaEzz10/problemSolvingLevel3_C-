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

short countLetters(string text , short &countLower)
{
    short countUpper = 0;
    for(short i = 0 ; i < text.length() ;i++)
    {
        if(isupper(text[i]))
          countUpper++; 
        else if(islower(text[i]))
          countLower++ ;
    }
    return countUpper;
}

int main()
{
    short countLower = 0 , countUpper;
    string text = readText("Please Enter Your String?\n");
    countUpper = countLetters(text , countLower);
    cout << "\nString Length = " << text.length();
    cout << "\nCapital Letters Count = " << countUpper;
    cout << "\nSmall Letters Count = " << countLower;


    return 0;
}