#include <bits/stdc++.h>
using namespace std;

int huffman(vector<int> &arr)
{
    priority_queue<int, vector<int>, greater<int>> pq;
    for (auto x : arr)
        pq.push(x);

    int ans = 0;
    while (pq.size() > 1)
    {
        int a = pq.top();
        pq.pop();
        int b = pq.top();
        pq.pop();
        pq.push(a + b);
        ans += a + b;
    }
    return ans;
}