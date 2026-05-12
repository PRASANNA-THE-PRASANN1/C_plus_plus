#include <iostream>
using namespace std;

class Graph {
private:
    int numvertices;
    int **adjmatriks;

public:
    // Constructor
    Graph(int numvertices) : numvertices(numvertices) {
        // Dynamically allocate memory for adjacency matrix
        adjmatriks = new int*[numvertices];
        for (int i = 0; i < numvertices; ++i) {
            adjmatriks[i] = new int[numvertices];
            // Initialize all elements to 0 (no edge)
            for (int j = 0; j < numvertices; ++j) {
                adjmatriks[i][j] = 0;
            }
        }
    }
    
    // Function to add an edge between two vertices
    void addEdge(int v1, int v2) {
        adjmatriks[v1][v2] = 1;
        adjmatriks[v2][v1] = 1;
    }

    // Function to remove an edge between two vertices
    void removeEdge(int v1, int v2) {
        adjmatriks[v1][v2] = 0;
        adjmatriks[v2][v1] = 0;
    }

    // Function to display the adjacency matrix
    void display() {
        cout << "Adjacency Matrix:" << endl;
        for (int i = 0; i < numvertices; ++i) {
            for (int j = 0; j < numvertices; ++j) {
                cout << adjmatriks[i][j] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    // Create a graph with 5 vertices
    Graph graph(5);

    // Add edges
    graph.addEdge(0, 1);
    graph.addEdge(0, 2);
    graph.addEdge(1, 3);
    graph.addEdge(2, 4);
    graph.addEdge(3, 4);

    // Display the adjacency matrix
    graph.display();

    return 0;
}

