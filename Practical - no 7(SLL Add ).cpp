#include <iostream>
#include <string>
using namespace std;

// Node structure
struct Node {
    string prn;
    string name;
    Node* next;
};

// Add president at beginning
void addPresident(Node*& head, string prn, string name) {
    Node* temp = new Node{prn, name, head};
    head = temp;
}

// Add secretary at end
void addSecretary(Node*& head, string prn, string name) {
    Node* temp = new Node{prn, name, NULL};
    if(!head) { head = temp; return; } // if list empty
    Node* p = head;
    while(p->next) p = p->next;
    p->next = temp;
}

// Add member anywhere (after president, before secretary)
void addMember(Node*& head, string prn, string name) {
    Node* temp = new Node{prn, name, NULL};
    if(!head) { head = temp; return; }
    Node* p = head;
    while(p->next) p = p->next; // add at end (before secretary, we assume secretary added at last)
    p->next = temp;
}

// Count total members
int countMembers(Node* head) {
    int c = 0;
    Node* p = head;
    while(p) { c++; p = p->next; }
    return c;
}

// Display all members
void display(Node* head) {
    Node* p = head;
    while(p) {
        cout << p->prn << " - " << p->name << endl;
        p = p->next;
    }
}

int main() {
    Node* head = NULL;

    // Adding president
    addPresident(head, "PRN001", "Alice");

    // Adding some members
    addMember(head, "PRN002", "Bob");
    addMember(head, "PRN003", "Charlie");

    // Adding secretary
    addSecretary(head, "PRN004", "David");

    cout << "Club Members:\n";
    display(head);

    cout << "\nTotal Members: " << countMembers(head);

    return 0;
}

