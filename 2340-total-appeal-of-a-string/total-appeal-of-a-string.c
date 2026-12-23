long long appealSum(char* s) {
    int last_pos[26];
    for (int i = 0; i < 26; i++) {
        last_pos[i] = -1;
    }

    long long dp = 0;
    long long total = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        int ch = s[i] - 'a';
        dp += (long long)(i - last_pos[ch]);
        last_pos[ch] = i;
        total += dp;
    }

    return total;
}