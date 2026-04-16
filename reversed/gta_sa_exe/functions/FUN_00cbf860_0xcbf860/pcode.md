# P-code Listing: `FUN_00cbf860`

> **Function:** `FUN_00cbf860` | **Entry:** `0xcbf860` | **Total ops:** 170

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cbee90` | `0xcbee90` | — | [method.md](../FUN_00cbee90_0xcbee90/method.md) | No |
| `?` | `(ram, 0x15576a6, 4)` | — | — | Yes |
| `?` | `(ram, 0x130189c, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `FUN_00cbfa60` | `0xcbfa60` | — | [method.md](../FUN_00cbfa60_0xcbfa60/method.md) | No |
| `FUN_00cbf9d0` | `0xcbf9d0` | — | [method.md](../FUN_00cbf9d0_0xcbf9d0/method.md) | No |
| `?` | `(ram, 0x15576a2, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557656, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcbf86e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcbee90, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0xcbf86e` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0xcbf86e` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xcbf86e` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0xcbf86e` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0xcbf86e` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0xcbf876` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 7 | `0xcbf878` | **CBRANCH** | `` | `(ram, 0xcbf9a8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0xcbf883` | **CALLIND** | `` | `(ram, 0x15576a6, 4), (unique, 0x10000171, 4)` | Indirect (virtual/computed) function call |
| 9 | `0xcbf883` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0xcbf883` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0xcbf883` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0xcbf883` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0xcbf883` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xcbf883` | **PTRSUB** | `(unique, 0x10000171, 4)` | `(const, 0x0, 4), (const, 0x1301830, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0xcbf889` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0xcbf893` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x130189c, 4), (stack, 0x4, 4), (const, 0x0, 4), (c...` | Indirect (virtual/computed) function call |
| 17 | `0xcbf893` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0xcbf893` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0xcbf893` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0xcbf893` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0xcbf893` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0xcbf893` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000017a, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0xcbf893` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0xcbf893` | **COPY** | `(unique, 0x1000017a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0xcbf89c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 26 | `0xcbf89c` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0xcbf89c` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0xcbf89c` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0xcbf89c` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0xcbf89c` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0xcbf89c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0xcbf89c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0xcbf8a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0xcbf8a9` | **CBRANCH** | `` | `(ram, 0xcbf961, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 35 | `0xcbf8a9` | **COPY** | `(unique, 0x10000182, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0xcbf8af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0xcbf8b3` | **CBRANCH** | `` | `(ram, 0xcbf8e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0xcbf8c5` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x130189c, 4), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Indirect (virtual/computed) function call |
| 39 | `0xcbf8c5` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0xcbf8c5` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0xcbf8c5` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0xcbf8c5` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0xcbf8c5` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0xcbf8c5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0xcbf8c5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0xcbf8d6` | **CALL** | `` | `(ram, 0xcbfa60, 8), (register, 0x0, 4), (stack, 0xc, 4)` | Direct function call |
| 47 | `0xcbf8d6` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0xcbf8d6` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0xcbf8d6` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0xcbf8d6` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0xcbf8d6` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0xcbf8d6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0xcbf8d6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0xcbf8e1` | **BRANCH** | `` | `(ram, 0xcbf956, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0xcbf8e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0xcbf8e7` | **CBRANCH** | `` | `(ram, 0xcbf924, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0xcbf8f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcbf9d0, 8), (stack, 0x8, 4), (stack, 0xc, 4), (st...` | Direct function call |
| 58 | `0xcbf8f9` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0xcbf8f9` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0xcbf8f9` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0xcbf8f9` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0xcbf8f9` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0xcbf8f9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0xcbf8f9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0xcbf906` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x130189c, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 66 | `0xcbf906` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0xcbf906` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0xcbf906` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0xcbf906` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0xcbf906` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0xcbf906` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0xcbf906` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0xcbf917` | **CALL** | `` | `(ram, 0xcbfa60, 8), (register, 0x0, 4), (stack, 0xc, 4)` | Direct function call |
| 74 | `0xcbf917` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0xcbf917` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0xcbf917` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0xcbf917` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0xcbf917` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0xcbf917` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0xcbf917` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0xcbf922` | **BRANCH** | `` | `(ram, 0xcbf956, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0xcbf924` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0xcbf928` | **CBRANCH** | `` | `(ram, 0xcbf956, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0xcbf93a` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x130189c, 4), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Indirect (virtual/computed) function call |
| 85 | `0xcbf93a` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0xcbf93a` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0xcbf93a` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0xcbf93a` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0xcbf93a` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0xcbf93a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0xcbf93a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0xcbf94b` | **CALL** | `` | `(ram, 0xcbfa60, 8), (register, 0x0, 4), (stack, 0xc, 4)` | Direct function call |
| 93 | `0xcbf94b` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0xcbf94b` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0xcbf94b` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0xcbf94b` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0xcbf94b` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0xcbf94b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0xcbf94b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0xcbf956` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 101 | `0xcbf956` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0xcbf956` | **MULTIEQUAL** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (ram, 0x130189c, 4), (ram, 0x130189c...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0xcbf956` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0xcbf956` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0xcbf956` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0xcbf956` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4), (ram, 0x1557656...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0xcbf956` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0xcbf956` | **MULTIEQUAL** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (ram, 0x15576a2, 4), (ram, 0x15576a2...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0xcbf956` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0xcbf956` | **MULTIEQUAL** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (ram, 0x15576a6, 4), (ram, 0x15576a6...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0xcbf956` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0xcbf956` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0xcbf956` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0xcbf956` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0xcbf95f` | **BRANCH** | `` | `(ram, 0xcbf967, 1)` | Unconditional jump to target address |
| 116 | `0xcbf95f` | **COPY** | `(unique, 0x1000017e, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0xcbf967` | **MULTIEQUAL** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (ram, 0x130189c, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0xcbf967` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0xcbf967` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0xcbf967` | **MULTIEQUAL** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (ram, 0x15576a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0xcbf967` | **MULTIEQUAL** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (ram, 0x15576a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0xcbf967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0xcbf967` | **MULTIEQUAL** | `(unique, 0x10000186, 4)` | `(unique, 0x1000017e, 4), (unique, 0x10000182, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0xcbf967` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0xcbf967` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000186, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0xcbf96c` | **CALLIND** | `` | `(ram, 0x15576a2, 4), (unique, 0x10000175, 4)` | Indirect (virtual/computed) function call |
| 127 | `0xcbf96c` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0xcbf96c` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0xcbf96c` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0xcbf96c` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0xcbf96c` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0xcbf96c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0xcbf96c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0xcbf96c` | **PTRSUB** | `(unique, 0x10000175, 4)` | `(const, 0x0, 4), (const, 0x1301830, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0xcbf9a0` | **CALLIND** | `` | `(ram, 0x1557656, 4), (stack, 0xfffffffffffffff4, 4)` | Indirect (virtual/computed) function call |
| 136 | `0xcbf9a0` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0xcbf9a0` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0xcbf9a0` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0xcbf9a0` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0xcbf9a0` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0xcbf9a0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0xcbf9a0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0xcbf9a6` | **BRANCH** | `` | `(ram, 0xcbf9c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0xcbf9b8` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0xcbf9be, 4)` | Direct copy/assignment of a value |
| 145 | `0xcbf9b8` | **CALLIND** | `` | `(ram, 0x130189c, 4), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Indirect (virtual/computed) function call |
| 146 | `0xcbf9b8` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0xcbf9b8` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0xcbf9b8` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0xcbf9b8` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0xcbf9b8` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0xcbf9b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0xcbf9b8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0xcbf9c1` | **MULTIEQUAL** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (ram, 0x130189c, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0xcbf9c1` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0xcbf9c1` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0xcbf9c1` | **MULTIEQUAL** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (ram, 0x15576a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0xcbf9c1` | **MULTIEQUAL** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (ram, 0x15576a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0xcbf9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0xcbf9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0xcbf9c2` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 161 | `0xcbf9c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0xcbf9c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0xcbf9cb` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 164 | `0xcbf9cb` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 165 | `0xcbf9cb` | **COPY** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4)` | Direct copy/assignment of a value |
| 166 | `0xcbf9cb` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 167 | `0xcbf9cb` | **COPY** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4)` | Direct copy/assignment of a value |
| 168 | `0xcbf9cb` | **COPY** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4)` | Direct copy/assignment of a value |
| 169 | `0xcbf9cb` | **COPY** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |