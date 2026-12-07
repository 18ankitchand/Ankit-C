# Trial division

[Source](../../03-loops/prime.c)

## Method
Tests divisors through the square root using i <= n/i.

## Run from repository root
```sh
cc -std=c17 -Wall -Wextra -Wpedantic 03-loops/prime.c -o /tmp/ankit-c-example
/tmp/ankit-c-example
```

## Expected output
```text
Prime
```

## Complexity
O(sqrt(n)) worst-case time. Complexity describes the generalized exercise rather than its fixed demonstration input.
