// Problem 1: Cyclic Substring Maximum Sum

//  Approach:
// Convert each char → value (a=1 ... z=26)
// Duplicate string (S + S) to handle cyclic nature
// Use sliding window + set to ensure all characters are unique

#include <bits/stdc++.h>
using namespace std;

int maxCyclicSubstringSum(string s) {
    int n = s.size();
    string doubled = s + s;

    unordered_set<char> st;
    int left = 0, sum = 0, maxSum = 0;

    for (int right = 0; right < 2 * n; right++) {
        while (st.count(doubled[right]) || (right - left + 1) > n) {
            st.erase(doubled[left]);
            sum -= (doubled[left] - 'a' + 1);
            left++;
        }

        st.insert(doubled[right]);
        sum += (doubled[right] - 'a' + 1);

        maxSum = max(maxSum, sum);
    }

    return maxSum;
}

int main() {
    string s;
    cin >> s;

    cout << maxCyclicSubstringSum(s) << endl;
    return 0;
}