/*
 * main.cpp
 *
 *  Created on: 08-Jul-2026
 *      Author: Austin
 */

#include<iostream>
using namespace std;

#include "Bus.cpp"
#include "Passenger.cpp"
#include "Booking.cpp"

int main()
{
    Bus bus;
    Passenger passenger;
    Booking booking;

    int choice;

    do
    {
        cout<<"\n1. Add Bus";
        cout<<"\n2. View Bus";
        cout<<"\n3. Book Ticket";
        cout<<"\n4. Exit";

        cout<<"\nEnter Choice : ";
        cin>>choice;

        switch(choice)
        {
            case 1:
                bus.addBus();
                break;

            case 2:
                bus.displayBus();
                break;

            case 3:
                passenger.getPassenger();
                booking.success();
                passenger.displayPassenger();
                bus.displayBus();
                break;

            case 4:
                cout<<"Thank You";
                break;

            default:
                cout<<"Invalid Choice";
        }

    }while(choice!=4);

    return 0;
}
