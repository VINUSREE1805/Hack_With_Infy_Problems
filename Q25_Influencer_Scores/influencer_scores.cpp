#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<int> ans;
    int max1 = INT_MIN;
    for (int i = n - 1; i >= 0; i--) {
        max1 = max(max1, arr[i]);
        if (arr[i] == max1) {
            ans.push_back(arr[i]);
        }
    }

    int k = ans.size();
    for (int i = k - 1; i >= 0; i--) {
        cout << ans[i] << (i > 0 ? " " : "");
    }
    cout << "\n";

    return 0;
}
