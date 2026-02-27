#include <iostream>
using namespace std;

int main()
{
    char input[300];
    char search_pattern[100];

    cout << "input text: ";
    cin.getline(input, 300);

    cout << "Search Pattern: ";
    cin.getline(search_pattern, 100);

    int text_length = 0;

    while(input[text_length] != '\0')
    {
        text_length++;
    }
    
    int search_pattern_length = 0;
    while(search_pattern[search_pattern_length] != '\0')
    {
        search_pattern_length++;
    }

    int start_index = -1;

    for(int text_index = 0; text_index <= text_length - search_pattern_length; text_index++)
    {
        bool match = true;

        for(int pattern_index = 0; pattern_index < search_pattern_length; pattern_index++)
        {
            if(input[text_index + pattern_index] != search_pattern[pattern_index])
            {
                match = false;
                break;
            }
        }

        if(match)
        {
            start_index = text_index;
            break;
        }
    }

    cout << start_index << endl;

    return 0;
}