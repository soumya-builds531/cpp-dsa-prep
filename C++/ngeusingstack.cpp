#include <iostream>
#include <stack>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[65535], nge[65535];
    for (int i = 0; i < n; i++) cin >> arr[i];
    stack<int> s; 
    for (int i = 0; i < n; i++) {
        
        while (!s.empty() && arr[i] > arr[s.top()]) {
            nge[s.top()] = arr[i];
            s.pop();
        }
        s.push(i);
    }
    while (!s.empty()) {
        nge[s.top()] = -1;
        s.pop();
    }
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " " << nge[i] << endl;
    }
    
}
