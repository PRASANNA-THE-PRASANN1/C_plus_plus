#include <iostream>
usking namespace std;

// Structure for a graph node
struct Node {
    string data;
    int* neighbors;
    int numNeighbors;
    bool visited;
};

// Structure for the graph
struct Graph {
    Node* nodes;
    int numNodes;
};

// Function to create a new graph
Graph createGraph(int numVertices) {
    Graph g;
    g.nodes = new Node[numVertices];
    g.numNodes = numVertices;
    for (int i = 0; i < numVertices; ++i) {
        cout << "Enter data at node " << i + 1 << ": ";
        cin >> g.nodes[i].data;
        g.nodes[i].neighbors = new int[numVertices];
        g.nodes[i].numNeighbors = 0;
        g.nodes[i].visited = false;
    }
    return g;
}

// Function to add a directed edge from source to destination
void addDirectedEdge(Graph& g, int source, int destination) {
    g.nodes[source].neighbors[g.nodes[source].numNeighbors++] = destination;
}

// Function to add an undirected edge between two vertices
void addUndirectedEdge(Graph& g, int vertex1, int vertex2) {
    addDirectedEdge(g, vertex1, vertex2);
    addDirectedEdge(g, vertex2, vertex1);
}

// Function to add a new vertex to the graph
Graph addVertex(Graph& g, string nodeName) {
    Graph newGraph;
    newGraph.numNodes = g.numNodes + 1;
    newGraph.nodes = new Node[newGraph.numNodes];

    for (int i = 0; i < g.numNodes; ++i) {
        newGraph.nodes[i] = g.nodes[i];
    }

    newGraph.nodes[g.numNodes].data = nodeName;
    newGraph.nodes[g.numNodes].neighbors = new int[newGraph.numNodes];
    newGraph.nodes[g.numNodes].numNeighbors = 0;
    newGraph.nodes[g.numNodes].visited = false;

    return newGraph;
}

// Breadth First Search
void bfs(Graph& g, int startVertex) {
    int* queue = new int[g.numNodes];
    int front = 0, rear = 0;

    queue[rear++] = startVertex;
    g.nodes[startVertex].visited = true;

    cout << "Breadth First Search: ";
    while (front != rear) {
        int current = queue[front++];
        cout << g.nodes[current].data << " ";

        for (int i = 0; i < g.nodes[current].numNeighbors; ++i) {
            int neighbor = g.nodes[current].neighbors[i];
            if (!g.nodes[neighbor].visited) {
                queue[rear++] = neighbor;
                g.nodes[neighbor].visited = true;
            }
        }
    }
}

// Function to display the graph
void displayGraph(Graph& g) {
    cout << "Graph:\n";
    for (int i = 0; i < g.numNodes; ++i) {
        cout << g.nodes[i].data << " -> ";
        for (int j = 0; j < g.nodes[i].numNeighbors; ++j) {
            cout << g.nodes[g.nodes[i].neighbors[j]].data << " ";
        }
        cout << endl;
    }
}

int main() {
    int choice, numVertices;
    string data;
cout<<"PRASANNA SAXENA 0901AM231045"<<endl;
    cout << "Enter number of vertices: ";
    cin >> numVertices;
    Graph graph = createGraph(numVertices);

    do {
        cout << "\n1- Add directed edge\n";
        cout << "2- Add undirected edge\n";
        cout << "3- Add vertex\n";
        cout << "4- Display\n";
        cout << "5- Breadth First Search\n";
        cout << "6- Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                int source, destination;
                cout << "Enter source: ";
                cin >> source;
                cout << "Enter destination: ";
                cin >> destination;
                addDirectedEdge(graph, source, destination);
                break;
            case 2:
                int vertex1, vertex2;
                cout << "Enter first vertex: ";
                cin >> vertex1;
                cout << "Enter second vertex: ";
                cin >> vertex2;
                addUndirectedEdge(graph, vertex1, vertex2);
                break;
            case 3:
                cout << "Enter data for node: ";
                cin >> data;
                graph = addVertex(graph, data);
                break;
            case 4:
             displayGraph(graph);
                break;
            case 5:
                int startVertex;
                cout << "Enter start vertex: ";
                cin >> startVertex;
                bfs(graph, startVertex);
                break;
            case 6:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice\n";
                break;
        }
    } while (choice != 6);
    return 0;
}

