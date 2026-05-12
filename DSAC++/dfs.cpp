#include<iostream>
#include<stack>
using namespace std;

class dfsgraph {
public:
    int vertices;
    int** adjmatrix;

    dfsgraph(int v) {
        vertices = v;
        // Dynamically creating adjacency matrix
        adjmatrix = new int*[v];
        for (int i = 0; i < v; ++i) {
            adjmatrix[i] = new int[v];
            // Initializing at 0, coz no edges present
            for (int j = 0; j < v; ++j) {
                adjmatrix[i][j] = 0;
            }
        }
    }

    void addedge(int i, int j) {
        adjmatrix[i][j] = 1; // Marking the edge between vertices i and j
        adjmatrix[j][i] = 1; // Marking the edge between vertices j and i
    }

    void displayGraph() {
        cout << "Adjacency Matrix:" << endl;
        for (int i = 0; i < vertices; ++i) {
            for (int j = 0; j < vertices; ++j) {
                cout << adjmatrix[i][j] << " ";
            }
            cout << endl;
        }
    }

    void dfs(int startvertex) {
        // Initializing visited array 
        bool* visited = new bool[vertices];
        // Initializing all vertices as not visited
        for (int i = 0; i < vertices; i++) {
            visited[i] = false;
        }

        // Stack
        stack<int> stack;
        // Pushing starting node in stack
        stack.push(startvertex);

        while (!stack.empty()) {
            int currentvertex = stack.top();
            stack.pop();

            // Now put it in visited list
            if (!visited[currentvertex]) {
                visited[currentvertex] = true;
                cout << currentvertex << " ";

                // Visit all adjacent vertices
                for (int neighbor = 0; neighbor < vertices; ++neighbor) {
                    if (adjmatrix[currentvertex][neighbor] == 1 && !visited[neighbor]) {
                        stack.push(neighbor);
                    }
                }
            }
        } 
    }
};

int main() {
    cout << "PRASANNA SAXENA 0901AM231045" << endl;
    dfsgraph g(4);
    g.addedge(0,1);
    g.addedge(1,3);
    g.addedge(0,3);
    g.addedge(0,2);
    
    cout << "DFS traversal of graph:" << endl;
    int startingnode;
    cout << "Enter node you want to start traversal from:";
    cin >> startingnode;
    g.dfs(startingnode);

    cout << endl;
    g.displayGraph();

    return 0;
}
