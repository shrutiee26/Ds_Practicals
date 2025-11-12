#include <iostream>
#include <string>
using namespace std;

#define SIZE 10   // size of hash table

struct Client {
    string name;
    string phone;
};

// Hash function (simple sum of ASCII % SIZE)
int hashFunc(string key) {
    int sum = 0;
   for(int i = 0; i < key.length(); i++) {
    sum += key[i];  
	return sum % SIZE; // add ASCII value of each character
}

}

// Insert client into hash table using linear probing
void insert(Client table[], string name, string phone) {
    int index = hashFunc(name);
    int start = index;
    while(table[index].name != "") { // collision handling
        index = (index + 1) % SIZE;
        if(index == start) {
            cout << "Hash table full!\n";
            return;
        }
    }
    table[index].name = name;
    table[index].phone = phone;
}

// Search client by name
string search(Client table[], string name) {
    int index = hashFunc(name);
    int start = index;
    while(table[index].name != "") {
        if(table[index].name == name)
            return table[index].phone;
        index = (index + 1) % SIZE; // linear probing
        if(index == start)
            break;
    }
    return "Not Found";
}

int main() {
    Client table[SIZE]; // initialize hash table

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

