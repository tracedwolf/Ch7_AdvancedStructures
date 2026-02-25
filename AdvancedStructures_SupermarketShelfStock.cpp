//Advanced Structures: Supermarket Shelf Stock Checker
#include <iostream>, <string>
using namespace std;

struct product
{
	int product_code;
	string product_name;
	int stock_count;
};

void input_products(product store_stock[][3], int aisle_count, int product_count)
{
	for (int aisle_index = 0; aisle_index < aisle_count; aisle_index++)
	{
		cout << "Enter details for Aisle " << aisle_index + 1 << ":" << endl;
		for (int product_index = 0; product_index < product_count; product_index++)
		{
			cout << " Product " << product_index + 1 << " Code: ";
			cin >> store_stock[aisle_index][product_index].product_code;

			cout << " Product " << product_index + 1 << " Name: ";
			cin >> store_stock[aisle_index][product_index].product_name;

			cout << " Product " << product_index + 1 << " Stock: ";
			cin >> store_stock[aisle_index][product_index].stock_count;

			cout << "----\n";
		}
	}
}

void display_shelf_report(const product store_stock[][3], int aisle_count, int product_count)
{
	cout << "\n\n--===| Shelf Stock Report |===--\n";
	for (int aisle_index = 0; aisle_index < aisle_count; aisle_index++)
	{
		int total_stock = 0;
		cout << "Aisle " << aisle_index + 1 << ":\n";
		for (int product_index = 0; product_index < product_count; product_index++)
		{
			cout << store_stock[aisle_index][product_index].product_code << " - "
				<< store_stock[aisle_index][product_index].product_name << " | Stock: "
				<< store_stock[aisle_index][product_index].stock_count << endl;

			total_stock += store_stock[aisle_index][product_index].stock_count;
		}
		cout << " Total Stock in Aisle " << aisle_index + 1 << ": " << total_stock;
		cout << "\n--------------------------\n";
	}
}

int main()
{
	const int number_of_aisles = 2;
	const int products_per_aisle = 3;
	
	product store[number_of_aisles][products_per_aisle]; //[aisles][products]

	input_products(store, number_of_aisles, products_per_aisle);
	display_shelf_report(store, number_of_aisles, products_per_aisle);

	return 0;
}