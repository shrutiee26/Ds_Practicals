#include <iostream>
#include <string>
using namespace std;

#define SIZE 10

struct Client {
    string name;
    string phone;
};

// Simple hash function
int hashFunc(string key) {
    int sum = 0;
    for(int i = 0; i < key.length(); i++)
        sum += key[i];
    return sum % SIZE;
}

// Insert client using quadratic probing
void insert(Client table[], string name, string phone) {
    int index = hashFunc(name);
    int i = 0;
    int newIndex = index;

    while(table[newIndex].name != "") {  // collision handling
        i++;
        newIndex = (index + i * i) % SIZE; // quadratic probing
        if(i == SIZE) { 
            cout << "Table full!\n"; 
            return; 
        }
    }
    table[newIndex].name = name;
    table[newIndex].phone = phone;
}

// Search client using quadratic probing
string search(Client table[], string name) {
    int index = hashFunc(name);
    int i = 0;
    int newIndex = index;

    while(table[newIndex].name != "") {
        if(table[newIndex].name == name)
            return table[newIndex].phone;
        i++;
        newIndex = (index + i * i) % SIZE;  // quadratic probing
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

