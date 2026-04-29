#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int resolverMochila(int n, int W, vector<int>& w, vector<int>& v, vector<int>& c) {
    vector<vector<int>> dp(n + 1, vector<int>(W + 1, 0));

    for (int i = 1; i <= n; i++) {
        for (int j = 0; j <= W; j++) {
            // Caso A: no colocar el objeto i
            dp[i][j] = dp[i-1][j];

            // Caso B: colocar k copias del objeto i
            for (int k = 1; k <= c[i-1]; k++) {
                if (k * w[i-1] <= j) {
                    dp[i][j] = max(dp[i][j], v[i-1] * k + dp[i-1][j - k * w[i-1]]);
                } else {
                    break;
                }
            }
        }
    }

    return dp[n][W];
}

int main() {
    int n = 4, W = 10;
    vector<int> w = {2, 3, 4, 5};
    vector<int> v = {3, 4, 5, 8};
    vector<int> c = {2, 1, 2, 1};

    cout << resolverMochila(n, W, w, v, c) << endl;  // 15
    return 0;
}
