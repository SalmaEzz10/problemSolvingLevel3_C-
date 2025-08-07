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

int sumColumns(int matrix[3][3] , short j)
{
        int sum = 0 ;
        for(int i = 0 ; i <= 2 ; i++)
        {
            sum += matrix[i][j];
        }
        return sum;
}

void sumColumnsInArray(int matrix[3][3] , int arrSum[3])
{
    for(int i = 0 ; i <= 2 ; i++)
    {
        arrSum[i] = sumColumns(matrix , i);
    }
}

void printSumColumns(int arrSum[3])  
{
    for(int i = 0 ; i <= 2 ; i++)
    {
        cout << "\nColumn " << i + 1 << " Sum = " << arrSum[i];
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int matrix[3][3] , arrSum[3];
    fillMatrixRandom(matrix);
    printArrayMatrix(matrix);
    sumColumnsInArray(matrix , arrSum);

    printSumColumns(arrSum);
}