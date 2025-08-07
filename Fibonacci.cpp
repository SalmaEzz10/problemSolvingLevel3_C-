#include <iostream>
#include <ctime>
using namespace std;

int fibonacci(short number)
{
    if(number == 1 || number == 0)
        return number;
    else
      return fibonacci(number-1)+fibonacci(number-2);
}

void printFibonacci(short number)
{
    for(short i = 1 ; i <= number ; i++)
    {
        cout <<fibonacci(i) << "\t";
    }
}

int main()
{
    printFibonacci(10);
    return 0;
}