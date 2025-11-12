#include <iostream>
using namespace std;
#define MAX 10

// DFS function
void dfs(int v, int visited[], int n, int a[MAX][MAX]) {
    visited[v] = 1;
    for(int i = 0; i < n; i++) {
        if(a[v][i] != 0 && !visited[i])
            dfs(i, visited, n, a);
    }
}

int main() {
    int n;
    cout << "Enter number of cities: ";
    cin >> n;

    string city[n];
    cout << "Enter city names:\n";
    for(int i = 0; i < n; i++)
        cin >> city[i];

    int a[MAX][MAX];
    cout << "Enter flight cost matrix (0 if no direct flight):\n";
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            cin >> a[i][j];

    int visited[MAX] = {0};
    dfs(0, visited, n, a);

    bool connected = true;
    for(int i = 0; i < n; i++) {
        if(!visited[i]) {
            connected = false;
            break;
        }
    }

    cout << "\nFlight Path Matrix:\n";
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++)
            cout << a[i][j] << " ";
        cout << endl;
    }

    if(connected)
        cout << "\nAll cities are connected.\n";
    else
        cout << "\nCities are not fully connected.\n";

    return 0;
}

