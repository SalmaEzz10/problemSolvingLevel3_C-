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

void printMiddleRow(int matrix[3][3])
{
    for(int i = 0 ; i <= 2 ; i++)
    {
        printf("%0*d\t" , 2 , matrix[1][i]);
    }
}

void printMiddleColumn(int matrix[3][3])
{
    for(int i = 0 ; i <= 2 ; i++)
    {
        printf("%0*d\t" , 2 , matrix[i][1]);
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int matrix[3][3];
    fillMatrixRandom(matrix);
    cout << "\nMatrix 1 : \n";
    printArrayMatrix(matrix);

    cout << "\nMiddle Row of Matrix1 is:\n";
    printMiddleRow(matrix);

    cout << "\nMiddle Col of Matrix1 is:\n";
    printMiddleColumn(matrix);

    return 0;
    
}