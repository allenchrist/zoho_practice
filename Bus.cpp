/*
 * Bus.cpp
 *
 *  Created on: 08-Jul-2026
 *      Author: Austin
 */




#include<iostream>
using namespace std;

class Bus
{
public:
    int busNo;
    string source;
    string destination;
    int seats;

    void addBus()
    {
        cout<<"Enter Bus Number: ";
        cin>>busNo;

        cout<<"Enter Source: ";
        cin>>source;

        cout<<"Enter Destination: ";
        cin>>destination;

        cout<<"Enter Seats: ";
        cin>>seats;
    }

    void displayBus()
    {
        cout<<"\nBus Number : "<<busNo<<endl;
        cout<<"Source : "<<source<<endl;
        cout<<"Destination : "<<destination<<endl;
        cout<<"Seats : "<<seats<<endl;
    }
};
