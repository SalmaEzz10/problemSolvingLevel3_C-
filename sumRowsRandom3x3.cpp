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

int sumRows(int matrix[3][3] , short i)
{
        int sum = 0 ;
        for(int j = 0 ; j <= 2 ; j++)
        {
            sum += matrix[i][j];
        }
        return sum;
}

void printSumRows(int matrix[3][3])  
{
    for(int i = 0 ; i <= 2 ; i++)
    {
        cout << "\nRow " << i + 1 << " Sum = " << sumRows(matrix , i);
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int matrix[3][3];
    fillMatrixRandom(matrix);
    printArrayMatrix(matrix);

    printSumRows(matrix);
}