#include <bits/stdc++.h>
using namespace std;

long long candyMinDistribution(const vector<int>& ratings)
{
    int n = ratings.size();
    vector<int> candies(n, 1);

    // Left-to-right traversal
    for(int i = 1; i < n; i++)
    {
        if(ratings[i] > ratings[i - 1])
        {
            candies[i] = candies[i - 1] + 1;
        }
    }

    // Right-to-left traversal
    for(int i = n - 2; i >= 0; i--)
    {
        if(ratings[i] > ratings[i + 1])
        {
            candies[i] = max(candies[i], candies[i + 1] + 1);
        }
    }

    return accumulate(candies.begin(), candies.end(), 0LL);
}

int main()
{
    int n;
    cin >> n;

    vector<int> ratings(n);

    for(int i = 0; i < n; i++)
    {
        cin >> ratings[i];
    }

    cout << candyMinDistribution(ratings);

    return 0;
}
