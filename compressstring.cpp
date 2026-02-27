#include <iostream>
using namespace std;

int main()
{
    char word[200];

    cout << "Input string of letters: ";
    cin >> word;

    for(int char_index = 0; word[char_index] != '\0'; )
    {
        char current_char = word[char_index];
        int repeat_count = 0;

        do
        {
            repeat_count++;
            char_index++;
        }while(word[char_index] == current_char);

        cout << current_char << repeat_count;
    }

    cout << endl;
    cout << endl;


    return 0;
}
