# P-code Listing: `FUN_00456a70`

> **Function:** `FUN_00456a70` | **Entry:** `0x456a70` | **Total ops:** 398

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0050ad20` | `0x50ad20` | — | [method.md](../FUN_0050ad20_0x50ad20/method.md) | No |
| `FUN_00420c40` | `0x420c40` | — | [method.md](../FUN_00420c40_0x420c40/method.md) | No |
| `FUN_00587c60` | `0x587c60` | — | [method.md](../FUN_00587c60_0x587c60/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |
| `thunk_FUN_0156cc60` | `0x447b80` | — | [method.md](../thunk_FUN_0156cc60_0x447b80/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| float10 | float10 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x456a76` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x456a79` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x456a81` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x456a83` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x9788d2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x456a88` | **BRANCH** | `` | `(ram, 0x456a90, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x456a90` | **LOAD** | `(unique, 0x100002b3, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x456a90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x14, 1)` | Integer equality comparison (==) |
| 7 | `0x456a90` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x456a90` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x456a90` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x456a90` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x456a90` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x456a90` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x456a90` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x456a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x456a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x456a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x456a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x456a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x456a90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x456a90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x456a90` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100002b3, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 22 | `0x456a94` | **CBRANCH** | `` | `(ram, 0x456bd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 23 | `0x456a94` | **COPY** | `(unique, 0x100002b5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 24 | `0x456a94` | **COPY** | `(unique, 0x100002cd, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x456a9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x456aa1` | **CBRANCH** | `` | `(ram, 0x456aa8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x456aa3` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 28 | `0x456aa3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x456aa6` | **BRANCH** | `` | `(ram, 0x456aad, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x456aa8` | **PTRSUB** | `(unique, 0x100002e5, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x456aa8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x456aad` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x456aad` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x456aad` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x456aad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x456ab1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 37 | `0x456ab1` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 38 | `0x456ab8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x456ab8` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 40 | `0x456ab8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x456abc` | **INT2FLOAT** | `(unique, 0x10000081, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 42 | `0x456ac4` | **FLOAT_MULT** | `(unique, 0x10000065, 4)` | `(unique, 0x10000081, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x456aca` | **INT2FLOAT** | `(unique, 0x10000111, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 44 | `0x456ad7` | **FLOAT_MULT** | `(unique, 0x10000089, 4)` | `(unique, 0x10000111, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x456add` | **INT2FLOAT** | `(unique, 0x1000011d, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 46 | `0x456ae1` | **FLOAT_MULT** | `(unique, 0x10000119, 4)` | `(unique, 0x1000011d, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x456aed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 48 | `0x456aed` | **FLOAT_SUB** | `(unique, 0x10000079, 4)` | `(unique, 0x10000065, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 49 | `0x456af3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x456af3` | **FLOAT_SUB** | `(unique, 0x100000a1, 4)` | `(unique, 0x10000089, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 51 | `0x456af3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x456afa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x456afa` | **FLOAT_SUB** | `(unique, 0x100000f5, 4)` | `(unique, 0x10000119, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 54 | `0x456afa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x456aff` | **FLOAT_MULT** | `(unique, 0x100000ed, 4)` | `(unique, 0x100000f5, 4), (unique, 0x100000f5, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x456b03` | **FLOAT_MULT** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000a1, 4), (unique, 0x100000a1, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x456b05` | **FLOAT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000ed, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x456b0b` | **FLOAT_MULT** | `(unique, 0x100000dd, 4)` | `(unique, 0x10000079, 4), (unique, 0x10000079, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x456b0f` | **FLOAT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000dd, 4), (unique, 0x100000b9, 4)` | Floating-point addition |
| | | | | | |
| 60 | `0x456b11` | **FLOAT_SQRT** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000c5, 4)` | Floating-point square root |
| | | | | | |
| 61 | `0x456b1b` | **CALL** | `(unique, 0x100002ed, 10)` | `(ram, 0x50ad20, 8)` | Direct function call |
| 62 | `0x456b1b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x456b1b` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x456b1b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x456b1b` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x456b1b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x456b1b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x456b1b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x456b1b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000079, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x456b1b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000119, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x456b1b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002ed, 10)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x456b20` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(const, 0x42b40000, 4)` | P-code operation |
| 73 | `0x456b20` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 74 | `0x456b26` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 75 | `0x456b26` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x456b2c` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x100000cd, 4)` | P-code operation |
| | | | | | |
| 77 | `0x456b32` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 78 | `0x456b35` | **CBRANCH** | `` | `(ram, 0x456bd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 79 | `0x456b35` | **COPY** | `(unique, 0x100002b9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 80 | `0x456b35` | **COPY** | `(unique, 0x100002d1, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x456b3b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x456b3b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 83 | `0x456b3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x456b3f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 85 | `0x456b3f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 86 | `0x456b42` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x456b42` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 88 | `0x456b42` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x456b54` | **INT2FLOAT** | `(unique, 0x1000013d, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 90 | `0x456b5c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x456b61` | **FLOAT_MULT** | `(unique, 0x10000139, 4)` | `(unique, 0x1000013d, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x456b6b` | **INT2FLOAT** | `(unique, 0x10000149, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 93 | `0x456b78` | **FLOAT_MULT** | `(unique, 0x10000145, 4)` | `(unique, 0x10000149, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x456b82` | **INT2FLOAT** | `(unique, 0x10000155, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 95 | `0x456b86` | **FLOAT_MULT** | `(unique, 0x10000151, 4)` | `(unique, 0x10000155, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x456b90` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420c40, 8), (unique, 0x7600, 4), (const, 0x3e4ccc...` | Direct function call |
| 97 | `0x456b90` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x456b90` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x456b90` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x456b90` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x456b90` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000139, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x456b90` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000145, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x456b90` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000151, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x456b90` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x456b90` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x456b90` | **PTRSUB** | `(unique, 0x1000024b, 4)` | `(const, 0x0, 4), (const, 0xb6fa74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x456b95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x456b97` | **CBRANCH** | `` | `(ram, 0x456bbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x456b9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f998, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x456ba0` | **CBRANCH** | `` | `(ram, 0x456bd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 111 | `0x456ba0` | **COPY** | `(unique, 0x100002bd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 112 | `0x456ba0` | **COPY** | `(unique, 0x100002d5, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x456bac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x456bb6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420c40, 8), (unique, 0x7600, 4), (const, 0x3e4ccc...` | Direct function call |
| 115 | `0x456bb6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x456bb6` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x456bb6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x456bb6` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x456bb6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x456bb6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x456bb6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x456bb6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x456bb6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x456bb6` | **PTRSUB** | `(unique, 0x1000024f, 4)` | `(const, 0x0, 4), (const, 0xb6fabc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x456bbb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x456bbd` | **CBRANCH** | `` | `(ram, 0x456bd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 127 | `0x456bbd` | **COPY** | `(unique, 0x100002c1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 128 | `0x456bbd` | **COPY** | `(unique, 0x100002d9, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x456bbf` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x456bbf` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x456bbf` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x456bbf` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x456bbf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x456bbf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x456bbf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x456bbf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x456bbf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x456bc3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000cd, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point less-than |
| | | | | | |
| 139 | `0x456bcc` | **CBRANCH** | `` | `(ram, 0x456bd8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 140 | `0x456bcc` | **COPY** | `(unique, 0x100002c5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 141 | `0x456bcc` | **COPY** | `(unique, 0x100002dd, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x456bd4` | **COPY** | `(unique, 0x100002c9, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 143 | `0x456bd4` | **COPY** | `(unique, 0x100002e1, 4)` | `(unique, 0x100000cd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x456bd8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b5, 4), (unique, 0x100002b9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x456bd8` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x456bd8` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1), (ram, 0xb6f998, 1...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x456bd8` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x456bd8` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x456bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100002cd, 4), (unique, 0x100002d1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x456bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x456bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x456bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x456bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x456bd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x456bd8` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x456bdb` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 157 | `0x456be2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x97d651, 4), (unique, 0x100002f7, 4)` | Signed integer less-than (<) |
| 158 | `0x456be2` | **CBRANCH** | `` | `(ram, 0x456a90, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 159 | `0x456be2` | **CAST** | `(unique, 0x100002f7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x456be8` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| | | | | | |
| 161 | `0x456bea` | **CBRANCH** | `` | `(ram, 0x456d1e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x456bf0` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 163 | `0x456c02` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 164 | `0x456c0a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 165 | `0x456c0a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100002fb, 2)` | Zero-extend integer to a larger bit-width |
| 166 | `0x456c0a` | **PTRSUB** | `(unique, 0x1000023b, 4)` | `(const, 0x0, 4), (const, 0x9788da, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x456c0a` | **INT_MULT** | `(unique, 0x10000283, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| 168 | `0x456c0a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000023b, 4), (unique, 0x10000283, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 169 | `0x456c0a` | **CAST** | `(unique, 0x100002fb, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x456c11` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 171 | `0x456c14` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 172 | `0x456c19` | **CALL** | `` | `(ram, 0x587c60, 8), (const, 0x7, 4), (register, 0x4, 4)` | Direct function call |
| 173 | `0x456c19` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x456c19` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x456c19` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x456c19` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x456c19` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x456c19` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x456c19` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x456c19` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x456c19` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x456c1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x456c1e` | **PTRSUB** | `(unique, 0x1000022f, 4)` | `(const, 0x0, 4), (const, 0x9788c4, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x456c1e` | **INT_MULT** | `(unique, 0x1000028b, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 185 | `0x456c1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000022f, 4), (unique, 0x1000028b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x456c24` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x456c26` | **CBRANCH** | `` | `(ram, 0x456c45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x456c29` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x17200, 4)` | Direct function call |
| 189 | `0x456c29` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x456c29` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x456c29` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x456c29` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x456c29` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x456c29` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x456c29` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x456c29` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x456c29` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x456c2e` | **LOAD** | `(unique, 0x100002fd, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x456c2e` | **PTRSUB** | `(unique, 0x10000233, 4)` | `(const, 0x0, 4), (const, 0x9788c4, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0x456c2e` | **INT_MULT** | `(unique, 0x10000293, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 201 | `0x456c2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000233, 4), (unique, 0x10000293, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 202 | `0x456c2e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x456c34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 204 | `0x456c36` | **CBRANCH** | `` | `(ram, 0x456c3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x456c38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000301, 4)` | Load value from memory address |
| 206 | `0x456c38` | **CAST** | `(unique, 0x10000301, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x456c3c` | **LOAD** | `(unique, 0x10000305, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 208 | `0x456c3c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 209 | `0x456c3c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x456c3c` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x456c3c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x456c3c` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x456c3c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x456c3c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x456c3c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x456c3c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x456c3c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x456c3c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x456c3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 220 | `0x456c3e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x456c3e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x456c3e` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x456c3e` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x456c3e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x456c3e` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x456c3e` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x456c3e` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x456c3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x456c3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x456c3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x456c3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x456c3e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x456c3e` | **PTRSUB** | `(unique, 0x10000237, 4)` | `(const, 0x0, 4), (const, 0x9788c4, 4)` | Pointer subtraction or struct field offset access |
| 234 | `0x456c3e` | **INT_MULT** | `(unique, 0x1000029b, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 235 | `0x456c3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000237, 4), (unique, 0x1000029b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x456c45` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000243, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 237 | `0x456c45` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x456c45` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x456c45` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x456c45` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x456c45` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x456c45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x456c45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x456c45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x456c45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x456c45` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x456c45` | **PTRSUB** | `(unique, 0x10000243, 4)` | `(const, 0x0, 4), (const, 0x9788dd, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 248 | `0x456c55` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 249 | `0x456c57` | **INT_ADD** | `(register, 0x1c, 4)` | `(ram, 0xb7ce50, 4), (const, 0x64, 4)` | Integer addition |
| | | | | | |
| 250 | `0x456c61` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000023f, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 251 | `0x456c61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 252 | `0x456c61` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x456c61` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x456c61` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x456c61` | **PTRSUB** | `(unique, 0x1000023f, 4)` | `(const, 0x0, 4), (const, 0x9788dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 256 | `0x456c65` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000247, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 257 | `0x456c65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 258 | `0x456c65` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x456c65` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x456c65` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x456c65` | **PTRSUB** | `(unique, 0x10000247, 4)` | `(const, 0x0, 4), (const, 0x9788dd, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 262 | `0x456c6e` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0xd, 4), (const, 0x0, 4), (co...` | Direct function call |
| 263 | `0x456c6e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x456c6e` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x456c6e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x456c6e` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(register, 0x1c, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x456c6e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x456c6e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x456c6e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x456c6e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x456c6e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x456c7d` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0xe7, 4), (const, 0x3f800000, 4)` | Direct function call |
| 273 | `0x456c7d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x456c7d` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x456c7d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x456c7d` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x456c7d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x456c7d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x456c7d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x456c7d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x456c7d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x456c87` | **CALL** | `(unique, 0x10000309, 10)` | `(ram, 0x558e40, 8), (const, 0xe7, 4)` | Direct function call |
| 283 | `0x456c87` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x456c87` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x456c87` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x456c87` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x456c87` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x456c87` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x456c87` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x456c87` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x456c87` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x456c87` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000309, 10)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x456c8c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 294 | `0x456c95` | **CALL** | `(unique, 0x10000313, 10)` | `(ram, 0x558e40, 8), (const, 0xe8, 4)` | Direct function call |
| 295 | `0x456c95` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x456c95` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x456c95` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x456c95` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x456c95` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x456c95` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x456c95` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x456c95` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x456c95` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x456c95` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000313, 10)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x456c9a` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 306 | `0x456c9a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 307 | `0x456ca6` | **CBRANCH** | `` | `(ram, 0x456ce6, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x456cb6` | **CALL** | `` | `(ram, 0x447b80, 8), (unique, 0x1000022b, 4), (const, 0xff...` | Direct function call |
| 309 | `0x456cb6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x456cb6` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x456cb6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x456cb6` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x456cb6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x456cb6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x456cb6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x456cb6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x456cb6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x456cb6` | **COPY** | `(unique, 0x1000022b, 4)` | `(const, 0x859b7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x456cbb` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 320 | `0x456cc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 321 | `0x456cc8` | **PTRSUB** | `(unique, 0x10000253, 4)` | `(const, 0x0, 4), (const, 0xb7ce50, 4)` | Pointer subtraction or struct field offset access |
| 322 | `0x456cc8` | **INT_MULT** | `(unique, 0x100002a3, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 323 | `0x456cc8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000253, 4), (unique, 0x100002a3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x456cd1` | **PTRSUB** | `(unique, 0x10000257, 4)` | `(const, 0x0, 4), (const, 0xb7ce50, 4)` | Pointer subtraction or struct field offset access |
| 325 | `0x456cd1` | **INT_MULT** | `(unique, 0x100002ab, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 326 | `0x456cd1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000257, 4), (unique, 0x100002ab, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x456cd8` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x186a0, 4)` | Integer addition |
| | | | | | |
| 328 | `0x456cdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 329 | `0x456cdf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x456cdf` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x456cdf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x456cdf` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x456ce5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 334 | `0x456ce5` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 335 | `0x456ce5` | **COPY** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1)` | Direct copy/assignment of a value |
| 336 | `0x456ce5` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 337 | `0x456ce5` | **COPY** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x456ceb` | **CALL** | `` | `(ram, 0x558e40, 8), (const, 0xe8, 4)` | Direct function call |
| 339 | `0x456ceb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x456ceb` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x456ceb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x456ceb` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x456ceb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x456ceb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x456ceb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x456ceb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x456ceb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x456cf3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 349 | `0x456cf3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x456cf3` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x456cf3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x456cf3` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x456cf3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x456cf3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x456cf3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x456cf3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x456cf3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x456d03` | **CALL** | `` | `(ram, 0x558e40, 8), (const, 0xe7, 4), (const, 0x1388, 4),...` | Direct function call |
| 359 | `0x456d03` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x456d03` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x456d03` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x456d03` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x456d03` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x456d03` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x456d03` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x456d03` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x456d03` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x456d0b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 369 | `0x456d0b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x456d0b` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x456d0b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x456d0b` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x456d0b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x456d0b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x456d0b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x456d0b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x456d0b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 378 | `0x456d16` | **CALL** | `` | `(ram, 0x447b80, 8), (unique, 0x10000227, 4), (register, 0...` | Direct function call |
| 379 | `0x456d16` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x456d16` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x456d16` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x456d16` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x456d16` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x456d16` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x456d16` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x456d16` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x456d16` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x456d16` | **COPY** | `(unique, 0x10000227, 4)` | `(const, 0x859b74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x456d1e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x456d1e` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x456d1e` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x456d1e` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 393 | `0x456d24` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 394 | `0x456d24` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 395 | `0x456d24` | **COPY** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1)` | Direct copy/assignment of a value |
| 396 | `0x456d24` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 397 | `0x456d24` | **COPY** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **RETURN** | Return from current function |