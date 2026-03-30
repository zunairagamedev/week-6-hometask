#include<iostream>
using namespace std;

main()


{
    // Function must be outside main
    int calculateSums(int arr[], int n)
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

        int arr[n]; // Array to store elements

        // Input elements from user
        for(int i = 0; i < n; i++)
        {
            int arr;
            cout << "Enter element" << i + 1 << " : ";
            cin >> arr;
        }
        // Correct function name
        
        int sum = calculateSums(arr , n);

        cout << "The sum of all elements is:  "<< sum << endl;
    
    return 0;
    
    }

}
        




