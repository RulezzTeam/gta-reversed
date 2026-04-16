# P-code Listing: `FUN_00653cf0`

> **Function:** `FUN_00653cf0` | **Entry:** `0x653cf0` | **Total ops:** 116

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006aa200` | `0x6aa200` | — | [method.md](../FUN_006aa200_0x6aa200/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00542a50` | `0x542a50` | — | [method.md](../FUN_00542a50_0x542a50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x653cf7` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x653cf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x653cf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x653cfa` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 4 | `0x653cfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x653cfa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x653d00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x653d02` | **CBRANCH** | `` | `(ram, 0x653e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x653d08` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6aa200, 8)` | Direct function call |
| | | | | | |
| 9 | `0x653d0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x653d11` | **CBRANCH** | `` | `(ram, 0x653e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x653d17` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 12 | `0x653d20` | **INT2FLOAT** | `(unique, 0x1000002f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 13 | `0x653d24` | **FLOAT_MULT** | `(unique, 0x10000027, 4)` | `(unique, 0x1000002f, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x653d32` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000027, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 15 | `0x653d35` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 16 | `0x653d35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x653d35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x653d38` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 19 | `0x653d38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x653d38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x653d3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x653d3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x653d3e` | **FLOAT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x653d44` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x653d44` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x653d47` | **FLOAT_MULT** | `(unique, 0x100000b7, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x653d4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x653d4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x653d50` | **FLOAT_MULT** | `(unique, 0x100001ab, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x653d56` | **CBRANCH** | `` | `(ram, 0x653db3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x653d5c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x653d5e` | **FLOAT_MULT** | `(unique, 0x100001b7, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x653d64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x653d64` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x653d67` | **FLOAT_MULT** | `(unique, 0x1000011b, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x653d6d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x653d6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x653d74` | **FLOAT_MULT** | `(unique, 0x100001db, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x653d80` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 40 | `0x653d80` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x653d80` | **FLOAT_ADD** | `(unique, 0x100001cb, 4)` | `(unique, 0x100001b7, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 42 | `0x653d80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x653d87` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 44 | `0x653d87` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x653d87` | **FLOAT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x1000011b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 46 | `0x653d87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x653d8e` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 48 | `0x653d8e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x653d8e` | **FLOAT_ADD** | `(unique, 0x100001e7, 4)` | `(unique, 0x100001db, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 50 | `0x653d8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x653d99` | **FLOAT_ADD** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000288, 4), (unique, 0x1000003b, 4)` | Floating-point addition |
| | | | | | |
| 52 | `0x653d9f` | **FLOAT_ADD** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000028c, 4), (unique, 0x100000b7, 4)` | Floating-point addition |
| | | | | | |
| 53 | `0x653dad` | **FLOAT_ADD** | `(unique, 0x100001f7, 4)` | `(unique, 0x10000284, 4), (unique, 0x100001ab, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x653db1` | **BRANCH** | `` | `(ram, 0x653e12, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x653db7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x653db9` | **FLOAT_MULT** | `(unique, 0x1000020f, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x653dbf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x653dbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x653dc2` | **FLOAT_MULT** | `(unique, 0x10000193, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x653dc8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x653dc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x653dcf` | **FLOAT_MULT** | `(unique, 0x10000233, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x653dd9` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 64 | `0x653dd9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x653dd9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x653ddc` | **FLOAT_SUB** | `(unique, 0x10000223, 4)` | `(unique, 0xa900, 4), (unique, 0x1000020f, 4)` | Floating-point subtraction |
| | | | | | |
| 67 | `0x653de2` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 68 | `0x653de2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x653de2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x653de5` | **FLOAT_SUB** | `(unique, 0x1000017b, 4)` | `(unique, 0xa900, 4), (unique, 0x10000193, 4)` | Floating-point subtraction |
| | | | | | |
| 71 | `0x653deb` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 72 | `0x653deb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x653deb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x653dee` | **FLOAT_SUB** | `(unique, 0x1000023f, 4)` | `(unique, 0xa900, 4), (unique, 0x10000233, 4)` | Floating-point subtraction |
| | | | | | |
| 75 | `0x653e12` | **MULTIEQUAL** | `(unique, 0x10000284, 4)` | `(unique, 0x100001e7, 4), (unique, 0x1000023f, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x653e12` | **MULTIEQUAL** | `(unique, 0x10000288, 4)` | `(unique, 0x100001cb, 4), (unique, 0x10000223, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x653e12` | **MULTIEQUAL** | `(unique, 0x1000028c, 4)` | `(unique, 0x100000ff, 4), (unique, 0x1000017b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x653e1a` | **INT_ADD** | `(unique, 0x100002d4, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 79 | `0x653e1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x653e1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 81 | `0x653e1f` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 82 | `0x653e1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 83 | `0x653e1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x653e2a` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Integer addition |
| 85 | `0x653e2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 86 | `0x653e2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x653e2d` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 88 | `0x653e2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x653e2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x653e30` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 91 | `0x653e30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x653e30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x653e33` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 94 | `0x653e33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x653e33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x653e36` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 97 | `0x653e36` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x653e39` | **FLOAT_MULT** | `(unique, 0x1000024b, 4)` | `(unique, 0xa900, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x653e4b` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 100 | `0x653e4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x653e4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x653e4e` | **FLOAT_MULT** | `(unique, 0x1000025f, 4)` | `(unique, 0xa900, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x653e58` | **INT_ADD** | `(unique, 0x100002f4, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 104 | `0x653e58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x653e58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x653e5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 107 | `0x653e5d` | **FLOAT_MULT** | `(unique, 0x1000026b, 4)` | `(unique, 0xa900, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x653e65` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 109 | `0x653e65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x653e65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x653e68` | **INT_ADD** | `(unique, 0x100002fc, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 112 | `0x653e68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x653e68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x653e8d` | **CALL** | `` | `(ram, 0x542a50, 8), (unique, 0x1000024b, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 115 | `0x653e97` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |