#include <iostream>
using namespace std;

int search(int a[], int n, int r) {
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
    int n, r, i;
    cout << "Enter number of students: ";
    cin >> n;
    int a[n];
    cout << "Enter roll numbers in sorted order:\n";
    for(i = 0; i < n; i++)
        cin >> a[i];
    cout << "Enter roll number to search: ";
    cin >> r;
    if(search(a, n, r))
        cout << "Student attended.";
    else
        cout << "Student not attended.";
    return 0;
}

