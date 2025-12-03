#ifndef KNN_STRING_H
#define KNN_STRING_H

#include "knn.h"
#include <vector>
#include <string>
#include <algorithm>

class KNNString : public KNN<vector<string>> {

    public:
        KNNString() : KNN<vector<string>>() {}
        KNNString(int k) : KNN<vector<string>>(k) {}


        int levenshtein(const string& s1, const string& s2) const {
            int n = s1.size();
            int m = s2.size();

            vector<vector<int>> dp(n + 1, vector<int>(m + 1));

            for (int i = 0; i <= n; i++){
                dp[i][0] = i;
            }
            for (int j = 0; j <= m; j++){
                dp[0][j] = j;
            }

            for (int i = 1; i <= n; i++) {
                for (int j = 1; j <= m; j++) {

                    if (s1[i - 1] == s2[j - 1]) {
                        dp[i][j] = dp[i - 1][j - 1];
                    }     
                    else {
                        dp[i][j] = 1 + min(dp[i][j - 1], min(dp[i - 1][j], dp[i - 1][j - 1]));
                    }
                }
            }
            return dp[n][m];
        }

        double similarityMeasure(const vector<string>& x, const vector<string>& y) const override {
            double total = 0.0;

            int n = min(x.size(), y.size());
            for (int i = 0; i < n; i++) {
                total += levenshtein(x[i], y[i]);
            }

            return total;
        }
};

#endif
