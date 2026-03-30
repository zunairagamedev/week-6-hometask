#include<iostream>
using namespace std;

main()
{
    int n;
    cout << "Enter number of students: ";
    cin >> n;
    cin.ignore();

    string names[100];

    //Input names
    for(int i = 0; i < n; i++)
    {
        cout << "Enter name " << i + 1 << " : ";
        getline(cin, names[i]);
    }
    //Sorting (alphabetical order)
    for(int i = 0; i < n - 1; i++)
    {
        for(int j = i + 1; j < n; j++)
        {
            if(names[i] > names[j])
            {
                string temp = names[i];
                names[i] = names[j];
                names[j] = temp;
            }
        }
    }
    //Display sorted names
    cout << "\nNames in alphabetical order : \n";
    for(int i = 0; i < n; i++)
    {
        cout << names[i] << endl;
    }
    return 0;
}