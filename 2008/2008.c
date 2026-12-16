#include <stdlib.h>

long long maxTaxiEarnings(int n, int** rides, int ridesSize, int* ridesColSize) {
    int *head = malloc((n + 1) * sizeof(int));        // head[e]: first ride ending at e
    int *next = malloc(ridesSize * sizeof(int));      // linked list of rides per end point
    long long *dp = calloc(n + 1, sizeof(long long));

    for (int i = 0; i <= n; i++) head[i] = -1;
    for (int i = 0; i < ridesSize; i++) {
        int e = rides[i][1];
        next[i] = head[e];
        head[e] = i;
    }

    for (int p = 1; p <= n; p++) {
        dp[p] = dp[p - 1];                            // skip all rides ending here
        for (int i = head[p]; i != -1; i = next[i]) {
            int s = rides[i][0];
            long long cand = dp[s] + (p - s) + rides[i][2];
            if (cand > dp[p]) dp[p] = cand;
        }
    }

    long long ans = dp[n];
    free(head);
    free(next);
    free(dp);
    return ans;
}
