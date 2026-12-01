#include <iostream>
#include <string>
using namespace std;

struct Patient {
    int id;
    string name, disease;
    bool occupied = false;
};

class PatientHashTable {
private:
    static const int SIZE = 10;
    Patient table[SIZE];

public:
    void insert(int id, const string& name, const string& disease) {
        int index = id % SIZE;
        int start = index;

        while (table[index].occupied) {
            index = (index + 1) % SIZE; 
            if (index == start) {
                cout << "Hash table is full. Could not insert " << id << "\\n";
                return;
            }
        }

        table[index] = {id, name, disease, true};
    }

    void display() const {
        cout << "\\nHOSPITAL PATIENT HASH TABLE\\n";
        cout << "Index\\tPatient ID\\tPatient Name\\tDisease\\n";
        for (int i = 0; i < SIZE; ++i) {
            cout << i << "\\t";
            if (table[i].occupied)
                cout << table[i].id << "\\t\\t" << table[i].name << "\\t\\t" << table[i].disease;
            else
                cout << "Empty";
            cout << "\\n";
        }
    }
};

int main() {
    PatientHashTable patients;
    patients.insert(201, "Ahmed", "Fever");
    patients.insert(211, "Sara", "Flu");
    patients.insert(221, "Ali", "Diabetes");
    patients.insert(205, "Hassan", "Allergy");
    patients.insert(215, "Ayesha", "Asthma");
    patients.insert(208, "Bilal", "Fever");
    patients.display();
    return 0;
}