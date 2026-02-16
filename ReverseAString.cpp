#include <iostream>
using namespace std;

void print_reverse(char string[], int size); //function declaration for reversing function

int main()
{
    int size = 300; //size of space in string
    char phrase[size]; // string declaration
    int length = 0; // length of input

    cout << "Input phrase or word: ";
    cin.getline(phrase, 100); //user input

    while(phrase[length] != '\0')
    {
        length++; //find correct string length
    }


    print_reverse(phrase, length); //function call


    return 0;
}

void print_reverse(char string[], int size) //function definition to reverse string
{
    int left_index = 0; //first letter
    int right_index = size - 1; //last letter
    char placeholder; //variable holder for reversal process

    while(left_index < right_index) //while loop, run while left index remains lower than right
    {
        placeholder = string[left_index]; //store left index in placeholder
        string[left_index] = string[right_index]; //replace left index with right index
        string[right_index] = placeholder; //replace right index with previously stored left index

        left_index++; //left index + 1
        right_index--; //right index +1
    }

    cout << endl;
    cout << string << endl; //print reversed string
}