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

bool checkMatrixIsIdentity(int matrix[3][3])
{
    int checkNum = matrix[0][0];
    for(int i = 0 ; i <= 2 ; i++)
    {
        for(int j = 0 ; j <= 2 ; j++)
        {
            if(i == j && matrix[i][j] != checkNum )
               return 0;
            else if( i != j && matrix[i][j] != 0 )
              return 0;
        }
    }
    return 1;
}

int main()
{
    srand((unsigned)time(NULL));

    int matrix[3][3] = {
        {2,0,0} , {0 ,2,0} , { 0 ,0 ,6}
    };
    // fillMatrixRandom(matrix);
    cout << "\nMatrix 1 : \n";
    printArrayMatrix(matrix);

    if(checkMatrixIsIdentity(matrix))
       cout << "\nYES: Matrix is Scalar.";
    else
       cout << "\nNo: Matrix is NOT Scalar.";
}