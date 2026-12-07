# Dynamic allocation

[Source](../../07-pointers/allocation.c)

## Method
Allocate five integers with calloc, check allocation, fill values and free memory.

## Run from repository root
```sh
cc -std=c17 -Wall -Wextra -Wpedantic 07-pointers/allocation.c -o /tmp/ankit-c-example
/tmp/ankit-c-example
```

## Expected output
```text
0
1
4
9
16
```

## Complexity
O(n) time and allocated space. This describes the generalized exercise where applicable.
