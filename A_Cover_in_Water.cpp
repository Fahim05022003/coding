#include <iostream>

using namespace std;

int main() {
    // 1. Ultra-fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // 2. Use raw C-arrays instead of vectors for maximum memory speed
    int p[]  = {0, 1, 2};
    int q[]  = {0, 1};
    int r[]  = {0, 1, 2};
    int p1[] = {0, 1};
    int q1[] = {0, 1};
    int r1[] = {0, 1};

    // Array of pointers to the sets and their respective sizes
    int* sets[] = {p, q, r, p1, q1, r1};
    int sizes[] = {3, 2, 3, 2, 2, 2};
    int numSets = 6;

    // The 'dials' of our odometer - stores the current index of each set
    int indices[6] = {0}; 
    
    // Total combinations = 3 * 2 * 3 * 2 * 2 * 2 = 144
    int totalCombinations = 144; 

    // 3. Single iterative loop
    for (int i = 0; i < totalCombinations; ++i) {
        
        // Print current combination
        cout << "{ ";
        for (int j = 0; j < numSets; j++) {
            cout << sets[j][indices[j]] << " ";
        }
        cout << "}\n";

        // Increment the indices (Odometer logic)
        // Start from the rightmost set and move left if a set resets
        int next = numSets - 1;
        while (next >= 0 && indices[next] + 1 >= sizes[next]) {
            indices[next] = 0; // Reset this dial to 0
            next--;            // Carry over to the next dial to the left
        }
        
        // Increment the valid dial
        if (next >= 0) {
            indices[next]++;
        }
    }

    return 0;
}