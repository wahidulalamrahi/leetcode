class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        

    // Construct dp matrix
    vector<vector<int>> dp(text1.length() + 1,
                           vector<int>(text2.length() + 1, 0));

    // Iterate over each cell and update values
    for (int i = 1; i <= text1.length(); i++) {
        for (int j = 1; j <= text2.length(); j++) {
            if (text1[i - 1] == text2[j - 1]) {
                dp[i][j] = 1 + dp[i - 1][j - 1];
            } else {
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
            }
        }
    }

    // Return the value in the last cell
    return dp[text1.length()][text2.length()];

    }
};