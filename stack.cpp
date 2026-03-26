#include <iostream>
using namespace std;

#define MAX 100

int stackArr[MAX];
int top = -1;


void push(int value, int size)
{
    if (top == size - 1)
    {
        cout << "Stack Overflow\n";
        return;
    }
    stackArr[++top] = value;
    cout << value << " pushed into stack\n";
}


void pop()
{
    if (top == -1)
    {
        cout << "Stack Underflow\n";
        return;
    }
    cout << stackArr[top--] << " popped from stack\n";
}


void display()
{
    if (top == -1)
    {
        cout << "Stack is empty\n";
        return;
    }

    cout << "Stack elements:\n";
    for (int i = top; i >= 0; i--)
    {
        cout << stackArr[i] << endl;
    }
}

int main()
{
    int size;
    cout << "Enter stack size (max 100): ";
    cin >> size;

    if (size <= 0 || size > MAX)
    {
        cout << "Invalid size!\n";
        return 0;
    }

    int choice, value;

    do
    {
        cout << "\n--- STACK MENU ---\n";
        cout << "1. Push\n2. Pop\n3. Display\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            push(value, size);  
            break;

        case 2:
            pop();
            break;

        case 3:
            display();
            break;

        case 4:
            cout << "Exiting..." << endl ;
            break;

        default:
            cout << "Invalid choice" << endl;
        }

    } while (choice != 4);

    return 0;
}