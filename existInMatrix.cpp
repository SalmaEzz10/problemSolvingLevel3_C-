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

bool existInMatrix(int matrix[3][3] , short check)
{
   for(short i = 0 ; i <= 2 ; i++)
    {
        for(short j = 0 ; j <= 2 ; j++)
        {
            if(matrix[i][j] == check)
              return 1;
        }
    } 
    return 0; 
}

int main()
{
    srand((unsigned)time(NULL));

    int matrix[3][3];
    short check ;
    fillMatrixRandom(matrix);
    cout << "\nMatrix 1 : \n";
    printArrayMatrix(matrix);

    cout << "\nEnter the number to look for in matrix? ";
    cin >> check ;

    if(existInMatrix(matrix , check))
       cout << "\nYes it is there.\n"; 
    else  
       cout << "\nNo: It's NOT there.\n";
    return 0;
}