#include <bits/stdc++.h>
using namespace std;

class Inventory {
private:
    string productName;
    int availableQty;
public:
    Inventory(string name, int qty) : productName(name), availableQty(qty) {}

    void purchase(int qty) {
        if (qty <= 0) {
            throw invalid_argument("Purchase quantity must be positive.");
        }
        if (qty > availableQty) {
            throw runtime_error("Not enough stock available for '" + productName + "'.");
        }
        availableQty -= qty;
        cout << "Purchased " << qty << " x " << productName
             << " | Remaining Stock: " << availableQty << endl;
    }
};

int main() {
    Inventory item("Wireless Mouse", 10);
    int orders[] = {3, 0, 15};

    for (int q : orders) {
        try {
            item.purchase(q);
        } catch (const invalid_argument& e) {
            cout << "[Invalid Input] " << e.what() << endl;
        } catch (const runtime_error& e) {
            cout << "[Stock Error] " << e.what() << endl;
        }
    }
    return 0;
}