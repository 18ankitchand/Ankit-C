# Binary search

[Source](../../06-functions/binary_search.c)

## Method
Halve the search interval in a sorted array until a match or empty interval.

## Run from repository root
```sh
cc -std=c17 -Wall -Wextra -Wpedantic 06-functions/binary_search.c -o /tmp/ankit-c-example
/tmp/ankit-c-example
```

## Expected output
```text
3
```

## Complexity
O(log n) time, O(1) extra space. This describes the generalized exercise where applicable.
