#include <bits/stdc++.h>
using namespace std;
void perm(int n, int arr[]) {
    for (int i = 0; i < n; i++) {
    }
};
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int array[n];
        for (int i = 0; i < n; i++) {
            cin >> array[i];
        }
        perm(n, array);
    }
    return 0;
}