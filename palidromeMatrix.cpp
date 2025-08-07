#include <iostream>
#include <ctime>
using namespace std;

int randomNum(int To = 10 , int From = 1)
{
    int randNum = rand() % (To - From + 1) + From; 
    return randNum;
}

void fillMatrixRandom(int matrix[3][3])    
{
    for(int i = 0 ; i <= 2 ; i++)
    {
        for(int j = 0 ; j <= 2 ; j++)
        {
            matrix[i][j] = randomNum();
        }
    }
}

void printArrayMatrix(int matrix[3][3])  
{
    for(int i = 0 ; i <= 2 ; i++)
    {
        for(int j = 0 ; j <= 2 ; j++)
        {
            printf("%0*d\t" , 2 , matrix[i][j] );
        }
        cout << endl;
    }
}

short palindromeMatrix(int matrix[3][3])
{
    for(short i = 0 ; i <= 2 ; i++)
    {
        if(matrix[i][0] != matrix[i][2])
           return 0;
    }
    return 1;
}

int main()
{
    srand((unsigned)time(NULL));

    int matrix[3][3] = {
        {10,7,10},
        {5,5,5},
        {1,7,1}      // to check program
    };
    fillMatrixRandom(matrix);
    cout << "\nMatrix  : \n";
    printArrayMatrix(matrix);

    if(palindromeMatrix(matrix))
       cout << "YES : Matrix is palindrome . ";
    else
       cout << "NO : Matrix is NOT palindrome . "; 
    return 0;
}