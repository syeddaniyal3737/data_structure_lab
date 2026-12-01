#include <iostream>
#include <string>
using namespace std;

struct Book {
    int id;
    string title, author;
    bool occupied = false;
};

class BookHashTable {
private:
    static const int SIZE = 10;
    Book table[SIZE];

public:
    void insert(int id, const string& title, const string& author) {
        int index = id % SIZE;
        int start = index;

        while (table[index].occupied) {
            index = (index + 1) % SIZE; // Linear probing
            if (index == start) {
                cout << "Hash table is full. Could not insert " << id << "\\n";
                return;
            }
        }

        table[index] = {id, title, author, true};
    }

    void display() const {
        cout << "\\nLIBRARY BOOK HASH TABLE\\n";
        cout << "Index\\tBook ID\\t\\tBook Title\\t\\tAuthor Name\\n";
        for (int i = 0; i < SIZE; ++i) {
            cout << i << "\\t";
            if (table[i].occupied)
                cout << table[i].id << "\\t\\t" << table[i].title << "\\t\\t" << table[i].author;
            else
                cout << "Empty";
            cout << "\\n";
        }
    }
};

int main() {
    BookHashTable books;
    books.insert(301, "Data Structures", "Mark Allen");
    books.insert(311, "C++ Programming", "Bjarne");
    books.insert(321, "Database Systems", "Elmasri");
    books.insert(305, "Computer Networks", "Tanenbaum");
    books.insert(315, "Operating Systems", "Galvin");
    books.insert(308, "Artificial Intelligence", "Russell");
    books.display();
    return 0;
}