#include<iostream>
using namespace std;

main()
{
    string students[5]; // Array to store 5 student names
    // Input 5 student names
    for(int i = 0; i < 5; i++)
    {
        cout << "Enter name of student " << i + 1 << " : ";
        getline(cin,students[i]);
    }

    // Display all student names
    cout << "\nThe student names are:\n";
    for(int i = 0; i < 5; i++)
    {
    cout << students[i] << endl;

    }
    return 0;

}

