#include <iostream>
#include <vector>
#include<string>

using namespace std;

string joinStrings(string arrStrings[] , short size , string Delim)  
{
    string join = "";
    for(int i = 0 ; i < size ; i++)
    {
        join += arrStrings[i] + Delim ;
    }
    return join.substr(0,join.length()-Delim.length());
}

string reverseString(string arrStrings[] , short size , string Delim)  
{
    string join = "";
    for(int i = size-1; i >= 0 ; i--)
    {
        join += arrStrings[i] + Delim ;
    }
    return join.substr(0,join.length()-Delim.length());
}

int main ()
{
    string arrStrings[] = {"salma","ezz","ali"};
    cout << "\n\nArray after join: \n" << joinStrings(arrStrings , 3 , " ");
    cout << "\n\nArray after Reversed: \n" << reverseString(arrStrings , 3 , " ");
    return 0;
}