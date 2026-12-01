
#include <iostream>
#include <string>
using namespace std;

class Registration {
public:
    int id;
    string studentName, courseCode;
};

class University {
    Registration table[10];

public:
    University() {
        for (int i = 0; i < 10; i++)
            table[i].id = -1;
    }

    void insert(int id, string name, string course) {
        int index = id % 10;

        while (table[index].id != -1) {
            index = (index + 1) % 10;
        }

        table[index].id = id;
        table[index].studentName = name;
        table[index].courseCode = course;
    }

    void display() {
        cout << "\nUniversity Registration Hash Table\n";
        cout << "Index\tID\tStudent\tCourse\n";

        for (int i = 0; i < 10; i++) {
            cout << i << "\t";

            if (table[i].id == -1)
                cout << "Empty\n";
            else
                cout << table[i].id << "\t"
                     << table[i].studentName << "\t"
                     << table[i].courseCode << endl;
        }
    }
};

int main() {
    University u;

    u.insert(401, "Usman", "CS101");
    u.insert(411, "Fatima", "AI201");
    u.insert(421, "Hamza", "SE301");
    u.insert(406, "Zain", "CS102");
    u.insert(416, "Maryam", "AI202");
    u.insert(426, "Hassan", "SE302");
    u.insert(408, "Ayesha", "CS103");

    u.display();

    return 0;
}

