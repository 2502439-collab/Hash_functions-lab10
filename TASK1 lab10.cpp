
#include <iostream>
#include <string>
using namespace std;

class Patient {
public:
    int id;
    string name, disease;
};

class Hospital {
    Patient table[10];

public:
    Hospital() {
        for (int i = 0; i < 10; i++)
            table[i].id = -1;
    }

    void insert(int id, string name, string disease) {
        int index = id % 10;

        while (table[index].id != -1) {
            index = (index + 1) % 10;
        }

        table[index].id = id;
        table[index].name = name;
        table[index].disease = disease;
    }

    void display() {
        cout << "\nHospital Patient Hash Table\n";
        cout << "Index\tID\tName\tDisease\n";

        for (int i = 0; i < 10; i++) {
            cout << i << "\t";

            if (table[i].id == -1)
                cout << "Empty\n";
            else
                cout << table[i].id << "\t"
                     << table[i].name << "\t"
                     << table[i].disease << endl;
        }
    }
};

int main() {
    Hospital h;

    h.insert(201, "Ahmed", "Fever");
    h.insert(211, "Sara", "Flu");
    h.insert(221, "Ali", "Diabetes");
    h.insert(205, "Hassan", "Allergy");
    h.insert(215, "Ayesha", "Asthma");
    h.insert(208, "Bilal", "Fever");

    h.display();

    return 0;
}

