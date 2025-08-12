/*
 * Module1_CT.cpp
 *
 *  Created on: Aug 12, 2025
 *      Author: katie
 */

#include <iostream>
#include <conio.h>

using namespace std;

int main() {
	string firstName = "Sherlock";
	string lastName = "Holmes";
	string streetAdd = "221B Baker Street";
	string city = "London, England";
	string zipCode = "NW1 6XE";


	/*contains all required output information,
	 *I just formatted it to look more clean/organized */
	cout<<"Name: " <<firstName <<" " <<lastName <<endl;
	cout<<"Address: " <<streetAdd <<endl;
	cout<<"         " << city <<endl;
	cout<<"         " << zipCode <<endl;

	getch();

	return 0;

}