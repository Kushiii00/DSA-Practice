
class Solution {
public:
    int flipLights(int n, int presses) {
        if (presses == 0) return 1;

        n = min(n, 6);

        set<int> st;

        for (int mask = 0; mask < 16; mask++) {
            int cnt = __builtin_popcount(mask);

            if (cnt > presses) continue;
            if ((presses - cnt) % 2 != 0) continue;

            int state = 0;

            for (int i = 0; i < n; i++) {
                int bulb = 1;

                if (mask & 1) bulb ^= 1;
                if ((mask >> 1) & 1 && (i + 1) % 2 == 0) bulb ^= 1;
                if ((mask >> 2) & 1 && (i + 1) % 2 == 1) bulb ^= 1;
                if ((mask >> 3) & 1 && (i + 1) % 3 == 1) bulb ^= 1;

                if (bulb) state |= (1 << i);
            }

            st.insert(state);
        }

        return st.size();
    }
};
