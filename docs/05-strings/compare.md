# Lexicographic comparison

[Source](../../05-strings/compare.c)

## Method
Use the sign of strcmp rather than assuming its exact return value.

## Run from repository root
```sh
cc -std=c17 -Wall -Wextra -Wpedantic 05-strings/compare.c -o /tmp/ankit-c-example
/tmp/ankit-c-example
```

## Expected output
```text
Before
```

## Complexity
O(n) worst-case time for strings of comparable length. This describes the generalized exercise where applicable.
