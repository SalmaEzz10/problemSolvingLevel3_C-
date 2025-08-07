#include <iostream>
#include <ctime>
using namespace std;

int randomNum(int To = 100 , int From = 1)
{
    int randNum = rand() % (To - From + 1) + From; 
    return randNum;
}

void printMatrix3X3()     // first solution
{
    for(int i = 0 ; i<3 ; i++)
    {
        for(int j = 0 ; j<3 ; j++)
        {
            cout << randomNum() <<"\t" ;
        }
        cout << endl ; 
    }
}

void fillMatrixRandom(int matrix[3][3])    // another solution
{
    for(int i = 0 ; i <= 2 ; i++)
    {
        for(int j = 0 ; j <= 2 ; j++)
        {
            matrix[i][j] = randomNum();
        }
    }
}

void printArrayMatrix(int matrix[3][3])  // follows (another solution).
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

int main()
{
    srand((unsigned)time(NULL));

    int matrix[3][3];
    fillMatrixRandom(matrix);
    printArrayMatrix(matrix);
    cout << endl ;
    printMatrix3X3();
}