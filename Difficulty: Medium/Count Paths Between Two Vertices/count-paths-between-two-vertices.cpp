class Solution {
  public:
    int MOD = 1e9 + 7;

    int dfs(int curr, int dest, vector<vector<int>> &adj, vector<int> &dp) {
        // Base case: reached the destination vertex
        if (curr == dest) {
            return 1;
        }

        // Return already computed result
        if (dp[curr] != -1) {
            return dp[curr];
        }

        long long totalPaths = 0;
        for (int neighbor : adj[curr]) {
            totalPaths = (totalPaths + dfs(neighbor, dest, adj, dp)) % MOD;
        }

        return dp[curr] = totalPaths;
    }

    int countPaths(vector<vector<int>> &adj, int u, int v) {
        int V = adj.size();
        // Initialize memoization table with -1
        vector<int> dp(V, -1);

        return dfs(u, v, adj, dp);
    }
};
