#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// DFS Recursive Function
void DFS(int v, vector<vector<int>> &adj, vector<bool> &visited)
{
    visited[v] = true;
    cout << v << " ";

    for (int u : adj[v])
    {
        if (!visited[u])
        {
            DFS(u, adj, visited);
        }
    }
}

// BFS Function
void BFS(int start, vector<vector<int>> &adj, vector<bool> &visited)
{
    queue<int> q;

    visited[start] = true;
    q.push(start);

    while (!q.empty())
    {
        int v = q.front();
        q.pop();

        cout << v << " ";

        for (int u : adj[v])
        {
            if (!visited[u])
            {
                visited[u] = true;
                q.push(u);
            }
        }
    }
}

int main()
{
    int n = 6;

    vector<vector<int>> adj(n);

    // Undirected Graph
    adj[0] = {1, 2};
    adj[1] = {0, 3, 4};
    adj[2] = {0, 5};
    adj[3] = {1};
    adj[4] = {1};
    adj[5] = {2};

    int choice;

    do
    {
        vector<bool> visited(n, false);

        cout << "\nChoose Traversal Method";
        cout << "\n1. DFS";
        cout << "\n2. BFS";
        cout << "\n3. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "DFS Traversal: ";
                DFS(0, adj, visited);
                cout << endl;
                break;

            case 2:
                cout << "BFS Traversal: ";
                BFS(0, adj, visited);
                cout << endl;
                break;

            case 3:
                cout << "Exiting..." << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }

    } while (choice != 3);

    return 0;
}