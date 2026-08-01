#include <iostream>
using namespace std;

int main()
{
    char str[1000];

    int uppercase = 0, lowercase = 0;
    int whitespace = 0, special = 0, consonant = 0;

    cout << "Enter a paragraph: ";
    cin.getline(str, 1000);

    for (int i = 0; str[i] != '\0'; i++)
    {
        char ch = str[i];

        // Uppercase letters
        if (ch >= 'A' && ch <= 'Z')
        {
            uppercase++;

            // Check consonant
            if (!(ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U'))
                consonant++;
        }
        // Lowercase letters
        else if (ch >= 'a' && ch <= 'z')
        {
            lowercase++;

            // Check consonant
            if (!(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u'))
                consonant++;
        }
        // Whitespace
        else if (ch == ' ')
        {
            whitespace++;
        }
        // Special characters (excluding digits)
        else if (!((ch >= '0' && ch <= '9')))
        {
            special++;
        }
    }

    cout << "\nTotal Uppercase Letters : " << uppercase << endl;
    cout << "Total Lowercase Letters : " << lowercase << endl;
    cout << "Total Whitespaces       : " << whitespace << endl;
    cout << "Total Special Characters: " << special << endl;
    cout << "Total Consonants        : " << consonant << endl;

    return 0;
}