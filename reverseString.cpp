#include <iostream>
using namespace std;

// int main()
// {
//     string name;
//     string reverse;

//     cout << "Enter a String That you Want to transform in Revrese : ";
//     cin >> name;

//     for (int i = name.size() ; i >= 0; i--)
//     {
//         reverse += name[i];
//     }

//     cout << "Reverse String is : " << reverse;

// }

int main()
{
    string name;
    string reverse;
    int start = 0;

    cout << "Enter a String That you Want to transform in Revrese : ";
    cin >> name;

    int end = name.size() - 1;

    while (start < end)
    {
        int temp = name[start];
        name[start] = name[end];
        name[end] = temp;

        start++;
        end--;
    }

    cout << "Reverse String is : " << name;
}