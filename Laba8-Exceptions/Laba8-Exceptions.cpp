/*﻿*****************************
* Автор:   Чупин Артем		  *
* Задание: Исключения         *
* Вариант: 31		   	      *
*******************************/

#include <iostream>
#include <stdexcept>

using namespace std;

int main() {
    int productOnWarehouse;
    int productRequested;
    int productRemaining;

    try {
		cout << "Enter the quantity of the item on the warehouse: ";
        cin >> productOnWarehouse;

		if (productOnWarehouse < 0) {
			throw out_of_range("Invalid input. Please enter a valid integer > 0");
		}
        else if (productOnWarehouse > 1000) {
            throw out_of_range("Invalid input. Please enter a valid integer < 1000");
        }
    } catch (const exception&) {
		cout << "Invalid input product on warehouse. Please enter a valid integer" << endl;
		return 0;
    }

    try {
        cout << "Enter the quantity of the item you wish to receive: ";
        cin >> productRequested;
        
        if (productRequested <= 0) {
            throw out_of_range("Invalid input. Please enter a valid integer > 0");
        } else if (productRequested > 1000) {
            throw out_of_range("Invalid input. Please enter a valid integer < 1000");
        }
    } catch (const exception&) {
        cout << "Invalid input product requested. Please enter a valid integer" << endl;
        return 0;
    }

    if (productRequested <= productOnWarehouse) {
        productRemaining = productOnWarehouse - productRequested;
        cout << "Item successfully received. Remaining on warehouse: " << productRemaining << endl;
    } else {
        cout << "Not enough items on warehouse" << endl;
    }

    return 0;
}
