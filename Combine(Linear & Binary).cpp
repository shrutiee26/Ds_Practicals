#include <iostream>
using namespace std;

int linearSearch(int a[], int n, int r) {
    for(int i = 0; i < n; i++) {
        if(a[i] == r)
            return 1;
    }
    return 0;
}

int binarySearch(int a[], int n, int r) {
    int l = 0, h = n - 1, m;
    while(l <= h) {
        m = (l + h) / 2;
        if(a[m] == r)
            return 1;
        else if(a[m] < r)
            l = m + 1;
        else
            h = m - 1;
    }
    return 0;
}

int main() {
    int n, r, choice;
    cout << "Enter number of students: ";
    cin >> n;
    int a[n];
    
    cout << "Enter roll numbers:\n";
    for(int i = 0; i < n; i++)
        cin >> a[i];
    
    cout << "Enter roll number to search: ";
    cin >> r;
    
    cout << "Choose search method:\n1. Linear Search\n2. Binary Search (array must be sorted)\n";
    cin >> choice;

    int found = 0;
    if(choice == 1)
        found = linearSearch(a, n, r);
    else if(choice == 2)
        found = binarySearch(a, n, r);
    else {
        cout << "Invalid choice!";
        return 0;
    }

    if(found)
        cout << "Student attended the training program.";
    else
        cout << "Student did not attend the training program.";

    return 0;
}

