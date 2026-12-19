int findNthDigit(int n) {
    long rem = n;
    long digits = 1;
    long start = 1;

    while (rem > digits * 9 * start) {
        rem -= digits * 9 * start;
        digits += 1;
        start *= 10;
    }

    long num = start + (rem - 1) / digits;
    int idx = (int)((rem - 1) % digits);

    char buf[16];
    snprintf(buf, sizeof(buf), "%ld", num);
    return buf[idx] - '0';
}