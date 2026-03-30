#include<iostream>
using namespace std;

main()
{
    string productName[4];
    float prices[4];
    int quantity[4];

    //Input
    for(int i = 0;  i < 4; i++ )
    {
        cout << "Enter product name: ";
        cin >> productName[i];

        cout << "Enter price: ";
        cin >> prices[i];

        cout << "Enter quantity: ";
        cin >> quantity[i];
    }
     // Output
     cout << "\nProduct Details : \n";

     for(int i = 0; i < 4; i++)
     {
        cout << "\nProduct: "<< productName[i] << endl;
        cout << "Price :  " << prices[i] << endl;
        cout << "Quantity: "<< quantity[i] << endl;
        cout << "Total Value: " << prices[i] * quantity[i] << endl;
     }

     return 0;
}