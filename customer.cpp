#include<iostream>
using namespace std;

main()
{
    int n;
    cout << "How many customers? ";
    cin >> n;
    cin.ignore(); //Clear the newline left in the buffer

    string names[100]; //maximum 100 customers
    for(int i =0; i < n; i++)
    {
        cout << "Enter name" << i + 1 << " : ";
        getline(cin,names[i]);
    }
    char letter;
    cout << "Enter a letter: ";
    cin >> letter;

    int count = 0;
    for(int i = 0; i < n; i++)
    {
        if(!names[i].empty() && (names[i][0] == letter || names [i][0] == toupper(letter) || names[i][0] == tolower(letter)))
        {   
        count++;
    }
}
    cout << "Number of names starting with " << letter << " : " << count << endl;

    return 0;
}
