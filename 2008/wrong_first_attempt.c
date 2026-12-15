#include <stdlib.h>

static int cmp_start(const void* a, const void* b) {
    const int* ra = *(const int* const*)a;
    const int* rb = *(const int* const*)b;
    return (ra[0] > rb[0]) - (ra[0] < rb[0]);
}

long long maxTaxiEarnings(int n, int** rides, int ridesSize, int* ridesColSize) {
    qsort(rides, ridesSize, sizeof(int*), cmp_start);
    
    // max_payment_ahead[i] = best total if ride i is the next ride we take
    long long max_payment_ahead[ridesSize];
    long long answer = 0;

    // start from the last passenger, for each passenger we calculate and save in max_payment_ahead the maximum amount of payment we can get from that point forward by adding its own payment and the highest payment from the possibilities ahead (we only need to check overlaping rides right after the current one), then we return the highest number from max_payment_ahead.
    for (int i = ridesSize - 1; i >= 0; i--) {
        long long payment = (long long)rides[i][1] - rides[i][0] + rides[i][2];

        // highest payment among the rides ahead that can be taken after ride i
        long long best_ahead = 0;
        for (int j = i + 1; j < ridesSize; j++) {
            if (rides[j][0] >= rides[i][1] && max_payment_ahead[j] > best_ahead) {
                best_ahead = max_payment_ahead[j];
            }
        }

        max_payment_ahead[i] = payment + best_ahead;

        if (max_payment_ahead[i] > answer) {
            answer = max_payment_ahead[i];
        }
    }

    return answer;
}
