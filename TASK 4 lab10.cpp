
#include <iostream>
#include <string>
using namespace std;

class Order {
public:
    int id;
    string customerName, productName;
};

class Shopping {
    Order table[10];

public:
    Shopping() {
        for (int i = 0; i < 10; i++)
            table[i].id = -1;
    }

    void insert(int id, string customer, string product) {
        int index = id % 10;

        while (table[index].id != -1) {
            index = (index + 1) % 10;
        }

        table[index].id = id;
        table[index].customerName = customer;
        table[index].productName = product;
    }

    void display() {
        cout << "\nShopping Order Hash Table\n";
        cout << "Index\tID\tCustomer\tProduct\n";

        for (int i = 0; i < 10; i++) {
            cout << i << "\t";

            if (table[i].id == -1)
                cout << "Empty\n";
            else
                cout << table[i].id << "\t"
                     << table[i].customerName << "\t\t"
                     << table[i].productName << endl;
        }
    }
};

int main() {
    Shopping s;

    s.insert(501, "Ali", "Laptop");
    s.insert(511, "Ahmed", "Mobile");
    s.insert(521, "Sara", "Headphones");
    s.insert(506, "Bilal", "Keyboard");
    s.insert(516, "Ayesha", "Mouse");
    s.insert(526, "Hassan", "Monitor");
    s.insert(508, "Fatima", "Printer");
    s.insert(518, "Usman", "Tablet");

    s.display();

    return 0;
}

