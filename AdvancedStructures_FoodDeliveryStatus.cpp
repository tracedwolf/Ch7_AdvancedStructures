//Advanced Structures: Food Delivery Order Status System
#include <iostream>, <string>
using namespace std;

enum order_status
{
	Placed,
	Preparing,
	Out_For_Delivery,
	Delivered
};

struct order
{
	int order_id;
	string customer_name;
	float total_amount;
	order_status status;
};

int main()
{
	order current_order;
	int status_choice;

	//USER INPUT
	cout << "Enter Order ID: ";
	cin >> current_order.order_id;

	cout << "Enter Customer Name: ";
	cin >> current_order.customer_name;

	cout << "Enter Total Amount: $";
	cin >> current_order.total_amount;

	cout << "\nChoose Order Status:\n";
	cout << "[0] Placed\n";
	cout << "[1] Preparing\n";
	cout << "[2] Out for Delivery\n";
	cout << "[3] Delivered\n";
	cout << "Enter choice: ";
	cin >> status_choice; 

	//Status Input -> Enum
	if (status_choice == 0)
		current_order.status = Placed;
	else if (status_choice == 1)
		current_order.status = Preparing;
	else if (status_choice == 2)
		current_order.status = Out_For_Delivery;
	else //(status_choice == 3)
		current_order.status = Delivered; 

	cout << "\n--Order Summary--\n";
	cout << "Order ID: " << current_order.order_id << endl;
	cout << "Customer: " << current_order.customer_name << endl;
	cout << "TOTAL: $" << current_order.total_amount << endl;

	if (current_order.status == Placed)
	{
		cout << "\nStatus: PLACED\n";
		cout << "Your order has been placed.\n";
	}
	else if (current_order.status == Preparing)
	{
		cout << "\nStatus: PREPARING\n";
		cout << "Your order is being prepared.\n";
	}
	else if (current_order.status == Out_For_Delivery)
	{
		cout << "\nStatus: OUT FOR DELIVERY\n";
		cout << "Your order is on it's way!\n";
	}
	else //(current_order.status == Delivered)
	{
		cout << "\nStatus: DELIVERED\n";
		cout << "Your order has been delivered!\n";
	}

	return 0;
}