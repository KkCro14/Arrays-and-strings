#include <iostream>
using namespace std;



int main()
{
    char phrase_1[300];
    char phrase_2[300];  // string declarations
    int length1 = 0;
    int length2 = 0;
    int frequency1[256] = {0};
    int frequency2[256] = {0};
    int current_char;
    

    cout << endl;
    cout << "Input phrase or word: ";
    cin.getline(phrase_1, 300); //second user input
    cout << endl;


    cout << endl;
    cout << "Input phrase or word: ";
    cin.getline(phrase_2, 300); //user input
    cout << endl;


   for(int index1 = 0; phrase_1[index1] != '\0'; index1++)
   {
    if(phrase_1[index1] != ' ')
    {
        unsigned char current_char = 
            static_cast<unsigned char>(phrase_1[index1]);
            frequency1[current_char]++;
    }
   }

   for(int index2 = 0; phrase_2[index2] != '\0'; index2++)
   {
    if(phrase_2[index2] != ' ')
    {
        unsigned char current_char = 
            static_cast<unsigned char>(phrase_2[index2]);
            frequency2[current_char]++;
    }
   }

   bool anagram = true;

   for(int ascii_index = 0;ascii_index < 256; ascii_index++)
   {
    if(frequency1[ascii_index] != frequency2[ascii_index])
    {
        anagram = false;
        break;
    }
   }

   cout << endl;

   if(anagram)
   {
    cout << "ANAGRAM" << endl;
   }
   else{
    cout << "NOT AN ANAGRAM" << endl;
   }

    return 0;
}