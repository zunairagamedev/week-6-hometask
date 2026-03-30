#include<iostream>
using namespace std;

main()
{
    // Function must be outside
    int calculateSum(int arr[], int n)
    {
        int sum = 0;

        for(int i = 0; i < n; i++)
            {
                sum += arr[i];
            }
            return sum;
        }
        
        int n;

        cout << "Enter the number of elements: ";
        cin >> n;

        int arr[100]; // declare array

        for(int i = 0; i < n; i++)
        {
            cout << "Enter number:  " ;
            cin >> arr[i];
        }
        int sum = calculateSum(arr , n); // function call

        cout << "Sum is:  "<< sum << endl;

    return 0;
}
