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

bool isVowel(char ch1)
{
    ch1 = tolower(ch1) ;
    return(ch1 == 'a' || ch1 == 'e' || ch1 == 'i' || ch1 == 'o' || ch1 == 'u');

}

int main()
{
    char ch1 = readText("Please Enter a character?\n");

    if(isVowel(ch1))
      cout << "YES Letter '" << ch1 << "' is vowel";
    else
      cout << "NO Letter '" << ch1 << "' is NOT vowel";

    return 0;
}