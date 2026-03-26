#include <iostream>
using namespace std;

int main()
{
    string name;
    int countVowel = 0, countConstant = 0;

    cout << "Enter A String You want to Find How many Vowels and Consonant : ";
    cin >> name;

    for (int i = 0; i < name.size(); i++)
    {
        if (name[i] == 'a' || name[i] == 'A' || name[i] == 'e' || name[i] == 'E'|| name[i] == 'i' || name[i] == 'I' || name[i] == 'o' ||  name[i] == 'O' || name[i] == 'u' || name[i] == 'U')
        {
            countVowel++;
        }
        else
        {
            countConstant++;
        }
    }

    cout << "Vowels in String : " << countVowel << endl;
    cout << "Consonants in String : " << countConstant << endl;
}
