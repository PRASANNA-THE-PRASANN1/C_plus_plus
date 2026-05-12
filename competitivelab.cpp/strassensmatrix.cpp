#include <iostream>
#include <vector>
#include <climits>

using namespace std;

// Function to calculate the lower bound for the current state
int calculateBound(vector<vector<int>>& costMatrix, vector<bool>& visited, int currentCity, int N) {
    int bound = 0;
    
    // For each city, find the minimum cost of going from that city to any other unvisited city
    for (int i = 0; i < N; i++) {
        if (!visited[i]) {
            int minCost = INT_MAX;
            for (int j = 0; j < N; j++) {
                if (i != j && !visited[j]) {
                    minCost = min(minCost, costMatrix[i][j]);
                }
            }
            bound += minCost;
        }
    }
    return bound;
}

// Recursive function to solve the TSP problem using branch and bound
void tspBranchAndBound(vector<vector<int>>& costMatrix, vector<bool>& visited, int currentCity, int N, int count, int cost, int& minCost, int startCity) {
    // Base case: If all cities have been visited, check the total cost
    if (count == N && costMatrix[currentCity][startCity] > 0) {
        minCost = min(minCost, cost + costMatrix[currentCity][startCity]);
        return;
    }

    // Explore all the unvisited cities and calculate the lower bound
    for (int i = 0; i < N; i++) {
        if (!visited[i] && costMatrix[currentCity][i] > 0) {
            int bound = calculateBound(costMatrix, visited, i, N);
            int totalCost = cost + costMatrix[currentCity][i];

            // If the current bound plus the cost is less than the minimum cost found so far, continue
            if (totalCost + bound < minCost) {
                visited[i] = true;
                tspBranchAndBound(costMatrix, visited, i, N, count + 1, totalCost, minCost, startCity);
                visited[i] = false;  // Backtrack
            }
        }
    }
}

// Function to find the minimum cost tour using Branch and Bound method
int tsp(vector<vector<int>>& costMatrix, int N) {
    vector<bool> visited(N, false);
    visited[0] = true;  // Start from the first city
    int minCost = INT_MAX;

    tspBranchAndBound(costMatrix, visited, 0, N, 1, 0, minCost, 0);
    return minCost;
}

int main() {
    int N;
    cout << "Enter the number of cities: ";
    cin >> N;

    vector<vector<int>> costMatrix(N, vector<int>(N));

    cout << "Enter the cost matrix:" << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> costMatrix[i][j];
        }
    }

    int result = tsp(costMatrix, N);
    cout << "The minimum cost of the tour is: " << result << endl;

    return 0;
}

