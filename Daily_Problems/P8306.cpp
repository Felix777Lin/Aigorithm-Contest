#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

// 字典树模板题
struct TrieNode
{
    ll pass;
    ll end;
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

public:
    Trie()
    {
        root = new TrieNode();
    }

    ll search(string word)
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
        return cur->pass;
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
};

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll t;
    cin >> t;

    while (t--)
    {
        Trie T = Trie();
        ll n, q;
        cin >> n >> q;
        while (n--)
        {
            string s;
            cin >> s;
            T.insert(s);
        }
        while (q--)
        {
            string s;
            cin >> s;
            cout << T.search(s) << "\n";
        }
    }
    return 0;
}
