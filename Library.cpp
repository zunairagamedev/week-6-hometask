#include <iostream>
using namespace std;

main()
{
    string books[100];
    bool issued[100];
    int count = 0;
    int choice;

    do
    {
        cout << "\n --- Library Menue ---\n";
        cout << "1. Add Books\n";
        cout << "2. View Books\n";
        cout << "3. Borrow Books\n";
        cout << "4. View Issued Books\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1)
        {
            int n;
            cout << "How many books to add? ";
            cin >> n;

            for (int i = 0; i < n; i++)
            {
                cout << "Enter book name:  ";
                cin >> books[count];
                issued[count] = false;
                count++;
            }
        }
        else if (choice == 2)
        {
            cout << "\nAll Books: \n";
            for (int i = 0; i < count; i++)
            {

                cout << i + 1 << " . " << books[i];
                if (issued[i] == false)
                    cout << "(Available)";
                else
                    cout << "(Issued)";
                cout << endl;
            }
        }
        else if (choice == 3)
        {
            int num;
            cout << "Enter book number to borrow: ";
            cin >> num;

            if (num > 0 && num <= count)
            {
                if (issued[num - 1] == false)
                {
                    issued[num - 1] == true;
                    cout << "Book Issued successfully\n";
                }
                else
                {
                    cout << "Book Alread issued\n";
                }
            }
            else
            {
                cout << "Invalied number\n";
            }
        }
        else if (choice == 4)
        {
            cout << "\nIssued Books : \n";
            for (int i = 0; i < count; i++)
            {
                if (issued[i] == true)
                {
                    cout << books[i] << endl;
                }
            }
        }
    }
     while(choice != 5); //correct

    cout << "Program ended.\n";

 return 0;
}