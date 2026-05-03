// Problem 2: Array Transformation Cost Minimization

// You can only make numbers equal if:
// (A[i] % K) is same for all i
// Otherwise → impossible → return -1
// Convert all elements to a median target (minimizes operations)

#include <bits/stdc++.h>
using namespace std;

long long minOperations(vector<int>& A, int K) {
    int n = A.size();

    // Check if all elements have same remainder mod K
    int rem = A[0] % K;
    for (int i = 1; i < n; i++) {
        if (A[i] % K != rem)
            return -1;
    }

    // Normalize values
    vector<int> B(n);
    for (int i = 0; i < n; i++) {
        B[i] = (A[i] - rem) / K;
    }

    sort(B.begin(), B.end());

    int median = B[n / 2];
    long long ops = 0;

    for (int i = 0; i < n; i++) {
        ops += abs(B[i] - median);
    }

    return ops;
}

int main() {
    int n;
    cin >> n;

    vector<int> A(n);
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }

    int K;
    cin >> K;

    cout << minOperations(A, K) << endl;

    return 0;
}