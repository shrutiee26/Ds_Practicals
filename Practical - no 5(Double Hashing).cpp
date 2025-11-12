#include <iostream>
#include <string>
using namespace std;

#define SIZE 10

struct Client {
    string name;
    string phone;
};

// Primary hash function
int hash1(string key) {
    int sum = 0;
    for(int i = 0; i < key.length(); i++)
        sum += key[i];
    return sum % SIZE;
}

// Secondary hash function (for double hashing, must be non-zero)
int hash2(string key) {
    int sum = 0;
    for(int i = 0; i < key.length(); i++)
        sum += key[i];
    return 7 - (sum % 7); // 7 is smaller than SIZE and prime
}

// Insert client using double hashing
void insert(Client table[], string name, string phone) {
    int index1 = hash1(name);
    int index2 = hash2(name);
    int i = 0;
    int index = index1;

    while(table[index].name != "") { // collision handling
        i++;
        index = (index1 + i * index2) % SIZE;
        if(i == SIZE) { cout << "Table full!\n"; return; }
    }
    table[index].name = name;
    table[index].phone = phone;
}

// Search client using double hashing
string search(Client table[], string name) {
    int index1 = hash1(name);
    int index2 = hash2(name);
    int i = 0;
    int index = index1;

    while(table[index].name != "") {
        if(table[index].name == name)
            return table[index].phone;
        i++;
        index = (index1 + i * index2) % SIZE;
        if(i == SIZE) break;
    }
    return "Not Found";
}

int main() {
    Client table[SIZE];

    // Insert some clients
    insert(table, "Shruti", "1234567890");
    insert(table, "Anjali", "9876543210");
    insert(table, "Ravi", "5556667777");

    string name;
    cout << "Enter client name to search: ";
    cin >> name;

    string result = search(table, name);
    if(result != "Not Found")
        cout << "Phone number: " << result;
    else
        cout << "Client not found.";

    return 0;
}

