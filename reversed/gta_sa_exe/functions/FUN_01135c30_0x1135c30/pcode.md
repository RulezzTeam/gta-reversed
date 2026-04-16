# P-code Listing: `FUN_01135c30`

> **Function:** `FUN_01135c30` | **Entry:** `0x1135c30` | **Total ops:** 203

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155765a, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557732, 4)` | — | — | Yes |
| `?` | `(ram, 0x155772e, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557656, 4)` | — | — | Yes |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_01135e10` | `0x1135e10` | — | [method.md](../FUN_01135e10_0x1135e10/method.md) | No |
| `FUN_01135e54` | `0x1135e54` | — | [method.md](../FUN_01135e54_0x1135e54/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |
| uint * | uint | — |
| short * | short | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1135c35` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x1543948, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1135c3a` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0x115db48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1135c45` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1135c45` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1135ca0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1135cba` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155765a, 4), (stack, 0x4, 4), (const, 0x80000000,...` | Indirect (virtual/computed) function call |
| 6 | `0x1135cba` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1135cba` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1135cba` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1135cba` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1135cba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000157, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1135cba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1135cba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1135cba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1135cba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1135cba` | **COPY** | `(unique, 0x10000157, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x1135cc3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x1135cc7` | **CBRANCH** | `` | `(ram, 0x1135cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1135cdc` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557732, 4), (register, 0x0, 4), (const, 0x0, 4),...` | Indirect (virtual/computed) function call |
| 19 | `0x1135cdc` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1135cdc` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1135cdc` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1135cdc` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1135cdc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1135cdc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1135cdc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1135cdc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1135cdc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x1135ce5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x1135ce9` | **CBRANCH** | `` | `(ram, 0x1135cf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x1135cfc` | **CALLIND** | `(unique, 0x1000015b, 4)` | `(ram, 0x155772e, 4), (register, 0x0, 4), (const, 0x4, 4),...` | Indirect (virtual/computed) function call |
| 31 | `0x1135cfc` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1135cfc` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1135cfc` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1135cfc` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1135cfc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1135cfc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1135cfc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1135cfc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1135cfc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1135cfc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x1135d05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x1135d09` | **CBRANCH** | `` | `(ram, 0x1135d10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x1135d19` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x1135d1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5a4d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x1135d22` | **CBRANCH** | `` | `(ram, 0x1135d31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x1135d26` | **CALLIND** | `` | `(ram, 0x1557656, 4), (const, 0xb, 4)` | Indirect (virtual/computed) function call |
| 47 | `0x1135d26` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1135d26` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1135d26` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1135d26` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1135d26` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1135d26` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1135d26` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1135d26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1135d26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x1135d2c` | **BRANCH** | `` | `(ram, 0x1135e02, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x1135d37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000015f, 4)` | Load value from memory address |
| 58 | `0x1135d37` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x10000163, 4), (unique, 0x17200, 4)` | Integer addition |
| 59 | `0x1135d37` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1e, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x1135d37` | **CAST** | `(unique, 0x1000015f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 61 | `0x1135d37` | **CAST** | `(unique, 0x10000163, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 62 | `0x1135d37` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x1135d40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 64 | `0x1135d40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x454c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x1135d46` | **CBRANCH** | `` | `(ram, 0x1135d55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x1135d4a` | **CALLIND** | `` | `(ram, 0x1557656, 4), (const, 0xb, 4)` | Indirect (virtual/computed) function call |
| 67 | `0x1135d4a` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1135d4a` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1135d4a` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1135d4a` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1135d4a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1135d4a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1135d4a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1135d4a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1135d4a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x1135d50` | **BRANCH** | `` | `(ram, 0x1135e02, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x1135d5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x1135d5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 79 | `0x1135d5e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x1135d65` | **CBRANCH** | `` | `(ram, 0x1135d80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x1135d6a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x1135d6a` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1135d6a` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1135d6a` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1135d6a` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1135d6a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x1135d75` | **CALLIND** | `` | `(ram, 0x1557656, 4), (const, 0x714, 4)` | Indirect (virtual/computed) function call |
| 88 | `0x1135d75` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1135d75` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1135d75` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1135d75` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1135d75` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1135d75` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1135d75` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1135d75` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1135d75` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x1135d7b` | **BRANCH** | `` | `(ram, 0x1135e02, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x1135d86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x1135d86` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x1135d92` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(unique, 0x1000016b, 4), (unique, 0x1000014f, 4)` | Integer addition |
| 101 | `0x1135d92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x1135d92` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 103 | `0x1135d92` | **CAST** | `(unique, 0x1000016b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 104 | `0x1135d92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x1135d9b` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0x10000173, 4), (unique, 0x10000153, 4)` | Integer addition |
| 106 | `0x1135d9b` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 107 | `0x1135d9b` | **CAST** | `(unique, 0x10000173, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 108 | `0x1135d9b` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x1135da1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x1135da5` | **CBRANCH** | `` | `(ram, 0x1135db1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x1135daa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 112 | `0x1135dac` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 113 | `0x1135daf` | **CBRANCH** | `` | `(ram, 0x1135dc3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x1135db7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 115 | `0x1135db7` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1135db7` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1135db7` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1135db7` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1135db7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x1135dbb` | **CALLIND** | `` | `(ram, 0x1557656, 4), (const, 0x7a, 4)` | Indirect (virtual/computed) function call |
| 121 | `0x1135dbb` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1135dbb` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1135dbb` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1135dbb` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1135dbb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1135dbb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1135dbb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1135dbb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1135dbb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x1135dc1` | **BRANCH** | `` | `(ram, 0x1135e02, 1)` | Unconditional jump to target address |
| | | | | | |
| 131 | `0x1135dc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 132 | `0x1135dcf` | **CALL** | `` | `(ram, 0x115ae00, 8), (stack, 0xc, 4), (const, 0x0, 4), (u...` | Direct function call |
| 133 | `0x1135dcf` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1135dcf` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1135dcf` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1135dcf` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1135dcf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1135dcf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1135dcf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1135dcf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1135dcf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x1135de3` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0xc, 4), (register, 0x4, 4),...` | Direct function call |
| 143 | `0x1135de3` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1135de3` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1135de3` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1135de3` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1135de3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1135de3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1135de3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1135de3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1135de3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x1135df1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 153 | `0x1135df1` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1135df1` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1135df1` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1135df1` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1135df1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x1135df5` | **CALLIND** | `` | `(ram, 0x1557656, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 159 | `0x1135df5` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1135df5` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1135df5` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1135df5` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1135df5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1135df5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1135df5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1135df5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1135df5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x1135e02` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 169 | `0x1135e02` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4), (ram, 0x1557656...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x1135e02` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4), (ram, 0x155765a...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x1135e02` | **MULTIEQUAL** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (ram, 0x155772e, 4), (ram, 0x155772e...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x1135e02` | **MULTIEQUAL** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (ram, 0x1557732, 4), (ram, 0x1557732...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x1135e02` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x1135e02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x1135e02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x1135e02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x1135e09` | **CALL** | `` | `(ram, 0x1135e10, 8)` | Direct function call |
| 178 | `0x1135e09` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1135e09` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1135e09` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1135e09` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1135e09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1135e09` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1135e09` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1135e09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1135e09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x1135e0e` | **CALL** | `` | `(ram, 0x1135e54, 8)` | Direct function call |
| 188 | `0x1135e0e` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 189 | `0x1135e0e` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1135e0e` | **COPY** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4)` | Direct copy/assignment of a value |
| 191 | `0x1135e0e` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1135e0e` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 193 | `0x1135e0e` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1135e0e` | **COPY** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4)` | Direct copy/assignment of a value |
| 195 | `0x1135e0e` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1135e0e` | **COPY** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4)` | Direct copy/assignment of a value |
| 197 | `0x1135e0e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x1135e0e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 199 | `0x1135e0e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1135e0e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1135e0e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1135e0e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |