#include <iostream>   // Include iostream for input/output operations.
#include <string>     // Include string to work with std::string.
using namespace std;  // Use the standard namespace to avoid prefixing std:: to standard functions.

// Function: ReadPositiveNumber
// Purpose: Prompts the user with a custom message to enter a positive number.
//          It repeatedly asks until the user inputs a number greater than zero.
// Parameter: Message - a string containing the prompt to display.
// Returns: A positive integer entered by the user.
int ReadPositiveNumber(string Message)
{
    int Number = 0;  // Variable to store the user's input.
    do
    {
        cout << Message << endl;  // Display the prompt message.
        cin >> Number;            // Read the number from the user.
    } while (Number <= 0);        // Continue prompting if the number is not positive.
    
    return Number;  // Return the validated positive number.
}

void PrintInvertedPattern(int Number)
{
    cout << "\n";

    for (int i = Number; i >= 1; i--) // الصفوف: من Number نزولاً إلى 1
    {
        for (int j = 1; j <= i; j++) // الأعمدة: يكرر الطباعة i من المرات
        {
            cout << i;
        }
        cout << endl; // ينزل سطر بعد انتهاء كل صف
    }
}   

int main(){
    PrintInvertedPattern(ReadPositiveNumber("enter positive Number: "));
    return 0;
}