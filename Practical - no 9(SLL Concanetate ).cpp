#include <iostream>
#include <string>
using namespace std;

// Node structure
struct Node {
    string prn;
    string name;
    Node* next;
};

// Add member at end
void addMember(Node*& head, string prn, string name) {
    Node* temp = new Node{prn, name, NULL};
    if(head == NULL) {
        head = temp;
        return;
    }
    Node* p = head;
    while(p->next != NULL)
        p = p->next;
    p->next = temp;
}

// Count total members
int countMembers(Node* head) {
    int c = 0;
    Node* p = head;
    while(p != NULL) {
        c++;
        p = p->next;
    }
    return c;
}

// Display members
void display(Node* head) {
    Node* p = head;
    while(p != NULL) {
        cout << p->prn << " - " << p->name << endl;
        p = p->next;
    }
}

// Concatenate two lists
void concatenate(Node*& head1, Node* head2) {
    if(head1 == NULL) {
        head1 = head2;
        return;
    }
    Node* p = head1;
    while(p->next != NULL)
        p = p->next;
    p->next = head2;
}

int main() {
    Node* divisionA = NULL;
    Node* divisionB = NULL;

    // Adding members to Division A
    addMember(divisionA, "PRN101", "Alice");
    addMember(divisionA, "PRN102", "Bob");

    // Adding members to Division B
    addMember(divisionB, "PRN201", "Charlie");
    addMember(divisionB, "PRN202", "David");

    cout << "Division A Members:\n";
    display(divisionA);
    cout << "Total Members in Division A: " << countMembers(divisionA) << endl;

    cout << "\nDivision B Members:\n";
    display(divisionB);
    cout << "Total Members in Division B: " << countMembers(divisionB) << endl;

    // Concatenate lists
    concatenate(divisionA, divisionB);
    cout << "\nAfter Concatenation (All Members):\n";
    display(divisionA);
    cout << "Total Members in Club: " << countMembers(divisionA) << endl;

    return 0;
}

