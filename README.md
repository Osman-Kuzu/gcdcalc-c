# gcdcalc-c
`gcdcalc-c` calculates the greatest common divisor of two non-negative decimal integers.
## What it does
The program uses the Euclidean algorithm and prints `gcd(0, n) = n`, `gcd(n, 0) = n`, and `gcd(0, 0) = 0`. It parses each argument as a whole-string decimal value with no signs or trailing characters and rejects values beyond `unsigned long long`. It returns exit code 0 for a valid calculation and exit code 2 for wrong argument counts or invalid values, with errors written to stderr.
## Quick start
```
gcc -std=c11 -O2 -o gcdcalc-c.exe gcdcalc.c && .\gcdcalc-c.exe 48 36
```
```
12
```
The output is the greatest common divisor of 48 and 36.
## Tests
```
gcc -std=c11 -O2 -DGCDCALC_NO_MAIN -o test_gcdcalc.exe gcdcalc.c test_gcdcalc.c && .\test_gcdcalc.exe
```
C11 standard library only.
## Roadmap
Further work is tracked in [ROADMAP.md](ROADMAP.md), including an lcm mode.
