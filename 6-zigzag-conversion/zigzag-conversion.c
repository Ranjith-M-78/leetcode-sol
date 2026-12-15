#include <stdlib.h>
#include <string.h>

char* convert(char* s, int numRows) {
    int n = (int)strlen(s);
    if (numRows <= 1 || numRows >= n) {
        char* copy = (char*)malloc((size_t)n + 1);
        if (copy) {
            memcpy(copy, s, (size_t)n + 1);
        }
        return copy;
    }

    char* result = (char*)malloc((size_t)n + 1);
    if (!result) {
        return NULL;
    }

    int idx = 0;
    int cycle = 2 * (numRows - 1);

    for (int r = 0; r < numRows; r++) {
        for (int i = r; i < n; i += cycle) {
            // Vertical down-stroke character
            result[idx++] = s[i];

            // Diagonal up-stroke character for interior rows
            int diag = i + cycle - 2 * r;
            if (r > 0 && r < numRows - 1 && diag < n) {
                result[idx++] = s[diag];
            }
        }
    }

    result[idx] = '\0';
    return result;
}