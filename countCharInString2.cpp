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

short countLetterInArray(string text , char ch1 , short &countAllSame)
{
    short count = 0;
    for(short i = 0 ; i < text.length() ;i++)
    {
        if(text[i] == ch1)
          count++; 
        if(text[i] == toupper(ch1) || text[i] == tolower(ch1))
          countAllSame++;
    }
    return count;
}


short  CountLetter(string S1, char Letter, bool MatchCase = true)    // another solution.
{ 
    short Counter = 0; 
    for (short i = 0; i < S1.length(); i++)     
    { 
        if (MatchCase)  
        {    
            if (S1[i] == Letter)                 
               Counter++;  
        }

        else 
        {
            if (tolower(S1[i]) == tolower(Letter))                 
               Counter++; 
        }    

    } 
    return Counter; 
}

int main()
{
    char ch1;
    short countAllSame = 0;
    string text = readText("Please Enter Your String?\n");

    cout << "\nPlease Enter a character?\n";
    cin >> ch1;

    
    // first solution
    cout << "\nLetter '" << ch1 << "' count = " << countLetterInArray(text , ch1 , countAllSame);
    cout << "\nLetter '" << char(tolower(ch1)) << "' Or '" <<  char(toupper(ch1)) << "' count = " << countAllSame;


    // second solution
    cout << "\nLetter '" << ch1 << "' count = " << CountLetter(text, ch1);
    cout << "\nLetter '" << char(tolower(ch1)) << "' Or '" <<  char(toupper(ch1)) << "' count = " ;
    cout << CountLetter(text, ch1 , false);



    return 0;
}