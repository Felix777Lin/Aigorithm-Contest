#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

struct TrieNode
{
    int pass = 0;
    int end = 0;
    unordered_map<char, TrieNode *> nexts;
    TrieNode()
    {
        pass = 0;
        end = 0;
    }
};

class Trie
{
private:
    TrieNode *root;
    ll ans = 0;
    void dfs(TrieNode *cur)
    {
        ans += (ll)cur->pass * (cur->pass - 1) / 2;
        for (auto &ch : cur->nexts)
        {
            dfs(ch.second);
        }
    }

public:
    Trie() { root = new TrieNode(); }

    int search(string word)
    {
        TrieNode *cur = root;
        for (auto &ch : word)
        {
            if (!cur->nexts.count(ch))
            {
                return 0;
            }
            cur = cur->nexts[ch];
        }
        return cur->end;
    }

    void insert(string word)
    {
        TrieNode *cur = root;
        cur->pass++;
        for (auto &ch : word)
        {
            if (!cur->nexts.count(ch))
            {
                cur->nexts[ch] = new TrieNode();
            }
            cur = cur->nexts[ch];
            cur->pass++;
        }
        cur->end++;
    }

    void del(string word)
    {
        if (!search(word))
            return;
        TrieNode *cur = root;
        // 任何结点都必经过根结点 因此都需要加1
        cur->pass--;
        for (auto &ch : word)
        {
            if (--cur->nexts[ch]->pass == 0)
            {
                delete cur->nexts[ch];
                cur->nexts[ch] = nullptr;
                return;
            }
            cur = cur->nexts[ch];
        }
        cur->end--;
    }

    ll getRes()
    {
        ans = 0;
        for (auto &p : root->nexts)
        {
            dfs(p.second);
        }
        return ans;
    }
};

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n;
    cin >> n;
    Trie T;
    for (int i = 0; i < n; ++i)
    {
        string s;
        cin >> s;
        T.insert(s);
    }
    cout << T.getRes();
    return 0;
}
