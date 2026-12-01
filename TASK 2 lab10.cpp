
#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    int id;
    string title, author;
};

class Library {
    Book table[10];

public:
    Library() {
        for (int i = 0; i < 10; i++)
            table[i].id = -1;
    }

    void insert(int id, string title, string author) {
        int index = id % 10;

        while (table[index].id != -1) {
            index = (index + 1) % 10;
        }

        table[index].id = id;
        table[index].title = title;
        table[index].author = author;
    }

    void display() {
        cout << "\nLibrary Book Hash Table\n";
        cout << "Index\tID\tTitle\t\tAuthor\n";

        for (int i = 0; i < 10; i++) {
            cout << i << "\t";

            if (table[i].id == -1)
                cout << "Empty\n";
            else
                cout << table[i].id << "\t"
                     << table[i].title << "\t"
                     << table[i].author << endl;
        }
    }
};

int main() {
    Library l;

    l.insert(301, "Data Structures", "Mark Allen");
    l.insert(311, "C++ Programming", "Bjarne");
    l.insert(321, "Database Systems", "Elmasri");
    l.insert(305, "Computer Networks", "Tanenbaum");
    l.insert(315, "Operating Systems", "Galvin");
    l.insert(308, "Artificial Intelligence", "Russell");

    l.display();

    return 0;
}

