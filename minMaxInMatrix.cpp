#include <iostream>
#include <ctime>
using namespace std;

int randomNum(int To = 100 , int From = 1)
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

short minMatrix(int matrix[3][3])
{
    short MIN = matrix[0][0];

    for(int i = 0 ; i <= 2 ; i++)
    {
        for(int j = 0 ; j <= 2 ; j++)
        {
            if(matrix[i][j] < MIN)
            {
                MIN = matrix[i][j];
            }
        }
    } 
    return MIN;
}

short maxMatrix(int matrix[3][3])
{
    short MAX = matrix[0][0];

    for(int i = 0 ; i <= 2 ; i++)
    {
        for(int j = 0 ; j <= 2 ; j++)
        {
            if(matrix[i][j] > MAX)
            {
                MAX = matrix[i][j];
            }
        }
    } 
    return MAX;
}



int main()
{
    srand((unsigned)time(NULL));

    int matrix[3][3];
    fillMatrixRandom(matrix);
    cout << "\nMatrix 1 : \n";
    printArrayMatrix(matrix);

    cout << "\nMinimum Number is: "<< minMatrix(matrix);  
    cout << "\n\nMax Number is: "<< maxMatrix(matrix);
    return 0;
}
