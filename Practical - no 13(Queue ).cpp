#include <iostream>
using namespace std;

#define SIZE 100

int queue[SIZE];
int front = -1, rear = -1;

// Add job
void addJob(int id) {
    if(rear == SIZE-1) { cout << "Queue full!\n"; return; }
    if(front == -1) front = 0;
    rear++;
    queue[rear] = id;
    cout << "Job " << id << " added.\n";
}

// Delete job
void deleteJob() {
    if(front == -1) { cout << "Queue empty!\n"; return; }
    cout << "Job " << queue[front] << " processed and removed.\n";
    front++;
    if(front > rear) front = rear = -1;
}

// Display queue
void display() {
    if(front == -1) { cout << "Queue empty!\n"; return; }
    cout << "Jobs in queue: ";
    for(int i = front; i <= rear; i++) cout << queue[i] << " ";
    cout << endl;
}

int main() {
    int choice, id;
    do {
        cout << "\n1.Add Job\n2.Delete Job\n3.Display Queue\n0.Exit\nEnter choice: ";
        cin >> choice;
        switch(choice) {
            case 1:
                cout << "Enter Job ID: ";
                cin >> id;
                addJob(id);
                break;
            case 2:
                deleteJob();
                break;
            case 3:
                display();
                break;
        }
    } while(choice != 0);

    return 0;
}

