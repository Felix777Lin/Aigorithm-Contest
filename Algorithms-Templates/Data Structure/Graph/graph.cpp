#include <bits/stdc++.h>
using namespace std;

// 提前声明
struct Node;
struct Edge;

// 图节点结构
struct Node
{
    int id;               // 节点编号（唯一标识，最佳命名）
    int out;              // 出度
    int in;               // 入度
    vector<Node *> nexts; // 邻居节点
    vector<Edge *> edges; // 所有出边
    Node(int x) : id(x), in(0), out(0) {}
};

// 图边结构
struct Edge
{
    int weight; // 边权重
    Node *from; // 起点
    Node *to;   // 终点

    Edge(Node *f, Node *t, int w) : from(f), to(t), weight(w) {}
};

// 图整体结构
struct Graph
{
    unordered_map<int, Node *> nodes; // id -> 节点
    unordered_set<Edge *> edges;      // 所有边

    Graph() = default;
};

// 从二维数组建图：每行 {from, to, weight}
Graph *createGraph(const vector<vector<int>> &matrix)
{
    Graph *G = new Graph();

    for (auto &arr : matrix)
    {
        int from = arr[0];
        int to = arr[1];
        int weight = arr[2];

        // 节点不存在则新建
        if (!G->nodes.count(from))
            G->nodes[from] = new Node(from);

        if (!G->nodes.count(to))
            G->nodes[to] = new Node(to);

        Node *fromNode = G->nodes[from];
        Node *toNode = G->nodes[to];

        Edge *e = new Edge(fromNode, toNode, weight);

        // 更新节点信息
        fromNode->nexts.push_back(toNode);
        fromNode->edges.push_back(e);
        fromNode->out++;
        toNode->in++;

        G->edges.insert(e); // 图中加入这条边
    }
    return G;
}
