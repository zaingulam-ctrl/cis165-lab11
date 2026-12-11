/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    const int SIZE = 9;         
    const int MIN_VALUE = 1;    
    const int MAX_VALUE = 100;   
    const int RANGE = MAX_VALUE - MIN_VALUE + 1;

    int numbers[SIZE];

    srand(static_cast<unsigned int>(time(0)));

    for (int index = 0; index < SIZE; index++)
    {
        numbers[index] = rand() % RANGE + MIN_VALUE;
    }

    cout << "Original array: ";
    for (int index = 0; index < SIZE; index++)
    {
        cout << numbers[index] << " ";
    }
    cout << endl;

    
    for (int left = 0; left < SIZE / 2; left++)
    {
        int right = SIZE - 1 - left;
        int temp = numbers[left];
        numbers[left] = numbers[right];
        numbers[right] = temp;
    }

    cout << "Reversed array: ";
    for (int index = 0; index < SIZE; index++)
    {
        cout << numbers[index] << " ";
    }
    cout << endl;

    return 0;
}