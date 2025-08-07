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

bool checkIntersectedMatrix(int matrix[3][3] , short check)
{
   for(int i = 0 ; i <= 2 ; i++)
    {
        for(int j = 0 ; j <= 2 ; j++)
        {
            if(matrix[i][j] == check)
            {
                return 1;
            }
        }
    } 
    return 0;
}

void intersected(int matrix[3][3] , int matrix2[3][3])
{
    for(int i = 0 ; i <= 2 ; i++)
    {
        for(int j = 0 ; j <= 2 ; j++)
        {
            if(checkIntersectedMatrix(matrix, matrix2[i][j]))
            {
                cout << matrix2[i][j] << " " ;
            }
                
        }
    }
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

    cout << "\nIntersected Numbers are : \n";
    intersected(matrix1 , matrix2);
    return 0;
}