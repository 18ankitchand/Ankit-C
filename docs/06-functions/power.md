# Recursive power

[Source](../../06-functions/power.c)

## Method
Multiply by the base and reduce the exponent until zero.

## Run from repository root
```sh
cc -std=c17 -Wall -Wextra -Wpedantic 06-functions/power.c -o /tmp/ankit-c-example
/tmp/ankit-c-example
```

## Expected output
```text
1024
```

## Complexity
O(e) time and stack space. This describes the generalized exercise where applicable.
