#include <iostream>
using namespace std;

void check_palindrome(char string[], int size); //declare funtion for checking palidrome

int main()
{
    int size = 100; //size of space in string
    char word[size]; // string declaration
    int length = 0; // length of input

    cout << endl;
    cout << "Input phrase or word: ";
    cin.getline(word, 100); //user input
    cout << endl;

    while(word[length] != '\0') //stop running when \0 is reached
    {
        length++; //find correct string length
    }


    check_palindrome(word, length); //function call

    return 0;
}

void check_palindrome(char string[], int size)
{
    int left_index = 0; //first letter
    int right_index = size - 1; //last letter
    bool palindrome = true; 

    while(left_index < right_index) //while loop, run while left index remains lower than right
    {
        
        if(string[left_index] != string[right_index]) //if left index and right index arent equal, the word is not a palindrome
        {
            palindrome = false;// declare false
            break;
        }


        left_index++; //left index + 1
        right_index--; //right index +1
    }

    if(palindrome) //print answer
    {
        cout << "Palindrome!" << endl;
    }
    else
    {
        cout << "Not a palindrome." << endl;
    }
}