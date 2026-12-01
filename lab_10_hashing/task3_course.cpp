#include <iostream>
#include <string>
using namespace std;

struct Registration {
    int id;
    string studentName, courseCode;
    bool occupied = false;
};

class RegistrationHashTable {
private:
    static const int SIZE = 10;
    Registration table[SIZE];

public:
    void insert(int id, const string& studentName, const string& courseCode) {
        int index = id % SIZE;
        int start = index;

        while (table[index].occupied) {
            index = (index + 1) % SIZE; 
            if (index == start) {
                cout << "Hash table is full. Could not insert " << id << "\\n";
                return;
            }
        }

        table[index] = {id, studentName, courseCode, true};
    }

    void display() const {
        cout << "\\nUNIVERSITY COURSE REGISTRATION HASH TABLE\\n";
        cout << "Index\\tRegistration ID\\tStudent Name\\tCourse Code\\n";
        for (int i = 0; i < SIZE; ++i) {
            cout << i << "\\t";
            if (table[i].occupied)
                cout << table[i].id << "\\t\\t" << table[i].studentName
                     << "\\t\\t" << table[i].courseCode;
            else
                cout << "Empty";
            cout << "\\n";
        }
    }
};

int main() {
    RegistrationHashTable registrations;
    registrations.insert(401, "Usman", "CS101");
    registrations.insert(411, "Fatima", "AI201");
    registrations.insert(421, "Hamza", "SE301");
    registrations.insert(406, "Zain", "CS102");
    registrations.insert(416, "Maryam", "AI202");
    registrations.insert(426, "Hassan", "SE302");
    registrations.insert(408, "Ayesha", "CS103");
    registrations.display();
    return 0;
}