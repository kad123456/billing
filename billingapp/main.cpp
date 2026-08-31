#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Item {
    string name;
    double price;
    int quantity;
};

vector<Item> items;

void addItem() {
    Item item;

    cout << "\nEnter item name: ";
    cin >> item.name;

    cout << "Enter price: ";
    cin >> item.price;

    cout << "Enter quantity: ";
    cin >> item.quantity;

    items.push_back(item);

    cout << "Item added successfully!\n";
}

void showBill() {
    double subtotal = 0;

    cout << "\n==============================\n";
    cout << "             BILL\n";
    cout << "==============================\n";

    for (const Item& item : items) {
        double total = item.price * item.quantity;

        cout << item.name
             << " | Price: " << item.price
             << " | Qty: " << item.quantity
             << " | Total: " << total << endl;

        subtotal += total;
    }

    double gst = subtotal * 0.05;
    double grandTotal = subtotal + gst;

    cout << "------------------------------\n";
    cout << "Subtotal:   " << subtotal << endl;
    cout << "GST (5%):   " << gst << endl;
    cout << "Grand Total: " << grandTotal << endl;
    cout << "==============================\n";
}

int main() {
    int choice;

    while (true) {
        cout << "\n==============================\n";
        cout << "        BILLING APP\n";
        cout << "==============================\n";
        cout << "1. Add Item\n";
        cout << "2. Show Bill\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";

        cin >> choice;

        if (choice == 1) {
            addItem();
        }
        else if (choice == 2) {
            showBill();
        }
        else if (choice == 3) {
            cout << "Thank you!\n";
            break;
        }
        else {
            cout << "Invalid choice!\n";
        }
    }

    return 0;
}