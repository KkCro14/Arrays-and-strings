#include <iostream>
using namespace std;


int main()
{
    int size = 200; //declare amount that can be stored for input
    char input[size]; //declare string/array
    char length = 0; 

    cout << "Please input a word below: ";
    cin.getline(input, size); //user input
   
    char first_nonrepeating = '\0';

    for(int current_char_index = 0; input[current_char_index] != '\0' ; current_char_index++)
    {
        int char_count = 0;

        for(int check_index = 0; input[check_index] != '\0'; check_index++)
        {
            if(input[check_index] == input[current_char_index])
            {
                char_count++;
            }
        }

       if(char_count == 1)
        {
            first_nonrepeating = input[current_char_index];
            break;
        }
        

    }

    if(first_nonrepeating == '\0')
    {
        cout << "None" << endl;
    }
    else
    {
        cout << "The first nonrepeating character is: " << first_nonrepeating << endl;
    }

return 0;
}