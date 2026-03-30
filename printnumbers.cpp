#include<iostream>
using namespace std;

main()
{
    void countEven(int arr[], int size)
    {
        int count = 0;
        for(int i = 0; i < size; i++)
        {
            count = count + 1;
        }
    }
    cout << "There are " << cout << "even numbers." << endl;
    int n;
    cout << "How many numbers do you want to enter?";
    cin >> n;

    int numbers[n];
    for(int i = 0; i < n; i++)
    {
        cout << "Enter numbers" << i + 1 << " : ";
        cin >> numbers[i];
     countEven(numbers , n);   
    }


    return 0;
}