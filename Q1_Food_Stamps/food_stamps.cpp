#include <bits/stdc++.h>
using namespace std;

struct food
{
    bool operator()(const pair<long long, long long>& a, const pair<long long, long long>& b) const
    {
        if(a.first != b.first)
        {
            return a.first > b.first;
        }
        return a.second < b.second;
    }
};

long long maxTastePoints(long long n, long long m, const vector<long long>& v, const vector<long long>& d)
{
    multiset<pair<long long, long long>, food> foods;

    for(int i = 0; i < n; i++)
    {
        foods.insert({v[i], d[i]});
    }

    long long ans = 0;

    while(m-- && !foods.empty())
    {
        long long points = foods.begin()->first;
        long long reduce = foods.begin()->second;

        if(points <= 0)
        {
            break;
        }

        ans += points;

        foods.erase(foods.begin());

        points -= reduce;

        if(points > 0)
        {
            foods.insert({points, reduce});
        }
    }

    return ans;
}

int main()
{
    long long n, m;
    cin >> n >> m;

    vector<long long> v(n), d(n);

    for(int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    for(int i = 0; i < n; i++)
    {
        cin >> d[i];
    }

    cout << maxTastePoints(n, m, v, d) << "\n";

    return 0;
}
