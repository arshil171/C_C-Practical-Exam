#include <iostream>
using namespace std;

bool isValid(string str)
{
    char stack[100];
    int top = -1;

    for (int i = 0; i < str.length(); i++)
    {
        char ch = str[i];

    
        if (ch == '(' || ch == '[' || ch == '{')
        {
            top++;
            stack[top] = ch;   // push an element
        }
        else
        {
            
            if (top == -1)
                return false;

            char last = stack[top];  // pop an element
            top--;

           
            if ((ch == ')' && last == '(') ||
                (ch == ']' && last == '[') ||
                (ch == '}' && last == '{'))
            {
                continue;
            }
            else
            {
                return false;
            }
        }
    }


    return top == -1;
}

int main()
{
    string str;
    cout << "Enter string: ";
    cin >> str;

    if (isValid(str))
        cout << "Balanced";
    else
        cout << "Not Balanced";

    return 0;
}