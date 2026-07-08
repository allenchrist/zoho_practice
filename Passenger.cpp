/*
 * Passenger.cpp
 *
 *  Created on: 08-Jul-2026
 *      Author: Austin
 */




#include<iostream>
using namespace std;

class Passenger
{
public:
    string name;
    int age;

    void getPassenger()
    {
        cout<<"Enter Passenger Name: ";
        cin>>name;

        cout<<"Enter Age: ";
        cin>>age;
    }

    void displayPassenger()
    {
        cout<<"\nPassenger Name : "<<name<<endl;
        cout<<"Age : "<<age<<endl;
    }
};
