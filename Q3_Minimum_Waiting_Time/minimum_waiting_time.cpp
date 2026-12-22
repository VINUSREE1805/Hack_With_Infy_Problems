#include <bits/stdc++.h>
using namespace std;

long long waitingTime(vector<long long>& arr)
{
    // Sort to serve customers with minimum service time first
    sort(arr.begin(), arr.end());

    long long n = arr.size();
    long long sum = 0;

    for(long long i = 0; i < n - 1; i++)
    {
        sum += (n - i - 1) * arr[i];
    }

    return sum;
}

int main()
{
    long long x;
    vector<long long> arr;

    // Read input until EOF
    while(cin >> x)
    {
        arr.push_back(x);
    }

    cout << waitingTime(arr) << "\n";

    return 0;
}
