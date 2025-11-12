#include <iostream>
using namespace std;

int main() {
    int n, r, f = 0;
    cout << "Enter number of students: ";
    cin >> n;
    int a[n];
    
    cout << "Enter roll numbers:\n";
    for(int i = 0; i < n; i++)
        cin >> a[i];
    
    cout << "Enter roll number to search: ";
    cin >> r;
    
    for(int i = 0; i < n; i++) {
        if(a[i] == r) {
            f = 1;
            break;
        }
    }
    
    if(f)
        cout << "Student attended the training program.";
    else
        cout << "Student did not attend the training program.";
    
    return 0;
}

