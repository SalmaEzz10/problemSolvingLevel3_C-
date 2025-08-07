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

int sumMatrix(int matrix[3][3])
{
   int sum = 0;
   for(int i = 0 ; i <= 2 ; i++)
    {
        for(int j = 0 ; j <= 2 ; j++)
        {
            sum += matrix[i][j] ;
        }
    } 
    return sum ; 
}

void printEqualityOrNot(int matrix1[3][3] , int matrix2[3][3])
{
    if(sumMatrix(matrix1) == sumMatrix(matrix2))
       cout << "\nYES: both martices are equal.";
    else
       cout << "\nNo: martices are NOT equal.";
}

int main()
{
    srand((unsigned)time(NULL));

    int matrix1[3][3] , matrix2[3][3];
    fillMatrixRandom(matrix1);
    cout << "\nMatrix 1 : \n";
    printArrayMatrix(matrix1);

    fillMatrixRandom(matrix2);
    cout << "\nMatrix 1 : \n";
    printArrayMatrix(matrix2);

    printEqualityOrNot(matrix1 , matrix2);
    return 0;
}