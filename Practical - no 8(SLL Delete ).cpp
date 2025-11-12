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
    if(head == NULL) { head = temp; return; }
    Node* p = head;
    while(p->next != NULL) p = p->next;
    p->next = temp;
}

// Add member at end (before secretary ideally)
void addMember(Node*& head, string prn, string name) {
    Node* temp = new Node{prn, name, NULL};
    if(head == NULL) { head = temp; return; }
    Node* p = head;
    while(p->next != NULL) p = p->next;
    p->next = temp;
}

// Delete president (first node)
void deletePresident(Node*& head) {
    if(head == NULL) return;
    Node* temp = head;
    head = head->next;
    delete temp;
}

// Delete member by PRN
void deleteMember(Node*& head, string prn) {
    if(head == NULL) return;
    if(head->prn == prn) { deletePresident(head); return; }

    Node* p = head;
    while(p->next != NULL && p->next->prn != prn)
        p = p->next;

    if(p->next != NULL) {
        Node* temp = p->next;
        p->next = p->next->next;
        delete temp;
    }
}

// Count total members
int countMembers(Node* head) {
    int c = 0;
    Node* p = head;
    while(p != NULL) { c++; p = p->next; }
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

int main() {
    Node* head = NULL;

    // Adding president
    addPresident(head, "PRN001", "Alice");

    // Adding members
    addMember(head, "PRN002", "Bob");
    addMember(head, "PRN003", "Charlie");

    // Adding secretary
    addSecretary(head, "PRN004", "David");

    cout << "Club Members:\n";
    display(head);

    cout << "\nTotal Members: " << countMembers(head) << endl;

    // Deleting president
    deletePresident(head);
    cout << "\nAfter deleting President:\n";
    display(head);

    // Deleting a member
    deleteMember(head, "PRN003");
    cout << "\nAfter deleting a member (PRN003):\n";
    display(head);

    cout << "\nTotal Members: " << countMembers(head) << endl;

    return 0;
}

