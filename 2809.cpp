#include <bits/stdc++.h>

using ll = long long;
using ld = long double;
using uint = unsigned int;
using ull = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s;
    std::cin >> s;
    int n = s.size();

    std::vector<int> dp(n + 1, -1);
    dp[0] = 0;

    std::vector<int> best(26, -1);

    for (int i = 2; i <= n; i++) {
        int j = i - 2;
        if (dp[j] != -1) {
            int c = s[j] - 'a';
            best[c] = std::max(best[c], dp[j]);
        }

        int c = s[i - 1] - 'a';
        if (best[c] != -1) {
            dp[i] = best[c] + 1;
        }
    }

    std::cout << dp[n] << '\n';

    return 0;
}