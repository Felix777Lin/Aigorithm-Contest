#include <bits/stdc++.h>
using namespace std;

struct TrieNode
{
    int pass, end;
    TrieNode *child[2]; // 0 和 1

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

    void insert(int num)
    {
        TrieNode *cur = root;
        cur->pass++;
        for (int i = 30; i >= 0; --i)
        {
            int bit = (num >> i) & 1;
            if (!cur->child[bit])
                cur->child[bit] = new TrieNode();
            cur = cur->child[bit];
            cur->pass++;
        }
        cur->end++;
    }

    // 查询与 num 异或最大的值
    int query(int num)
    {
        TrieNode *cur = root;
        int max_xor = 0;
        for (int i = 30; i >= 0; --i)
        {
            int bit = (num >> i) & 1;
            int want = 1 - bit;

            if (cur->child[want])
            {
                max_xor |= (1 << i);
                cur = cur->child[want];
            }
            else
            {
                cur = cur->child[bit];
            }
        }
        return max_xor;
    }
};

// ------------------- 主函数（求数组中最大异或对）
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i)
        cin >> a[i];

    Trie trie;
    trie.insert(a[0]);

    int ans = 0;
    for (int i = 1; i < n; ++i)
    {
        ans = max(ans, trie.query(a[i]));
        trie.insert(a[i]);
    }

    cout << ans << endl;
    return 0;
}