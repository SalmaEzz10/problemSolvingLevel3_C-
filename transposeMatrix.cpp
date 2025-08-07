
#include <iostream>
#include <ctime>
using namespace std;

void fillMatrixWithOrderdNum(int matrix[3][3])    
{
    short counter = 1;
    for(int i = 0 ; i <= 2 ; i++)
    {
        for(int j = 0 ; j <= 2 ; j++)
        {
            matrix[i][j] = counter;
            counter++;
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

void transposeMatrix(int matrix[3][3] , int matrix1[3][3])
{
    for(int i = 0 ; i <= 2 ; i++)
    {
        for(int j = 0 ; j <= 2 ; j++)
        {
            matrix1[j][i] = matrix[i][j];
        }
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int matrix[3][3] , matrix1[3][3];
    fillMatrixWithOrderdNum(matrix);
    printArrayMatrix(matrix);
    cout << "\nAfter Transpose Matrix \n";
    transposeMatrix(matrix , matrix1);
    printArrayMatrix(matrix1);
}