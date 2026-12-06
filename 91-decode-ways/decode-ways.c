#include <string.h>

int numDecodings(char* s) {
    if (s == NULL || s[0] == '\0' || s[0] == '0') {
        return 0;
    }

    int n = (int)strlen(s);
    int prev2 = 1; // ways for empty prefix
    int prev1 = 1; // ways for s[0..0]

    for (int i = 1; i < n; i++) {
        int curr = 0;

        // Single-digit decode: '1'..'9'
        if (s[i] != '0') {
            curr += prev1;
        }

        // Two-digit decode: "10".."26"
        if (s[i - 1] == '1' || (s[i - 1] == '2' && s[i] <= '6')) {
            curr += prev2;
        }

        if (curr == 0) {
            return 0;
        }

        prev2 = prev1;
        prev1 = curr;
    }

    return prev1;
}