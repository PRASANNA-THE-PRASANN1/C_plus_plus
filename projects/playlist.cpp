#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;

typedef pair<int, int> pii; // To store (distance, vertex) in the priority queue

void dijkstra(int src, vector<vector<pii>>& graph, int V) {
    // Distance vector to store the shortest path from source to all vertices
    vector<int> dist(V, INT_MAX);
    dist[src] = 0;

    // Min-heap priority queue, storing (distance, vertex)
    priority_queue<pii, vector<pii>, greater<pii>> pq;
    pq.push({0, src});

    while (!pq.empty()) {
        int u = pq.top().second; // Get the vertex with the smallest distance
        pq.pop();

        // Traverse all adjacent vertices of 'u'
        for (auto edge : graph[u]) {
            int v = edge.first;  // Adjacent vertex
            int weight = edge.second;  // Weight of the edge u-v

            // If a shorter path to v is found
            if (dist[u] + weight < dist[v]) {
                dist[v] = dist[u] + weight;
                pq.push({dist[v], v});
            }
        }
    }

    // Printing the shortest distances from the source vertex
    cout << "Vertex\tDistance from Source\n";
    for (int i = 0; i < V; ++i) {
        cout << i << "\t" << dist[i] << "\n";
    }
}

int main() {
    int V = 5; // Number of vertices
    vector<vector<pii>> graph(V);

    // Example graph: (vertex1, vertex2, weight)
    graph[0].push_back({1, 10});
    graph[0].push_back({4, 5});
    graph[1].push_back({2, 1});
    graph[1].push_back({4, 2});
    graph[2].push_back({3, 4});
    graph[3].push_back({2, 6});
    graph[4].push_back({1, 3});
    graph[4].push_back({2, 9});
    graph[4].push_back({3, 2});

    int source = 0;
    dijkstra(source, graph, V);

    return 0;
}
