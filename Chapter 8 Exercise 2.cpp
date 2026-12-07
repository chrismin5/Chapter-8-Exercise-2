/*  Program File Name: Chapter 8 Exercise 2
    Programmer: Christian Min
    Date: 12/6/26
    Requirements:
    Create a program with a function that accepts three arguments: an integer array, an integer size that indicates how many elements are in the array,
    and an integer n. The function should display all of the numbers in the array that are greater than the number n.
*/

#include <iostream>
#include <vector>

using namespace std;

void greaterThan(const int arr[], int size, int n);     //to hold the function for finding the count/identifying which numbers are greater than the given n value

int main()
{
    int size, n;        //to hold the values for the size of the array, and the variable n, which we will use to compare values

    cout << "Please enter the amount of elements you wish to enter into the array: ";
    cin >> size;

    if (size < 1) {        //input validation: check to make sure that the array has at least one element in it
        cout << "Error: The array must have at least 1 element! Please enter the amount of elements you wish to enter into the array: ";
        cin >> size;
    }

    vector<int> numbers(size);      //create a vector based on the size given by the user

    cout << "Please enter " << size << " integers separated by a space between each: ";
    for (int i = 0; i < size; i++) {        //asks the user for the elements of the array, using a for loop to assign each place in the array with the values
        cin >> numbers[i];
    }


    cout << "Please enter the value for n: ";
    cin >> n;

    cout << endl << "Number(s) greater than " << n << ": ";
    greaterThan(numbers.data(), size, n);       //calls the greaterThan function using .data to pass it as an array

    return 0;
}

void greaterThan(const int arr[], int size, int n) {        //void function is used to pass multiple values, and find/print the values that are greater than the assigned n value by the user
    bool found = false;

    for (int i = 0; i < size; i++) {        //for loop starting at 0 and ending when the last element is reached, print out the number greater than n if that value in the array is infact greater than n
        if (arr[i] > n) {
            cout << arr[i] << " ";
            found = true;
        }
    }
    if (!found) {       //after the for loop, if there is no value found to be greater than n in the array, print out "none"
        cout << "None";
    }
    cout << endl;
}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
