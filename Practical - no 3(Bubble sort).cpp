#include <iostream>
using namespace std;

void sort(float a[], int n) {
    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            if(a[j] > a[j + 1]) {          // compare and swap
                float t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }
}

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;
    float a[n];
    cout << "Enter percentages:\n";
    for(int i = 0; i < n; i++)
        cin >> a[i];
    
    sort(a, n);                            // sort in ascending order
    
    cout << "\nTop five scores:\n";
    for(int i = n - 1; i >= 0 && i >= n - 5; i--)  // print top 5
        cout << a[i] << " ";
    
    return 0;
}

