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

void multiply2Matrix(int multiplyMatrix[3][3] , int matrix1[3][3] , int matrix2[3][3])
{    
    for(int i = 0 ; i <= 2 ; i++)
    {
        for(int j = 0 ; j <= 2 ; j++)
        {
            multiplyMatrix[i][j] = matrix1[i][j] * matrix2 [i][j];
        }
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int matrix1[3][3] , multiplyMatrix[3][3] , matrix2[3][3];
    fillMatrixRandom(matrix1);
    cout << "Matrix 1 : \n";
    printArrayMatrix(matrix1);
    cout << endl ;

    fillMatrixRandom(matrix2);
    cout << "Matrix 2 : \n";
    printArrayMatrix(matrix2);
    cout << endl ;

    multiply2Matrix(multiplyMatrix ,  matrix1 ,  matrix2);
    cout << "Result : \n";
    printArrayMatrix(multiplyMatrix);

    return 0;
}