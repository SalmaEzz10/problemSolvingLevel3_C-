#include <iostream>
#include <string>
#include <ctime>
using namespace std;

char readText(string message)
{
    char ch1;

    cout << message ;
    cin >> ch1 ;

    return ch1 ;
}

char invertLetterCase(char ch1)
{
    return isupper(ch1) ? tolower(ch1) : toupper(ch1);
}

int main()
{
    char ch1 = readText("Please Enter Your String?\n");

    cout << "\nChar after inverting case:\n" << invertLetterCase(ch1);

    return 0;
}