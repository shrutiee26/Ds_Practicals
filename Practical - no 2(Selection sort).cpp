#include <iostream>
using namespace std;

void sort(float a[], int n) {
    int i, j, min;
    for(i = 0; i < n - 1; i++) {
        min = i;                          // assume current index is minimum
        for(j = i + 1; j < n; j++)
            if(a[j] < a[min])             // find smaller element
                min = j;
        float t = a[i];                   // swap elements
        a[i] = a[min];
        a[min] = t;
    }
}

int main() {
    int n, i;
    cout << "Enter number of students: ";
    cin >> n;
    float a[n];
    cout << "Enter percentages:\n";
    for(i = 0; i < n; i++)
        cin >> a[i];
    
    sort(a, n);                           // sort in ascending order
    
    cout << "\nTop five scores:\n";
    for(i = n - 1; i >= 0 && i >= n - 5; i--) // print top 5
        cout << a[i] << " ";
    
    return 0;
}

