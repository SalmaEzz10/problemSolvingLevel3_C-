// first solution . 
#include<string>
#include<iostream>
#include<vector>
using namespace std; 

string  ReadString() 
{ 
    string S1;     
    cout << "Please Enter Your String?\n";     
    getline(cin, S1); return S1; 
} 

vector<string> SplitString(string S1, string Delim) 
{ 
    vector<string> vString; 
    short pos = 0; 
    string sWord; // define a string variable  
    // use find() function to get the position of the delimiters  
    while ((pos = S1.find(Delim)) != std::string::npos)     
    {         
        sWord = S1.substr(0, pos); // store the word   
        if (sWord != "")         
        {    
            vString.push_back(sWord);         
        } 
        S1.erase(0, pos + Delim.length());  
    } 
    if (S1 != "")     
    {        
        vString.push_back(S1); 
    } 
    return vString; 
}

string lowerAllString(string s1)
{
    string S2 = "";
    for(int i = 0 ; i < s1.length() ; i++)
    {
        S2 += tolower(s1[i]);
    }
    return S2;
}

string replaceInString(string S1 , string key , string replace , bool Issame = true) 
{ 
    vector<string> vString; 
    string S2 = "";     
    vString = SplitString(S1, " "); 
    vector<string>::iterator iter = vString.begin(); 
    while (iter != vString.end())     
    {  
        if(!Issame) 
        {  
          if(lowerAllString(*iter) == lowerAllString(key))
            *iter = replace;
        }
        else
        {
            if(*iter == key)
               *iter = replace;
        }

        S2 += *iter + " "; 
        iter++;    
    }     
    S2 = S2.substr(0, S2.length() - 1);
    return S2; 
} 

int main() 
{ 
    string S1 = ReadString();     


    cout << "\n\nString after reversing words: ";     
    cout << "\n\nReplace with match case: " << replaceInString(S1 , "Ezz", "azz");   
    cout << "\n\nReplace with dont match case: " << replaceInString(S1 , "EZZ", "azz" , false);   
    
    
    return 0;
}