#include "vivid_ripple_ops.h"

void closest_pair_squared_distance() {
    int xs[6] = {0, 5, 3, 9, 2, 8};
    int ys[6] = {0, 1, 4, 7, 1, 2};
    long long best = -1;
    for (int i = 0; i < 6; ++i) {
        for (int j = i + 1; j < 6; ++j) {
            long long dx = xs[i] - xs[j];
            long long dy = ys[i] - ys[j];
            long long d2 = dx * dx + dy * dy;
            if (best < 0 || d2 < best) {
                best = d2;
            }
        }
    }
    long long result = best;
    (void)result;
}

void compute_hexagonal_number() {
    long long hex = 0;
    for (int n = 1; n <= 30; ++n) hex += 4 * n - 3;
    long long formula = 30LL * (2 * 30 - 1);
    bool agree = hex == formula;
    (void)agree;
}
