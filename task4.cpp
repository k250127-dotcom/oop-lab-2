#include <iostream>
#include <string>
using namespace std;

class StationeryShop {
private:
    string items[100];
    double prices[100];
    int itemCount;

public:
    // Constructor 
    StationeryShop() {
        itemCount = 0;
    }

    // Add Item and Price
    void addItem(string name, double price) {
        if (itemCount < 100) {
            items[itemCount] = name;
            prices[itemCount] = price;
            itemCount++;
            cout << "Item added successfully!\n";
        } else {
            cout << "Shop is full!\n";
        }
    }
    void viewItems() {
        cout << "\n=== Inventory List ===\n";
        for (int i = 0; i < itemCount; i++) {
            cout << i + 1 << ". " << items[i] << " - Rs." << prices[i] << endl;
        }
    }

    // Edit Item Price
    void editPrice(int index, double newPrice) {
        if (index >= 0 && index < itemCount) {
            prices[index] = newPrice;
            cout << "Price updated!\n";
        } else {
            cout << "Invalid item number!\n";
        }
    }

    // Generate Receipt
    void generateReceipt() {
        int choice, qty;
        double total = 0;
        cout << "\n--- Generate Receipt ---\n";
        viewItems();
        
        cout << "Enter item number to buy (0 to finish): ";
        while (cin >> choice && choice != 0) {
            if (choice > 0 && choice <= itemCount) {
                cout << "Enter quantity: ";
                cin >> qty;
                double subtotal = prices[choice - 1] * qty;
                total += subtotal;
                cout << items[choice - 1] << " x" << qty << " = Rs." << subtotal << endl;
            }
            cout << "Next item number (0 to finish): ";
        }
        cout << "\n----------------------\n";
        cout << "GRAND TOTAL: Rs." << total << endl;
        cout << "----------------------\n";
    }
};

int main() {
    StationeryShop myShop;
    int choice;
    string itemName;
    double itemPrice;

    do {
        cout << "\n--- Stationery Shop Menu ---\n";
        cout << "1. Add Item\n2. View Inventory\n3. Edit Price\n4. Generate Receipt\n5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter Item Name: ";
                cin >> itemName;
                cout << "Enter Price: ";
                cin >> itemPrice;
                myShop.addItem(itemName, itemPrice);
                break;
            case 2:
                myShop.viewItems();
                break;
            case 3:
                int idx;
                myShop.viewItems();
                cout << "Enter item number to edit: ";
                cin >> idx;
                cout << "Enter new price: ";
                cin >> itemPrice;
                myShop.editPrice(idx - 1, itemPrice);
                break;
            case 4:
                myShop.generateReceipt();
                break;
            case 5:
                cout << "Exiting...";
                break;
            default:
                cout << "Invalid choice!\n";
        }
    } while (choice != 5);

    return 0;
}