#include <iostream>
#include <ctime>
using namespace std;

int randomNum(int To = 100 , int From = 1)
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
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }
}

void sumRowsInArray(int matrix[3][3] , int sumRows[3])
{
    for(int i = 0 ; i <= 2 ; i++)
    {
        int sum = 0 ;
        for(int j = 0 ; j <= 2 ; j++)
        {
            sum += matrix[i][j];
        }
        sumRows[i] = sum;
    }
        
}

void printSumRows(int sumRows[3])  
{
    for(int i = 0 ; i <= 2 ; i++)
    {
        cout << "\nRow " << i + 1 << " Sum = " << sumRows[i];
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int matrix[3][3] , sumRows[3] ;
    fillMatrixRandom(matrix);
    printArrayMatrix(matrix);
    sumRowsInArray(matrix , sumRows);

    printSumRows(sumRows);
}