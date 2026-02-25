//Advanced Structures: Movie Ticket Booking System
#include <iostream>, <string>
using namespace std;

struct booking
{
	int booking_id;
	string customer_name;
	string movie_name;
	int number_of_tickets;
	float ticket_price;
};

void display_bookings(booking booking_list[], int size);

int main()
{
	int size = 3;
	booking movie_bookings[3];

	//User Input
	for (int index = 0; index < size; index++)
	{
		cout << "Enter the details for Booking " << index + 1 << endl;

		cout << "Booking ID: ";
		cin >> movie_bookings[index].booking_id;

		cout << "Customer Name: ";
		cin >> movie_bookings[index].customer_name;

		cout << "Movie Name: ";
		cin >> movie_bookings[index].movie_name;

		cout << "Number of Tickets: ";
		cin >> movie_bookings[index].number_of_tickets;

		cout << "Price of Ticket: $";
		cin >> movie_bookings[index].ticket_price;
		cout << "-----------------------------------\n";
	}

	//OUTPUT
	display_bookings(movie_bookings, size);

	return 0;
}

void display_bookings(booking booking_list[], int size)
{
	float theatre_revenue = 0.00;

	cout << "-=-=-=-=| Booking Details |=-=-=-=-\n";
	for (int index = 0; index < size; index++)
	{
		float total_cost = booking_list[index].number_of_tickets * booking_list[index].ticket_price;

		cout << endl; 
		cout << "Booking ID: " << booking_list[index].booking_id << endl;
		cout << "Customer: " << booking_list[index].customer_name << endl;
		cout << "Movie: " << booking_list[index].movie_name << endl;
		cout << "Tickets: " << booking_list[index].number_of_tickets << endl;
		cout << "TOTAL: $" << total_cost << endl;
		cout << "-----------------------------------\n";
		theatre_revenue += total_cost;
	}

	cout << "Total Theatre Revenue: $" << theatre_revenue << endl;
}
