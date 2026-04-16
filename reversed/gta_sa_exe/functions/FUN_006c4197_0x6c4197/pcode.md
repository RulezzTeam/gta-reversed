# P-code Listing: `FUN_006c4197`

> **Function:** `FUN_006c4197` | **Entry:** `0x6c4197` | **Total ops:** 238

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006b0a90` | `0x6b0a90` | — | [method.md](../FUN_006b0a90_0x6b0a90/method.md) | No |
| `FUN_006c21c0` | `0x6c21c0` | — | [method.md](../FUN_006c21c0_0x6c21c0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c419d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x6c419d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6c41bb` | **CALL** | `` | `(ram, 0x6b0a90, 8), (stack, 0xc, 4), (stack, 0x10, 4), (c...` | Direct function call |
| 3 | `0x6c41bb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6c41bb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6c41bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000f0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6c41bb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6c41bb` | **COPY** | `(unique, 0x100000f0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x6c41c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000f4, 4)` | Load value from memory address |
| 9 | `0x6c41c0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x262, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6c41c0` | **CAST** | `(unique, 0x100000f4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6c41c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x6c41c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x6c41d0` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfc, 1)` | Bitwise AND |
| | | | | | |
| 14 | `0x6c41d3` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1000000, 4)` | Bitwise OR |
| | | | | | |
| 15 | `0x6c41d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x1a9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x6c41e3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000006...` | Store value to memory address |
| 17 | `0x6c41e3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6c41e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6c41e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6c41e3` | **PTRSUB** | `(unique, 0x10000068, 4)` | `(const, 0x0, 4), (const, 0x871680, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x6c41e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 4)` | Store value to memory address |
| 22 | `0x6c41e9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6c41e9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6c41e9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6c41e9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x6c41f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x6c41f3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6c41f3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6c41f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6c41f3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x263, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x6c41f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x6c41f9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6c41f9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6c41f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6c41f9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x264, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x6c41ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x6c41ff` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6c41ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6c41ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6c41ff` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x265, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x6c4205` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x6c4205` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6c4205` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6c4205` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6c4205` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x266, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x6c420b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x6c420b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6c420b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6c420b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6c420b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x267, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x6c4211` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x6c4211` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6c4211` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6c4211` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6c4211` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x268, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x6c4217` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x6c4217` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6c4217` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6c4217` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6c4217` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x269, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x6c421d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4120000...` | Store value to memory address |
| 62 | `0x6c421d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6c421d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6c421d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6c421d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x6c4223` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4120000...` | Store value to memory address |
| 67 | `0x6c4223` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6c4223` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6c4223` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6c4223` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x6c4229` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4120000...` | Store value to memory address |
| 72 | `0x6c4229` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6c4229` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6c4229` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6c4229` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x6c422f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 77 | `0x6c422f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6c422f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6c422f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6c422f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x6c4235` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f8, 4), (register, 0x...` | Store value to memory address |
| 82 | `0x6c4235` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6c4235` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6c4235` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6c4235` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x262, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6c4235` | **CAST** | `(unique, 0x100000f8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x6c423b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 88 | `0x6c423b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6c423b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6c423b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6c423b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x280, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x6c4241` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 93 | `0x6c4241` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6c4241` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6c4241` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6c4241` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x6c4244` | **CBRANCH** | `` | `(ram, 0x6c4274, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x6c424f` | **CALL** | `` | `(ram, 0x6c21c0, 8), (const, 0x2, 4), (const, 0x0, 4)` | Direct function call |
| 99 | `0x6c424f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6c424f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6c424f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6c424f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x6c4254` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f71463...` | Store value to memory address |
| 104 | `0x6c4254` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6c4254` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6c4254` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6c4254` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x17a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x6c425e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x6c425e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6c425e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6c425e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6c425e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x17b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x6c4264` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(unique, 0x100000fc, 4), (const, 0x5f2, 4)` | Integer addition |
| 114 | `0x6c4264` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 115 | `0x6c4264` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6c4264` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6c4264` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6c4264` | **CAST** | `(unique, 0x100000fc, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 119 | `0x6c4264` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x6c426b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000104, 4), (const, 0x13, 2)` | Store value to memory address |
| 121 | `0x6c426b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6c426b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6c426b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6c426b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x17c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x6c426b` | **CAST** | `(unique, 0x10000104, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x6c4274` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000108, 4), (const, 0x9b9, 4)` | Integer addition |
| 127 | `0x6c4274` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 1)` | Store value to memory address |
| 128 | `0x6c4274` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6c4274` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x6c4274` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6c4274` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x6c4274` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6c4274` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x6c4274` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x6c4274` | **CAST** | `(unique, 0x10000108, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 136 | `0x6c4274` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x6c427b` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x10000110, 4), (const, 0x9ba, 4)` | Integer addition |
| 138 | `0x6c427b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 139 | `0x6c427b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6c427b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6c427b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6c427b` | **CAST** | `(unique, 0x10000110, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 143 | `0x6c427b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x6c4287` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 145 | `0x6c4287` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6c4287` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6c4287` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6c4287` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x6c428d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x276, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x6c4293` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x6c4298` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 152 | `0x6c4298` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x6c4298` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x6c4298` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6c4298` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x6c4298` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6c4298` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x6c4298` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6c4298` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x6c4298` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x6c429b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 162 | `0x6c429b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6c429b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6c429b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x6c429d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x6c42a0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 167 | `0x6c42a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 168 | `0x6c42a1` | **CBRANCH** | `` | `(ram, 0x6c4298, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x6c42a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000118, 4)` | Load value from memory address |
| 170 | `0x6c42a3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 171 | `0x6c42a3` | **CAST** | `(unique, 0x10000118, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x6c42a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 173 | `0x6c42a9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6c42a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6c42a9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6c42a9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x281, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x6c42b5` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise OR |
| | | | | | |
| 178 | `0x6c42b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 179 | `0x6c42b7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6c42b7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6c42b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6c42b7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x282, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x6c42bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000011c, 4), (register, 0x...` | Store value to memory address |
| 184 | `0x6c42bd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6c42bd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6c42bd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6c42bd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x6c42bd` | **CAST** | `(unique, 0x1000011c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x6c42c3` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x10000120, 4), (const, 0x3df, 4)` | Integer addition |
| 190 | `0x6c42c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xa, 1)` | Store value to memory address |
| 191 | `0x6c42c3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6c42c3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6c42c3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6c42c3` | **CAST** | `(unique, 0x10000120, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 195 | `0x6c42c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x6c42ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 197 | `0x6c42ca` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6c42ca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6c42ca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6c42ca` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x283, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x6c42d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000128, 4), (const, 0x10, 1)` | Store value to memory address |
| 202 | `0x6c42d0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6c42d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6c42d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6c42d0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x284, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 206 | `0x6c42d0` | **CAST** | `(unique, 0x10000128, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x6c42d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000012c, 4), (const, 0x0, 1)` | Store value to memory address |
| 208 | `0x6c42d7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6c42d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6c42d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6c42d7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 212 | `0x6c42d7` | **CAST** | `(unique, 0x1000012c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x6c42dd` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x10000130, 4), (const, 0xa11, 4)` | Integer addition |
| 214 | `0x6c42dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 215 | `0x6c42dd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6c42dd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6c42dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6c42dd` | **CAST** | `(unique, 0x10000130, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 219 | `0x6c42dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x6c42e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 221 | `0x6c42e3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6c42e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6c42e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6c42e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x6c42f0` | **INT2FLOAT** | `(unique, 0x10000064, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 226 | `0x6c42f7` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(unique, 0x10000064, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 227 | `0x6c42fd` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000050, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| | | | | | |
| 228 | `0x6c4303` | **FLOAT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x10000054, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 229 | `0x6c4309` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 230 | `0x6c4309` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6c4309` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6c4309` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x285, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x6c4311` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x6c431b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 235 | `0x6c431b` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 236 | `0x6c431b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 237 | `0x6c431b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |