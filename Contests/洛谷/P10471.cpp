#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

struct TrieNode
{
    ll pass;
    ll end;
    unordered_map<char, TrieNode *> nexts;
    TrieNode *child[2];
    TrieNode()
    {
        pass = 0;
        end = 0;
        child[0] = child[1] = nullptr;
    }
};

class Trie
{
private:
    TrieNode *root;

public:
    Trie()
    {
        root = new TrieNode();
    }

    ll search(string s)
    {
        TrieNode *cur = root;
        for (auto &ch : s)
        {
            if (!cur->nexts.count(ch))
            {
                return 0;
            }
            cur = cur->nexts[ch];
        }
        return cur->end;
    }

    void insert(int num)
    {
        TrieNode *cur = root;
        for (int i = 30; i >= 0; --i)
        {
            int bit = (num >> i) & 1;
            if (!cur->child[bit])
            {
                cur->child[bit] = new TrieNode();
            }
            cur = cur->child[bit];
        }
    }

    int query(int num)
    {
        TrieNode *cur = root;
        int Xor = 0;
        for (int i = 30; i >= 0; --i)
        {
            int bit = (num >> i) & 1;
            int dir = 1 - bit;
            if (cur->child[dir])
            {
                Xor |= (1 << i);
                cur = cur->child[dir];
            }
            else
            {
                cur = cur->child[bit];
            }
        }
        return Xor;
    }
};

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i)
    {
        cin >> a[i];
    }
    Trie trie;
    int ans = 0;
    trie.insert(a[0]);
    for (int i = 1; i < n; ++i)
    {
        ans = max(ans, trie.query(a[i]));
        trie.insert(a[i]);
    }
    cout << ans;
    return 0;
}
