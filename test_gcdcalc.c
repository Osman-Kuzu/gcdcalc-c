#include <assert.h>
#include <limits.h>
#include <stdio.h>

unsigned long long gcd(unsigned long long a, unsigned long long b);

int main(void) {
    assert(gcd(48, 36) == 12);
    puts("PASS gcd(48, 36) == 12");
    assert(gcd(0, 5) == 5);
    puts("PASS gcd(0, 5) == 5");
    assert(gcd(5, 0) == 5);
    puts("PASS gcd(5, 0) == 5");
    assert(gcd(7, 13) == 1);
    puts("PASS gcd(7, 13) == 1");
    assert(gcd(17, 17) == 17);
    puts("PASS gcd(17, 17) == 17");
    assert(gcd(ULLONG_MAX, ULLONG_MAX - 1) == 1);
    puts("PASS gcd(ULLONG_MAX, ULLONG_MAX - 1) == 1");
    assert(gcd(0, 0) == 0);
    puts("PASS gcd(0, 0) == 0");
    return 0;
}
