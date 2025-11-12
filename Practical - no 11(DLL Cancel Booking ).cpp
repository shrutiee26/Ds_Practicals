#include <iostream>
using namespace std;

// Doubly linked list node for seat
struct Seat {
    int no;
    int booked;   // 0 = free, 1 = booked
    Seat* next;
    Seat* prev;
};

// Create a row with some random seats booked
Seat* createRow(int rowNum) {
    Seat *head = NULL, *temp = NULL;
    for(int i = 1; i <= 7; i++) {
        Seat* n = new Seat{i, 0, NULL, NULL};
        // Randomly mark some seats as booked
        if((rowNum + i) % 3 == 0) n->booked = 1;

        if(!head) head = n;
        else {
            temp->next = n;
            n->prev = temp;
        }
        temp = n;
    }
    return head;
}

// Display all booked seats
void displayBooked(Seat* rows[]) {
    cout << "\n--- Booked Seats ---\n";
    for(int i = 0; i < 10; i++) {
        Seat* t = rows[i];
        cout << "Row " << i+1 << ": ";
        bool hasBooked = false;
        while(t) {
            if(t->booked) {
                cout << "[" << t->no << "]";
                hasBooked = true;
            }
            t = t->next;
        }
        if(!hasBooked) cout << "None";
        cout << endl;
    }
}

// Cancel a booking
void cancelBooking(Seat* rows[], int r, int s) {
    if(r < 1 || r > 10 || s < 1 || s > 7) {
        cout << "Invalid input!\n";
        return;
    }
    Seat* t = rows[r-1];
    while(t && t->no != s) t = t->next;
    if(!t) cout << "Seat not found!\n";
    else if(t->booked == 0) cout << "Seat is not booked!\n";
    else {
        t->booked = 0;
        cout << "Booking cancelled!\n";
    }
}

int main() {
    Seat* rows[10];
    for(int i = 0; i < 10; i++)
        rows[i] = createRow(i+1);

    int r, s;
    int choice;
    do {
        cout << "\n1. Display Booked Seats\n2. Cancel Booking\n0. Exit\nEnter choice: ";
        cin >> choice;

        if(choice == 1)
            displayBooked(rows);
        else if(choice == 2) {
            cout << "Enter Row (1-10) and Seat (1-7) to cancel: ";
            cin >> r >> s;
            cancelBooking(rows, r, s);
        }
    } while(choice != 0);

    return 0;
}

