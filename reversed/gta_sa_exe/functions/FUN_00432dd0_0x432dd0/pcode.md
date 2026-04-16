# P-code Listing: `FUN_00432dd0`

> **Function:** `FUN_00432dd0` | **Entry:** `0x432dd0` | **Total ops:** 410

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_004325c0` | `0x4325c0` | — | [method.md](../FUN_004325c0_0x4325c0/method.md) | No |
| `FUN_00427fe0` | `0x427fe0` | — | [method.md](../FUN_00427fe0_0x427fe0/method.md) | No |
| `FUN_00459440` | `0x459440` | — | [method.md](../FUN_00459440_0x459440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x432dd0` | **COPY** | `(unique, 0x1000058f, 4)` | `(unique, 0x1000059b, 4)` | Direct copy/assignment of a value |
| 1 | `0x432dd0` | **CAST** | `(unique, 0x1000059b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x432dd9` | **INT_ADD** | `(unique, 0x100005a3, 4)` | `(unique, 0x1000059f, 4), (const, 0x424, 4)` | Integer addition |
| 3 | `0x432dd9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x432dd9` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 5 | `0x432dd9` | **CAST** | `(unique, 0x1000059f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6 | `0x432dd9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x432de0` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 8 | `0x432de6` | **CBRANCH** | `` | `(ram, 0x432e1a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x432df4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x432df4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x432dfe` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x432dfe` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x432e04` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x432e04` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x432e0a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x432e0a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x432e0e` | **INT_ADD** | `(unique, 0x100005ab, 4)` | `(unique, 0x100005a7, 4), (const, 0x3ba, 4)` | Integer addition |
| 18 | `0x432e0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xb, 1)` | Store value to memory address |
| 19 | `0x432e0e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x432e0e` | **CAST** | `(unique, 0x100005a7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 21 | `0x432e0e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x432e19` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 23 | `0x432e19` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x432e1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 25 | `0x432e1a` | **PTRSUB** | `(unique, 0x10000553, 4)` | `(const, 0x0, 4), (const, 0x97d800, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x432e1a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000553, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x432e21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x432e23` | **CBRANCH** | `` | `(ram, 0x432e57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x432e31` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x432e31` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x432e3b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x432e3b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x432e41` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x432e41` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x432e47` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x432e47` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x432e4b` | **INT_ADD** | `(unique, 0x100005b3, 4)` | `(unique, 0x100005af, 4), (const, 0x3ba, 4)` | Integer addition |
| 38 | `0x432e4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xb, 1)` | Store value to memory address |
| 39 | `0x432e4b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x432e4b` | **CAST** | `(unique, 0x100005af, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 41 | `0x432e4b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x432e56` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 43 | `0x432e56` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x432e57` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000053f, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 45 | `0x432e57` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x432e57` | **PTRSUB** | `(unique, 0x1000053f, 4)` | `(const, 0x0, 4), (const, 0x97d6d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x432e5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x432e5f` | **CBRANCH** | `` | `(ram, 0x432e8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x432e6d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x432e6d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x432e77` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x432e77` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x432e7e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x3f000000, 4)` | Store value to memory address |
| 54 | `0x432e7e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x432e84` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x432e84` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x432e8b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 58 | `0x432e8b` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x432e8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 60 | `0x432e8d` | **PTRSUB** | `(unique, 0x1000054b, 4)` | `(const, 0x0, 4), (const, 0x97d7c0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x432e8d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000054b, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x432e94` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 63 | `0x432e94` | **INT_ADD** | `(unique, 0x100005b7, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 64 | `0x432e94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 65 | `0x432e94` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100005b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x432e98` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 67 | `0x432e98` | **INT_ADD** | `(unique, 0x100005bb, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 68 | `0x432e98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 69 | `0x432e98` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100005bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x432e9c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 71 | `0x432e9c` | **INT_ADD** | `(unique, 0x100005bf, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 72 | `0x432e9c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 73 | `0x432e9c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100005bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x432ea1` | **PTRSUB** | `(unique, 0x1000054f, 4)` | `(const, 0x0, 4), (const, 0x97d7c0, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x432ea1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000054f, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x432ea8` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 77 | `0x432eae` | **INT_ADD** | `(unique, 0x100005c7, 4)` | `(unique, 0x100005c3, 4), (const, 0x14, 4)` | Integer addition |
| 78 | `0x432eae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x432eae` | **CAST** | `(unique, 0x100005c3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 80 | `0x432eae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x432eb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x432eb7` | **INT_ADD** | `(unique, 0x100005cb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 83 | `0x432eb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x432eba` | **CBRANCH** | `` | `(ram, 0x432ebf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x432ebc` | **INT_ADD** | `(unique, 0x100005d3, 4)` | `(unique, 0x100005cf, 4), (const, 0x4, 4)` | Integer addition |
| 86 | `0x432ebc` | **CAST** | `(unique, 0x100005cf, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 87 | `0x432ebc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x432ebf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 89 | `0x432ebf` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x432ec1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 91 | `0x432ec1` | **FLOAT_SUB** | `(unique, 0x10000035, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 92 | `0x432ec3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x432ec3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x432ec6` | **FLOAT_SUB** | `(unique, 0x100002d1, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 95 | `0x432eca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x432eca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x432ecd` | **FLOAT_SUB** | `(unique, 0x100002a9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 98 | `0x432ed3` | **FLOAT_MULT** | `(unique, 0x100002a1, 4)` | `(unique, 0x100002a9, 4), (unique, 0x100002a9, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x432ed7` | **FLOAT_MULT** | `(unique, 0x100002bd, 4)` | `(unique, 0x100002d1, 4), (unique, 0x100002d1, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x432ed9` | **FLOAT_ADD** | `(unique, 0x10000299, 4)` | `(unique, 0x100002bd, 4), (unique, 0x100002a1, 4)` | Floating-point addition |
| | | | | | |
| 101 | `0x432edd` | **FLOAT_MULT** | `(unique, 0x10000055, 4)` | `(unique, 0x10000035, 4), (unique, 0x10000035, 4)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x432edf` | **FLOAT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x10000055, 4), (unique, 0x10000299, 4)` | Floating-point addition |
| | | | | | |
| 103 | `0x432ee1` | **FLOAT_SQRT** | `(unique, 0x10000091, 4)` | `(unique, 0x10000514, 4)` | Floating-point square root |
| | | | | | |
| 104 | `0x432ee9` | **INT_ADD** | `(unique, 0x100005d7, 4)` | `(register, 0xc, 4), (const, 0x34, 4)` | Integer addition |
| 105 | `0x432ee9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x432ee9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x432eec` | **INT_ADD** | `(unique, 0x100005db, 4)` | `(register, 0xc, 4), (const, 0x38, 4)` | Integer addition |
| 108 | `0x432eec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x432eec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x432ef3` | **INT_ADD** | `(unique, 0x100005df, 4)` | `(register, 0xc, 4), (const, 0x3c, 4)` | Integer addition |
| 111 | `0x432ef3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x432ef3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x432efa` | **CBRANCH** | `` | `(ram, 0x432f01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x432efc` | **INT_ADD** | `(unique, 0x100005eb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 115 | `0x432efc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x432eff` | **BRANCH** | `` | `(ram, 0x432f04, 1)` | Unconditional jump to target address |
| | | | | | |
| 117 | `0x432f01` | **INT_ADD** | `(unique, 0x100005e7, 4)` | `(unique, 0x100005e3, 4), (const, 0x4, 4)` | Integer addition |
| 118 | `0x432f01` | **CAST** | `(unique, 0x100005e3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 119 | `0x432f01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x432f04` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 121 | `0x432f04` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x432f04` | **FLOAT_SUB** | `(unique, 0x100001a1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 123 | `0x432f06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x432f06` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x432f09` | **FLOAT_SUB** | `(unique, 0x10000149, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 126 | `0x432f0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x432f0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x432f10` | **FLOAT_SUB** | `(unique, 0x10000111, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 129 | `0x432f14` | **MULTIEQUAL** | `(unique, 0x100000fd, 4)` | `(unique, 0x10000111, 4), (unique, 0x10000105, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x432f14` | **MULTIEQUAL** | `(unique, 0x10000131, 4)` | `(unique, 0x10000149, 4), (unique, 0x10000139, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x432f14` | **MULTIEQUAL** | `(unique, 0x10000171, 4)` | `(unique, 0x100001a1, 4), (unique, 0x1000017d, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x432f14` | **MULTIEQUAL** | `(unique, 0x10000514, 4)` | `(unique, 0x10000059, 4), (unique, 0x100001fd, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x432f14` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x432f16` | **FLOAT_MULT** | `(unique, 0x100000f5, 4)` | `(unique, 0x100000fd, 4), (unique, 0x100000fd, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x432f1a` | **FLOAT_MULT** | `(unique, 0x10000121, 4)` | `(unique, 0x10000131, 4), (unique, 0x10000131, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x432f1c` | **FLOAT_ADD** | `(unique, 0x100000ed, 4)` | `(unique, 0x10000121, 4), (unique, 0x100000f5, 4)` | Floating-point addition |
| | | | | | |
| 137 | `0x432f20` | **FLOAT_MULT** | `(unique, 0x10000159, 4)` | `(unique, 0x10000171, 4), (unique, 0x10000171, 4)` | Floating-point multiplication |
| | | | | | |
| 138 | `0x432f22` | **FLOAT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x10000159, 4), (unique, 0x100000ed, 4)` | Floating-point addition |
| | | | | | |
| 139 | `0x432f24` | **FLOAT_SQRT** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000e1, 4)` | Floating-point square root |
| | | | | | |
| 140 | `0x432f2e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41200000, 4), (unique, 0x10000091, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 141 | `0x432f39` | **CBRANCH** | `` | `(ram, 0x43301c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x432f3f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000091, 4), (unique, 0x100000d9, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 143 | `0x432f48` | **CBRANCH** | `` | `(ram, 0x433020, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x432f4e` | **INT_ADD** | `(unique, 0x100005f3, 4)` | `(unique, 0x100005ef, 4), (const, 0x14, 4)` | Integer addition |
| 145 | `0x432f4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x432f4e` | **CAST** | `(unique, 0x100005ef, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 147 | `0x432f4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x432f51` | **INT_ADD** | `(unique, 0x100005f7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 149 | `0x432f51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x432f51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x432f54` | **INT_ADD** | `(unique, 0x100005fb, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 152 | `0x432f54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x432f54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x432f59` | **CALL** | `(unique, 0x100005ff, 10)` | `(ram, 0x53cc70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 155 | `0x432f59` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x432f59` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005ff, 10)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x432f5e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 158 | `0x432f62` | **INT_ADD** | `(unique, 0x1000060d, 4)` | `(unique, 0x10000609, 4), (const, 0x14, 4)` | Integer addition |
| 159 | `0x432f62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x432f62` | **CAST** | `(unique, 0x10000609, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 161 | `0x432f62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x432f68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x432f6a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 164 | `0x432f6d` | **CBRANCH** | `` | `(ram, 0x4330bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x432f73` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000615, 4), (const, 0x4, 4)` | Integer addition |
| 166 | `0x432f73` | **CAST** | `(unique, 0x10000615, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x432f76` | **INT_ADD** | `(unique, 0x1000061d, 4)` | `(unique, 0x10000619, 4), (const, 0x4, 4)` | Integer addition |
| 168 | `0x432f76` | **CAST** | `(unique, 0x10000619, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 169 | `0x432f76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x432f79` | **INT_ADD** | `(unique, 0x10000621, 4)` | `(register, 0xc, 4), (const, 0x18, 4)` | Integer addition |
| 171 | `0x432f79` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x432f79` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x432f79` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x432f79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000621, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x432f7f` | **INT_ADD** | `(unique, 0x10000625, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 176 | `0x432f7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x432f7f` | **FLOAT_SUB** | `(unique, 0x10000309, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 178 | `0x432f7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000625, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x432f86` | **INT_ADD** | `(unique, 0x10000629, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 180 | `0x432f86` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x432f86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000629, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x432f89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 183 | `0x432f89` | **FLOAT_SUB** | `(unique, 0x10000319, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 184 | `0x432f8e` | **CALL** | `(unique, 0x1000062d, 10)` | `(ram, 0x53cc70, 8), (unique, 0x10000319, 4), (unique, 0x1...` | Direct function call |
| 185 | `0x432f8e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x432f8e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000062d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x432f97` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 188 | `0x432fa9` | **CALL** | `(unique, 0x10000637, 10)` | `(ram, 0x4325c0, 8), (stack, 0x4, 4), (const, 0x0, 4), (un...` | Direct function call |
| 189 | `0x432fa9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x432fa9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000637, 10)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x432fae` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 192 | `0x432fae` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 193 | `0x432fb5` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 194 | `0x432fb5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 195 | `0x432fc4` | **CBRANCH** | `` | `(ram, 0x432fe7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x432fd0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 197 | `0x432fd0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 198 | `0x432fd0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x432fd6` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 200 | `0x432fd6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 201 | `0x432fe1` | **CBRANCH** | `` | `(ram, 0x432fd0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x432fe7` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 203 | `0x432fe7` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x432fef` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 205 | `0x432ff2` | **CBRANCH** | `` | `(ram, 0x4330c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x433000` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 207 | `0x433000` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 208 | `0x433000` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x433006` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 210 | `0x43300e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 211 | `0x433011` | **CBRANCH** | `` | `(ram, 0x433000, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x433013` | **FLOAT2FLOAT** | `(stack, 0x4, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 213 | `0x433020` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 214 | `0x433023` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 215 | `0x433023` | **PTRSUB** | `(unique, 0x10000547, 4)` | `(const, 0x0, 4), (const, 0x97d780, 4)` | Pointer subtraction or struct field offset access |
| 216 | `0x433023` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000547, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x43302a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 218 | `0x43302d` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer subtraction |
| | | | | | |
| 219 | `0x433030` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 220 | `0x433032` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 221 | `0x433032` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x433035` | **CBRANCH** | `` | `(ram, 0x433233, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x43303b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 224 | `0x43303b` | **INT_ADD** | `(unique, 0x1000066f, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 225 | `0x43303b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 226 | `0x43303b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000066f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x43303f` | **INT_ADD** | `(unique, 0x10000677, 4)` | `(unique, 0x10000673, 4), (const, 0x14, 4)` | Integer addition |
| 228 | `0x43303f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x43303f` | **CAST** | `(unique, 0x10000673, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 230 | `0x43303f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000677, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x433042` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 232 | `0x433044` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 233 | `0x433044` | **INT_ADD** | `(unique, 0x1000067b, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 234 | `0x433044` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 235 | `0x433044` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000067b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x43304c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 237 | `0x43304c` | **INT_ADD** | `(unique, 0x1000067f, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 238 | `0x43304c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 239 | `0x43304c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000067f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x433050` | **INT_ADD** | `(unique, 0x10000683, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 241 | `0x433050` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000683, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x433057` | **CBRANCH** | `` | `(ram, 0x43305c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x433059` | **INT_ADD** | `(unique, 0x1000068b, 4)` | `(unique, 0x10000687, 4), (const, 0x4, 4)` | Integer addition |
| 244 | `0x433059` | **CAST** | `(unique, 0x10000687, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 245 | `0x433059` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x43305c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 247 | `0x43305c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 248 | `0x43305e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 249 | `0x43305e` | **FLOAT_SUB** | `(unique, 0x10000271, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 250 | `0x433060` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x433060` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x433063` | **FLOAT_SUB** | `(unique, 0x10000241, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 253 | `0x433067` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x433067` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x43306a` | **FLOAT_SUB** | `(unique, 0x10000219, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 256 | `0x433070` | **FLOAT_MULT** | `(unique, 0x10000211, 4)` | `(unique, 0x10000219, 4), (unique, 0x10000219, 4)` | Floating-point multiplication |
| | | | | | |
| 257 | `0x433074` | **FLOAT_MULT** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000241, 4), (unique, 0x10000241, 4)` | Floating-point multiplication |
| | | | | | |
| 258 | `0x433076` | **FLOAT_ADD** | `(unique, 0x10000209, 4)` | `(unique, 0x1000022d, 4), (unique, 0x10000211, 4)` | Floating-point addition |
| | | | | | |
| 259 | `0x43307a` | **FLOAT_MULT** | `(unique, 0x10000251, 4)` | `(unique, 0x10000271, 4), (unique, 0x10000271, 4)` | Floating-point multiplication |
| | | | | | |
| 260 | `0x43307c` | **FLOAT_ADD** | `(unique, 0x100001fd, 4)` | `(unique, 0x10000251, 4), (unique, 0x10000209, 4)` | Floating-point addition |
| | | | | | |
| 261 | `0x433086` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 262 | `0x433086` | **INT_ADD** | `(unique, 0x1000068f, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 263 | `0x433086` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 264 | `0x433086` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000068f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x43308a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 266 | `0x43308a` | **INT_ADD** | `(unique, 0x10000693, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 267 | `0x43308a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 268 | `0x43308a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000693, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x433092` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 270 | `0x433092` | **INT_ADD** | `(unique, 0x10000697, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 271 | `0x433092` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 272 | `0x433092` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000697, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x43309a` | **CBRANCH** | `` | `(ram, 0x4330a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x43309c` | **INT_ADD** | `(unique, 0x100006a3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 275 | `0x43309c` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100006a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x43309f` | **BRANCH** | `` | `(ram, 0x4330a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 277 | `0x4330a1` | **INT_ADD** | `(unique, 0x1000069f, 4)` | `(unique, 0x1000069b, 4), (const, 0x4, 4)` | Integer addition |
| 278 | `0x4330a1` | **CAST** | `(unique, 0x1000069b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 279 | `0x4330a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x4330a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 281 | `0x4330a4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x4330a4` | **FLOAT_SUB** | `(unique, 0x1000017d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 283 | `0x4330a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x4330a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x4330a9` | **FLOAT_SUB** | `(unique, 0x10000139, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 286 | `0x4330ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x4330ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x4330b4` | **FLOAT_SUB** | `(unique, 0x10000105, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 289 | `0x4330b8` | **BRANCH** | `` | `(ram, 0x432f14, 1)` | Unconditional jump to target address |
| | | | | | |
| 290 | `0x4330bd` | **INT_ADD** | `(unique, 0x10000611, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 291 | `0x4330bd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000611, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x4330c0` | **BRANCH** | `` | `(ram, 0x432f79, 1)` | Unconditional jump to target address |
| | | | | | |
| 293 | `0x4330c7` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 294 | `0x4330c8` | **CALL** | `(unique, 0x10000641, 10)` | `(ram, 0x427fe0, 8), (unique, 0x1000058f, 4)` | Direct function call |
| 295 | `0x4330c8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4330c8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000641, 10)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x4330cf` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 298 | `0x4330d4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 299 | `0x4330d8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 300 | `0x4330df` | **CBRANCH** | `` | `(ram, 0x4330e7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x4330e1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 302 | `0x4330e5` | **BRANCH** | `` | `(ram, 0x4330e9, 1)` | Unconditional jump to target address |
| | | | | | |
| 303 | `0x4330e9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 304 | `0x4330e9` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 305 | `0x4330f1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 306 | `0x4330f4` | **CBRANCH** | `` | `(ram, 0x4330fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x4330f6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 308 | `0x4330fa` | **BRANCH** | `` | `(ram, 0x4330fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 309 | `0x4330fe` | **INT_ADD** | `(unique, 0x1000064b, 4)` | `(register, 0xc, 4), (const, 0x6, 4)` | Integer addition |
| 310 | `0x4330fe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x4330fe` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 312 | `0x4330fe` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x4330fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x433102` | **INT_ADD** | `(unique, 0x1000064f, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 315 | `0x433102` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x433102` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 317 | `0x433102` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x43310a` | **INT2FLOAT** | `(unique, 0x10000465, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 319 | `0x433112` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 320 | `0x433119` | **FLOAT_MULT** | `(unique, 0x1000036d, 4)` | `(unique, 0x10000465, 4), (const, 0x38800100, 4)` | Floating-point multiplication |
| | | | | | |
| 321 | `0x43311f` | **INT2FLOAT** | `(unique, 0x10000459, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 322 | `0x433123` | **FLOAT_MULT** | `(unique, 0x1000044d, 4)` | `(unique, 0x10000459, 4), (const, 0x38800100, 4)` | Floating-point multiplication |
| | | | | | |
| 323 | `0x43312b` | **FLOAT_MULT** | `(unique, 0x10000445, 4)` | `(unique, 0x1000044d, 4), (unique, 0x1000044d, 4)` | Floating-point multiplication |
| | | | | | |
| 324 | `0x43312f` | **FLOAT_MULT** | `(unique, 0x10000381, 4)` | `(unique, 0x1000036d, 4), (unique, 0x1000036d, 4)` | Floating-point multiplication |
| | | | | | |
| 325 | `0x433131` | **FLOAT_ADD** | `(unique, 0x10000385, 4)` | `(unique, 0x10000381, 4), (unique, 0x10000445, 4)` | Floating-point addition |
| | | | | | |
| 326 | `0x433133` | **FLOAT_SQRT** | `(unique, 0x1000038d, 4)` | `(unique, 0x10000385, 4)` | Floating-point square root |
| | | | | | |
| 327 | `0x433139` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 328 | `0x433139` | **FLOAT_MULT** | `(unique, 0x1000039d, 4)` | `(unique, 0x1000038d, 4), (unique, 0x10000653, 4)` | Floating-point multiplication |
| 329 | `0x433139` | **PTRSUB** | `(unique, 0x10000543, 4)` | `(const, 0x0, 4), (const, 0x97d700, 4)` | Pointer subtraction or struct field offset access |
| 330 | `0x433139` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000543, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 331 | `0x433139` | **CAST** | `(unique, 0x10000653, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x433140` | **FLOAT_MULT** | `(unique, 0x100003a1, 4)` | `(unique, 0x1000039d, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 333 | `0x433146` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x17200, 4), (const, 0x321, 4)` | Unsigned integer less-than (<) |
| 334 | `0x433146` | **CBRANCH** | `` | `(ram, 0x43315d, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x433150` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003a1, 4), (const, 0x40a00000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 336 | `0x433153` | **CBRANCH** | `` | `(ram, 0x43315d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x433157` | **COPY** | `(unique, 0x10000435, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x43315d` | **INT_ADD** | `(unique, 0x10000657, 4)` | `(unique, 0x1000058f, 4), (const, 0x48, 4)` | Integer addition |
| 339 | `0x43315d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x43315d` | **MULTIEQUAL** | `(unique, 0x100003a5, 4)` | `(unique, 0x100003a1, 4), (unique, 0x100003a1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x43315d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000657, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x433164` | **INT_ADD** | `(unique, 0x1000065b, 4)` | `(unique, 0x1000058f, 4), (const, 0x44, 4)` | Integer addition |
| 343 | `0x433164` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x433164` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x433167` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| 346 | `0x433167` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x43316f` | **FLOAT_MULT** | `(unique, 0x100004a9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 348 | `0x433173` | **FLOAT_MULT** | `(unique, 0x10000481, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 349 | `0x433175` | **FLOAT_ADD** | `(unique, 0x10000485, 4)` | `(unique, 0x10000481, 4), (unique, 0x100004a9, 4)` | Floating-point addition |
| | | | | | |
| 350 | `0x433177` | **FLOAT_SQRT** | `(unique, 0x1000048d, 4)` | `(unique, 0x10000485, 4)` | Floating-point square root |
| | | | | | |
| 351 | `0x43317d` | **FLOAT_MULT** | `(unique, 0x1000049d, 4)` | `(unique, 0x1000048d, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 352 | `0x433187` | **FLOAT_SUB** | `(unique, 0x100003cd, 4)` | `(unique, 0x100003a5, 4), (unique, 0x1000049d, 4)` | Floating-point subtraction |
| | | | | | |
| 353 | `0x433193` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003cd, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 354 | `0x433196` | **CBRANCH** | `` | `(ram, 0x4331f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x43319c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x858ca0, 4), (unique, 0x1000049d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 356 | `0x4331a7` | **CBRANCH** | `` | `(ram, 0x4331cc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x4331a9` | **FLOAT_MULT** | `(unique, 0x100003e1, 4)` | `(unique, 0x100003cd, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 358 | `0x4331b5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100003e1, 4)` | Floating-point less-than |
| | | | | | |
| 359 | `0x4331bc` | **CBRANCH** | `` | `(ram, 0x4331c6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 360 | `0x4331bc` | **COPY** | `(unique, 0x10000593, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x4331c0` | **COPY** | `(unique, 0x10000405, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x4331cc` | **FLOAT_MULT** | `(unique, 0x100003dd, 4)` | `(unique, 0x100003cd, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 363 | `0x4331d8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100003dd, 4)` | Floating-point less-than |
| | | | | | |
| 364 | `0x4331df` | **CBRANCH** | `` | `(ram, 0x4331e9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x4331e3` | **COPY** | `(unique, 0x1000041d, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x4331e9` | **MULTIEQUAL** | `(unique, 0x10000419, 4)` | `(unique, 0x100003dd, 4), (unique, 0x1000041d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 367 | `0x4331ed` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000419, 4)` | Store value to memory address |
| 368 | `0x4331ed` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 369 | `0x4331ef` | **BRANCH** | `` | `(ram, 0x43321a, 1)` | Unconditional jump to target address |
| | | | | | |
| 370 | `0x4331f1` | **FLOAT_MULT** | `(unique, 0x100003d1, 4)` | `(unique, 0x100003cd, 4), (const, 0xbd4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 371 | `0x433201` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 372 | `0x433201` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 373 | `0x433207` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f000000, 4), (unique, 0x100003d1, 4)` | Floating-point less-than |
| | | | | | |
| 374 | `0x43320e` | **CBRANCH** | `` | `(ram, 0x433218, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x433212` | **COPY** | `(unique, 0x100003f5, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x433218` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x100003f...` | Store value to memory address |
| 377 | `0x433218` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (unique, 0x10000593, ...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x433218` | **MULTIEQUAL** | `(unique, 0x100003f1, 4)` | `(unique, 0x100003d1, 4), (unique, 0x100003f5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x433218` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x433218` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 381 | `0x43321a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 382 | `0x433226` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0x4, 4)` | Store value to memory address |
| 383 | `0x433226` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 384 | `0x43322b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 1)` | Store value to memory address |
| 385 | `0x43322b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 386 | `0x433232` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 387 | `0x433232` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x433234` | **CALL** | `` | `(ram, 0x459440, 8), (register, 0x1c, 4)` | Direct function call |
| 389 | `0x433234` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 390 | `0x433248` | **INT_ADD** | `(unique, 0x10000663, 4)` | `(unique, 0x1000065f, 4), (const, 0x424, 4)` | Integer addition |
| 391 | `0x433248` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 392 | `0x433248` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x433248` | **CAST** | `(unique, 0x1000065f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 394 | `0x433248` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000663, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x43324f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| 396 | `0x43324f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x43325a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 398 | `0x43325a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 399 | `0x433261` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 400 | `0x433261` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 401 | `0x433267` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 1)` | Store value to memory address |
| 402 | `0x433267` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 403 | `0x43326b` | **INT_ADD** | `(unique, 0x1000066b, 4)` | `(unique, 0x10000667, 4), (const, 0x3ba, 4)` | Integer addition |
| 404 | `0x43326b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xb, 1)` | Store value to memory address |
| 405 | `0x43326b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x43326b` | **CAST** | `(unique, 0x10000667, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 407 | `0x43326b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000066b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x433276` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 409 | `0x433276` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SUB** | Integer subtraction |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT2FLOAT** | P-code operation |
| **INT_LESS** | Unsigned integer less-than (<) |