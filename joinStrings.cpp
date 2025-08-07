#include <iostream>
#include <vector>
#include<string>

using namespace std;


string joinStrings(vector<string> vJoinString , string Delim)
{
    string join = "";
    for(string &s1 : vJoinString)
    {
        join += s1 + Delim ;
    }
    return join.substr(0,join.length()-Delim.length());
}

string joinStrings(string arrStrings[] , short size , string Delim)  // overloading
{
    string join = "";
    for(int i = 0 ; i < size ; i++)
    {
        join += arrStrings[i] + Delim ;
    }
    return join.substr(0,join.length()-Delim.length());
}

int main ()
{
    vector<string> vJoinString = {"salma","ezz","ali"};
    string arrStrings[] = {"salma","ezz","ali"};
    cout << "\nVector after join: \n" << joinStrings(vJoinString , " ,# ");
    cout << "\n\nArray after join: \n" << joinStrings(arrStrings , 3 , " ## ");
    return 0;
}