#include<iostream>
using namespace std;

main()
{
    const int size = 5;
    int flightNumber[size];
    string destination[size];
    int seatsAvailable[size];

    //Input
    for(int i = 0; i < size ; i++)
    {
        cout << "Enter flight number: ";
        cin >> flightNumber[i];

        cout << "Enter destination:  ";
        cin >> seatsAvailable[i];

    }
     // Display all flights info
     cout << "\nFlight Details: \n";
     for(int i = 0; i < size; i++)
     {
        cout << "\nFlight Number: " << flightNumber[i]<< endl;
        cout << "   Destination:  " << destination[i] << endl;
        cout << "Seats Available:  " << seatsAvailable[i] << endl;
     }
      //Find flight with seats less than 5
      cout << "\nFlights with less than 5 seats: \n";
      for(int i = 0; i < size; i++)
      {
        if(seatsAvailable[i] < 5)
        {
            cout << "Flight" << flightNumber[i]
                << "to" << destination[i] << endl;
        }
      }
      return 0;
}