#include <iostream>
using namespace std;

main()
{
    // Function to find and print Largest and smallest numbers
    void findLargestSmallest(int arr[], int size)
    {
        int largest = arr[0];
        int smallest = arr[0];

        for (int i = 1; i < size; i++)
        {
            if (arr[i] > largest)
            {
                largest = arr[i];
            }
        }
        cout << "Largest number: " << largest << endl;
        cout "Smallest number:  " << smallest << endl;
    
        int n;
        cout << "Enter the number of elements: ";
        cin >> n;

        int number[n];
        for (int i = 0; i < n; i++)
        {
        cout << "Enter numbers" << i + 1 << " : ";
        cin >> number[i];
     }
    
    }
     return 0;
}