#include <iostream>
using namespace std;

void replace_with_dash(char input[]);

int main()
{
   
    char phrase[300]; // string declaration
    int length = 0; // length of input

    cout << endl;
    cout << "Input phrase or word: ";
    cin.getline(phrase, 300); //user input
    cout << endl;

    replace_with_dash(phrase);

    return 0;
}

void replace_with_dash(char input[])
{
    for(int current_char_index; input[current_char_index] != '\0'; current_char_index++)
    {
        if(input[current_char_index] == ' ')
        {
            input[current_char_index] = '-';
        }
    }

    cout << input << endl;

}