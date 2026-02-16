#include <iostream>
using namespace std;

void remove_duplicates(char string[],int size);

int main()
{
    int size = 100; //size of space in string
    char phrase[size]; // string declaration
    int length = 0; // length of input

    cout << endl;
    cout << "Input phrase or word: ";
    cin.getline(phrase, 100); //user input
    cout << endl;

    while(phrase[length] != '\0') //stop running when \0 is reached
    {
        length++; //find correct string length
    }

    remove_duplicates(phrase, length); //functio call



    return 0;
}

void remove_duplicates(char string[],int size) //function definition for removing duplicate characters
{
    char unique_chars[200];
    int unique_index = 0;
    
    for(int input_index = 0; string[input_index] != '\0'; input_index++)
    {
        bool already_present = false;

        for(int check_index = 0; check_index < unique_index; check_index++)
        {
            if(string[input_index] == unique_chars[check_index])
            {
                already_present = true;
                break;
            }

            
        }

        if(already_present == false)
        {
            unique_chars[unique_index] = string[input_index];
            unique_index++;
        }

    }

    unique_chars[unique_index] = '\0';

    cout << endl;
    cout << unique_chars << endl;
    cout << endl;

}