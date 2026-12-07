# Euclidean GCD

[Source](../../03-loops/gcd.c)

## Method
Repeatedly replaces the pair with divisor and remainder.

## Run from repository root
```sh
cc -std=c17 -Wall -Wextra -Wpedantic 03-loops/gcd.c -o /tmp/ankit-c-example
/tmp/ankit-c-example
```

## Expected output
```text
6
```

## Complexity
O(log min(a,b)) for positive inputs. Complexity describes the generalized exercise rather than its fixed demonstration input.
