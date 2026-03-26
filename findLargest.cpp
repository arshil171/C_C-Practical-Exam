#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter a Number of Element you want to Enter in array :";
    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++)
    {
        cout << "Enter element arr[" << i << "] : ";
        cin >> arr[i];
    }

    cout << "Your Array is : [ ";

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << ",";
    }
    cout << "]" << endl;


    int max = arr[0];

    for (int i = 1; i < n; i++)
    {
        if (max < arr[i])
        {
            max = arr[i];
        }
        
    }


    cout << "Largest element in array is : " << max << endl;
    
}