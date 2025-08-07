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
    for(short i = 0 ; i <= 2 ; i++)
    {
        for(short j = 0 ; j <= 2 ; j++)
        {
            matrix[i][j] = randomNum();
        }
    }
}

void printArrayMatrix(int matrix[3][3])  
{
    for(short i = 0 ; i <= 2 ; i++)
    {
        for(short j = 0 ; j <= 2 ; j++)
        {
            printf("%0*d\t" , 2 , matrix[i][j] );
        }
        cout << endl;
    }
}

short countNumInMatrix(int matrix[3][3] , short check)
{
   short counter = 0;
   for(short i = 0 ; i <= 2 ; i++)
    {
        for(short j = 0 ; j <= 2 ; j++)
        {
            if(matrix[i][j] == check)
              counter ++ ;
        }
    } 
    return counter ; 
}

bool IsSparseMatrix(int Matrix[3][3]) 
{ 
    return (countNumInMatrix(Matrix, 0) >= 5); 
}

int main()
{
    srand((unsigned)time(NULL));

    int matrix[3][3] = {
        {0,0,0} , 
        {0,0,9} , 
        {8,7,6}      // to check prob.
    };
    short check ;
    fillMatrixRandom(matrix);  
    cout << "\nMatrix 1 : \n";
    printArrayMatrix(matrix);

    if (IsSparseMatrix(matrix))       
       cout <<"\nYes: It is Sparse\n"; 
    else      
       cout <<"\nNo: It's NOT Sparse\n";

    return 0;
}