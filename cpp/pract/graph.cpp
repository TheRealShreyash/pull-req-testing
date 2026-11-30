#include <iostream>
using namespace std;

#define MAX 10

class Graph
{
    int adj[MAX][MAX];
    int vertices;

public:
    Graph(int v)
    {
        vertices = v;

        for (int i = 0; i < vertices; i++)
        {
            for (int j = 0; j < vertices; j++)
            {
                adj[i][j] = 0;
            }
        }
    }

    void addEdge(int u, int v)
    {
        adj[u][v] = 1;
        adj[v][u] = 1; // Undirected graph
    }

    void display()
    {
        cout << "Adjacency Matrix:\n";

        for (int i = 0; i < vertices; i++)
        {
            for (int j = 0; j < vertices; j++)
            {
                cout << adj[i][j] << " ";
            }
            cout << endl;
        }
    }
};

int main()
{
    Graph g(4);

    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 3);

    g.display();

    return 0;
}

// Implementation using Adjacency List

#include <iostream>
#include <vector>
using namespace std;

class Graph {
    int vertices;
    vector<int> adj[10];

public:
    Graph(int v) {
        vertices = v;
    }

    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);  // Undirected graph
    }

    void display() {
        cout << "Adjacency List:\n";

        for (int i = 0; i < vertices; i++) {
            cout << i << " -> ";

            for (int j = 0; j < adj[i].size(); j++) {
                cout << adj[i][j] << " ";
            }

            cout << endl;
        }
    }
};

int main() {
    Graph g(4);

    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 3);

    g.display();

    return 0;
}