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

bool isVowel(char ch1)
{
    ch1 = tolower(ch1) ;
    return(ch1 == 'a' || ch1 == 'e' || ch1 == 'i' || ch1 == 'o' || ch1 == 'u');

}

void printAllVowels(string s1)
{
    for(int i = 0 ; i < s1.length() ; i++)
    {
        if(isVowel(s1[i]))
           cout << s1[i] <<"\t";
    }
}

int main()
{
    string s1 = readText("Please Enter Your String?\n");

    cout << "\nvowels in string are : " ;
    printAllVowels(s1);

    return 0;
}