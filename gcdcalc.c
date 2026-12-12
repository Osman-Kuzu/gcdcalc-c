#include <limits.h>
#include <stdio.h>

unsigned long long gcd(unsigned long long a, unsigned long long b) {
    while (b != 0) {
        unsigned long long remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

static int parse_decimal(const char *text, unsigned long long *value) {
    unsigned long long result = 0;
    const unsigned long long limit = ULLONG_MAX;

    if (text == NULL || text[0] == '\0') {
        return 0;
    }

    for (const char *cursor = text; *cursor != '\0'; ++cursor) {
        unsigned int digit;

        if (*cursor < '0' || *cursor > '9') {
            return 0;
        }

        digit = (unsigned int)(*cursor - '0');
        if (result > (limit - digit) / 10) {
            return 0;
        }
        result = result * 10 + digit;
    }

    *value = result;
    return 1;
}

#ifndef GCDCALC_NO_MAIN
int main(int argc, char **argv) {
    unsigned long long a;
    unsigned long long b;

    if (argc != 3) {
        fprintf(stderr, "usage: gcdcalc-c <a> <b>\n");
        return 2;
    }

    if (!parse_decimal(argv[1], &a) || !parse_decimal(argv[2], &b)) {
        fprintf(stderr, "error: arguments must be non-negative integers in range\n");
        return 2;
    }

    printf("%llu\n", gcd(a, b));
    return 0;
}
#endif
