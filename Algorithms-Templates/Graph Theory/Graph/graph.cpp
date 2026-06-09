/*
图的模板
*/
#include <bits/stdc++.h>
using namespace std;

struct Node;
struct Edge;

struct Node
{
    int id;
    int in;
    int out;
    vector<Node *> nexts;
    vector<Edge *> edges;
    Node(int id) : id(id), in(0), out(0) {}
};

struct Edge
{
    int weight;
    Node *from;
    Node *to;
    Edge(Node *f, Node *t, int weight) : from(f), to(t), weight(weight) {}
};

struct Graph
{
    unordered_map<int, Node *> nodes;
    unordered_set<Edge *> edges;
    Graph() {}
};

Graph *createGraph(const vector<vector<int>> &matrix)
{
    Graph *G = new Graph();
    for (auto &arr : matrix)
    {
        int from = arr[0];
        int to = arr[1];
        int weight = arr[2];

        if (!G->nodes.count(from))
        {
            G->nodes[from] = new Node(from);
        }
        if (!G->nodes.count(to))
        {
            G->nodes[to] = new Node(to);
        }

        Node *fromNode = G->nodes[from];
        Node *toNode = G->nodes[to];
        Edge *e = new Edge(fromNode, toNode, weight);

        // 更新结点信息
        fromNode->nexts.push_back(toNode);
        fromNode->edges.push_back(e);
        fromNode->out++;
        toNode->in++;
        G->edges.insert(e);
    }
    return G;
}
// 图的 DFS：从指定节点 start 出发遍历
void dfs(Node *start, unordered_set<Node *> &vis)
{
    if (!start || vis.count(start))
        return;

    vis.insert(start);
    cout << start->id << " "; // 遍历当前节点

    // 递归走所有邻居
    for (Node *next : start->nexts)
    {
        dfs(next, vis);
    }
}

// 图的 BFS：从指定节点 start 出发遍历
void bfs(Node *start)
{
    if (!start)
        return;

    queue<Node *> q;           // 队列
    unordered_set<Node *> vis; // 去重

    q.push(start);
    vis.insert(start);

    while (!q.empty())
    {
        Node *cur = q.front();
        q.pop();

        cout << cur->id << " "; // 遍历到当前节点

        // 遍历所有邻居
        for (Node *next : cur->nexts)
        {
            if (!vis.count(next))
            {
                vis.insert(next);
                q.push(next);
            }
        }
    }
}