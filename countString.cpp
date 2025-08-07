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

short countAllWords(string s1)
{
    string word = "";
    short count = 0;
    for(int i = 0 ; i < s1.length() ; i++)
    {
        word += s1[i];
        
        if(s1[i] == ' ' || i == s1.length()-1)
        {
            word="";
            count++;
        }
    }
    return count ;
}

int main()
{
    string s1 = readText("Please Enter Your String?\n");

    cout << "\nThe number of words in your string is : " << countAllWords(s1);

    return 0;
}