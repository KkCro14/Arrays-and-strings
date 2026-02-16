#include <iostream>
using namespace std;

int main()
{
    int size = 300;//declare size of string
    char input[size]; //declare string

    int longest_word_start = 0; //longest word variables
    int longest_word_length = 0;

    int current_word_start = 0; //current word variables
    int current_word_length = 0;


    cout << "Please input a sentence below: " << endl;
    cin.getline(input, size); //user input for sentence

    for(int char_index; ; char_index++)//loop to start new word if character is space or sentence is over
    {
        
        if(input[char_index] == ' ' || input[char_index] == '\0')
        {
            if(current_word_length > longest_word_length)
            {
                longest_word_length = current_word_length;
                longest_word_start = current_word_start;
            }

            if(input[char_index] == '\0')
            {
                break;
            }

            current_word_length = 0; //reset current word length 
            current_word_start = char_index + 1;//skip space to next word
        }
        else//if charcter is not a space grow, the length of the word
        {
            current_word_length++;
        }
    }

   cout << "The longest word in this sentence is: ";

   for(int print_index = 0; print_index < longest_word_length; print_index++)//print longest word
   {
    cout << input[longest_word_start + print_index];
   }
   cout << endl;



    return 0;
}