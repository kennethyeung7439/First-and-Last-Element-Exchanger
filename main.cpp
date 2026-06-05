//File Name: main.cpp
//Author: Kenneth Yeung
//E-Mail Address: kyeung7@go.pasadena.edu
//Assignment: Assignment 12 Chapter 7 Practice Program 3
//Description: Program that takes array from user and swaps the first and last element
//Last Changed: April 5, 2023
#include <iostream>

using namespace std;

void userInput(int& size);
// Function that asks user the size of the array
// I: None
// O: None

void fillArray(int a[], int& size);
// Function that fills the array with the input from user
// I: Integers
// O: None

void swapFrontBack(int a[], int& size);
// Function swaps the first and last element of array
// I: Array
// O: Array after swap

int main()
{
    int size;
    char ans;
    // Do-while to ask user if they want to repeat program
    do
    {
        userInput(size);
        int arr[size];
        fillArray(arr, size);
        swapFrontBack(arr, size);
        cout << endl << "Do you want to repeat program? (y/n): " << endl;
        cin >> ans;
    } while (ans == 'y' || ans == 'Y');
    return 0;
}

// Function that asks user the size of the array
void userInput(int& size)
{
    cout << "Please enter an integer that specifies how many entries are in the array: " << endl;
    cin >> size;
    while (size < 1)
    {
        cout << "Please enter an integer that specifies how many entries are in the array: " << endl;
        cin >> size;
    }
}

// Function that fills the array with the input from user
void fillArray(int a[], int& size)
{
    cout << "Enter up to " << size << " non-negative whole numbers with a space in between each of them." << endl
         << "Mark the end of the list with a negative number." << endl;
    int next, index = 0;
    cin >> next;
    while ((next >= 0) && (index < size))
    {
        a[index] = next;
        index++;
        cin >> next;
    }
}

// Function swaps the first and last element of array
void swapFrontBack(int arr[], int& size)
{
    // Checks to see if array is empty
    if (size == 0)
    {
        cout << "Array is empty." << endl;
        exit (1);
    }
    int temp = arr[0];
    arr[0] = arr[size - 1];
    arr[size-1] = temp;
    for(int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}

/* Sample Run
Please enter an integer that specifies how many entries are in the array:
0
Please enter an integer that specifies how many entries are in the array:
5
Enter up to 5 non-negative whole numbers with a space in between each of them.
Mark the end of the list with a negative number.
1 2 3 4 5 -1
5 2 3 4 1
Do you want to repeat program? (y/n):
y
Please enter an integer that specifies how many entries are in the array:
7
Enter up to 7 non-negative whole numbers with a space in between each of them.
Mark the end of the list with a negative number.
1 2 3 4 5 6 7 -1
7 2 3 4 5 6 1
Do you want to repeat program? (y/n):
n

Process finished with exit code 0

 */