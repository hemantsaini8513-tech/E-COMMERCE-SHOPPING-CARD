#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class Product {
public:
    int id;
    string name;
    double price;
    int quantity;

    Product() {
        id = 0;
        name = "";
        price = 0;
        quantity = 0;
    }

    Product(int i, string n, double p, int q) {
        id = i;
        name = n;
        price = p;
        quantity = q;
    }
};

class Cart {
private:
    Product* items;
    int size;
    int capacity;
    double total;
    string discountTrail;

    
    void resize() {
        capacity = capacity * 2;

        Product* newItems = new Product[capacity];

        for (int i = 0; i < size; i++) {
            newItems[i] = items[i];
        }

        delete[] items;
        items = newItems;
    }

    void calculateTotal() {
        total = 0;

        for (int i = 0; i < size; i++) {
            total += items[i].price * items[i].quantity;
        }
    }
    public:
    Cart() {
        size = 0;
        capacity = 2;
        total = 0;

        items = new Product[capacity];
        discountTrail = "No discount applied";
    }

    Cart& operator+=(Product p) {
        if (size == capacity) {
            resize();
        }

        items[size] = p;
        size++;

        calculateTotal();
        return *this;
    }
    
     Cart& operator-=(int id) {
        bool found = false;

        for (int i = 0; i < size; i++) {
            if (items[i].id == id) {
                for (int j = i; j < size - 1; j++) {
                    items[j] = items[j + 1];
                }

                size--;
                found = true;
                break;
            }
        }
        if (found) {
            cout << "Product removed successfully!\n";
        } else {
            cout << "Product not found!\n";
        }

        calculateTotal();
        return *this;
    }

    
    void applyDiscount(double percent) {
        double discount = total * percent / 100;
        total -= discount;

        discountTrail += "\nPercentage Discount: ";
        discountTrail += to_string(percent) + "%";
    }

    
    void applyDiscount(int flatAmount) {
        double discount = flatAmount;

        if (discount > total) {
            discount = total;
        }

        total -= discount;

        discountTrail += "\nFlat Discount: Rs. ";
        discountTrail += to_string((int)discount);
    }

    
    void applyDiscount(int buy, int get) {
        if (buy <= 0 || get <= 0) {
            cout << "Invalid Buy-X-Get-Y offer!\n";
            return;
        }

        double discount = 0;

        for (int i = 0; i < size; i++) {
            int freeItems =
                (items[i].quantity / (buy + get)) * get;

            discount += freeItems * items[i].price;
        }

        if (discount > total) {
            discount = total;
        }

        total -= discount;

        discountTrail += "\nBuy " + to_string(buy);
        discountTrail += " Get " + to_string(get);
    }

     void displayCart() {
        cout << "\n========== SHOPPING CART ==========\n";

        if (size == 0) {
            cout << "Cart is empty!\n";
            return;
        }

        cout << left << setw(8) << "ID"
             << setw(18) << "Product"
             << setw(10) << "Price"
             << setw(10) << "Qty" << endl;

        for (int i = 0; i < size; i++) {
            cout << left << setw(8) << items[i].id
                 << setw(18) << items[i].name
                 << setw(10) << items[i].price
                 << setw(10) << items[i].quantity
                 << endl;
        }

        calculateTotal();

        cout << "\nOriginal Total: Rs. " << total << endl;
    }

    
    void generateBill() {
        cout << "\n========== FINAL BILL ==========\n";

        cout << "Discount Details: "
             << discountTrail << endl;

        cout << fixed << setprecision(2);
        cout << "Final Amount: Rs. " << total << endl;

        cout << "================================\n";
    }

    
    ~Cart() {
        delete[] items;
        cout << "\nCart memory released successfully!\n";
    }
};

int main() {
    Cart cart;
    int choice;

    do {
        cout << "\n===== E-COMMERCE SHOPPING CART =====\n";
        cout << "1. Add Product\n";
        cout << "2. Remove Product\n";
        cout << "3. Display Cart\n";
        cout << "4. Percentage Discount\n";
        cout << "5. Flat Discount\n";
        cout << "6. Buy-X-Get-Y Offer\n";
        cout << "7. Generate Final Bill\n";
        cout << "0. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            int id, qty;
            string name;
            double price;

            cout << "Enter Product ID: ";
            cin >> id;

            cout << "Enter Product Name: ";
            cin >> name;

            cout << "Enter Price: ";
            cin >> price;

            cout << "Enter Quantity: ";
            cin >> qty;

            if (price <= 0 || qty <= 0) {
                cout << "Invalid price or quantity!\n";
                continue;
            }

            cart += Product(id, name, price, qty);

            cout << "Product added successfully!\n";
        }

        else if (choice == 2) {
            int id;

            cout << "Enter Product ID to remove: ";
            cin >> id;

            cart -= id;
        }

        else if (choice == 3) {
            cart.displayCart();
        }

        else if (choice == 4) {
            double percent;

            cout << "Enter discount percentage: ";
            cin >> percent;

            if (percent < 0 || percent > 100) {
                cout << "Invalid percentage!\n";
            } else {
                cart.applyDiscount(percent);
                cout << "Discount applied!\n";
            }
        }

        else if (choice == 5) {
            int amount;

            cout << "Enter flat discount amount: ";
            cin >> amount;

            if (amount < 0) {
                cout << "Invalid amount!\n";
            } else {
                cart.applyDiscount(amount);
                cout << "Discount applied!\n";
            }
        }

        else if (choice == 6) {
            int buy, get;

            cout << "Buy how many items? ";
            cin >> buy;

            cout << "Get how many free? ";
            cin >> get;

            cart.applyDiscount(buy, get);
        }

        else if (choice == 7) {
            cart.generateBill();
        }

        else if (choice == 0) {
            cout << "Thank you for shopping!\n";
        }

        else {
            cout << "Invalid choice!\n";
        }

    } while (choice != 0);

    return 0;
}

        

    