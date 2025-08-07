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

bool checkTypicalMatrices(int matrix1[3][3] , int matrix2[3][3])
{
    for(int i = 0 ; i <= 2 ; i++)
    {
        for(int j = 0 ; j <= 2 ; j++)
        {
            if(matrix1[i][j] != matrix2[i][j])
               return 0;
        }
    }
    return 1;
}

int main()
{
    srand((unsigned)time(NULL));

    int matrix1[3][3] , matrix2[3][3];
    fillMatrixRandom(matrix1);
    cout << "\nMatrix 1 : \n";
    printArrayMatrix(matrix1);

    fillMatrixRandom(matrix2);
    cout << "\nMatrix 2 : \n";
    printArrayMatrix(matrix2);

    if(checkTypicalMatrices(matrix1 , matrix2))
       cout << "\nYES: both martices are Typical.";
    else
       cout << "\nNO: both martices are NOT Typical.";

    return 0;
}