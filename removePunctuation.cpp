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

string removePunctFromString(string s1)
{
    string S2 = "";
    for(int i = 0 ; i < s1.length() ; i++)
    {
        if(!ispunct(s1[i]))      
           S2 += s1[i];
    }
    return S2;
}

int main()
{
    string s1 = readText("\nEnter The Text ? \n");
    cout << "\nText After Remove Punctuation \n" << removePunctFromString(s1);
    return 0;
}