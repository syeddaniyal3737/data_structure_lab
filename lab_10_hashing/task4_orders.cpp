#include <iostream>
#include <string>
using namespace std;

struct Order {
    int id;
    string customerName, productName;
    bool occupied = false;
};

class OrderHashTable {
private:
    static const int SIZE = 10;
    Order table[SIZE];

public:
    void insert(int id, const string& customerName, const string& productName) {
        int index = id % SIZE;
        int start = index;

        while (table[index].occupied) {
            index = (index + 1) % SIZE;
            if (index == start) {
                cout << "Hash table is full. Could not insert " << id << "\\n";
                return;
            }
        }

        table[index] = {id, customerName, productName, true};
    }

    void display() const {
        cout << "\\nONLINE SHOPPING ORDER HASH TABLE\\n";
        cout << "Index\\tOrder ID\\tCustomer Name\\tProduct Name\\n";
        for (int i = 0; i < SIZE; ++i) {
            cout << i << "\\t";
            if (table[i].occupied)
                cout << table[i].id << "\\t\\t" << table[i].customerName
                     << "\\t\\t" << table[i].productName;
            else
                cout << "Empty";
            cout << "\\n";
        }
    }
};

int main() {
    OrderHashTable orders;
    orders.insert(501, "Ali", "Laptop");
    orders.insert(511, "Ahmed", "Mobile");
    orders.insert(521, "Sara", "Headphones");
    orders.insert(506, "Bilal", "Keyboard");
    orders.insert(516, "Ayesha", "Mouse");
    orders.insert(526, "Hassan", "Monitor");
    orders.insert(508, "Fatima", "Printer");
    orders.insert(518, "Usman", "Tablet");
    orders.display();
    return 0;
}