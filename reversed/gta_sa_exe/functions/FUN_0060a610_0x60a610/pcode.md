# P-code Listing: `FUN_0060a610`

> **Function:** `FUN_0060a610` | **Entry:** `0x60a610` | **Total ops:** 193

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_005407f0` | `0x5407f0` | — | [method.md](../FUN_005407f0_0x5407f0/method.md) | No |
| `FUN_005407a0` | `0x5407a0` | — | [method.md](../FUN_005407a0_0x5407a0/method.md) | No |
| `FUN_0060a550` | `0x60a550` | — | [method.md](../FUN_0060a550_0x60a550/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| bool | bool | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60a614` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 1 | `0x60a614` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x60a614` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x60a61a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x60a61c` | **CBRANCH** | `` | `(ram, 0x60a629, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x60a61e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 6 | `0x60a626` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 7 | `0x60a626` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x60a629` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 9 | `0x60a629` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x60a629` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x60a62f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x60a634` | **CBRANCH** | `` | `(ram, 0x60a643, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x60a637` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 14 | `0x60a637` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x60a641` | **BRANCH** | `` | `(ram, 0x60a657, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x60a643` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x60a646` | **CBRANCH** | `` | `(ram, 0x60a655, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x60a649` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x1, 4)` | Direct function call |
| 19 | `0x60a649` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x60a653` | **BRANCH** | `` | `(ram, 0x60a657, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x60a657` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 22 | `0x60a657` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x60a657` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x60a657` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x60a65d` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x17200, 4), (const, 0x84, 4)` | Integer addition |
| 26 | `0x60a65d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x60a65d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x60a663` | **COPY** | `(unique, 0x10000121, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x60a665` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x60a667` | **CBRANCH** | `` | `(ram, 0x60a68b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x60a669` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 32 | `0x60a669` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x60a669` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x60a674` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 35 | `0x60a677` | **CBRANCH** | `` | `(ram, 0x60a689, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x60a679` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 37 | `0x60a679` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x60a679` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x60a684` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 40 | `0x60a687` | **CBRANCH** | `` | `(ram, 0x60a68b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x60a689` | **COPY** | `(unique, 0x10000120, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x60a68b` | **MULTIEQUAL** | `(unique, 0x1000011c, 1)` | `(unique, 0x10000121, 1), (unique, 0x10000121, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x60a68d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5407f0, 8)` | Direct function call |
| 44 | `0x60a68d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x60a692` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x60a698` | **CBRANCH** | `` | `(ram, 0x60a6d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x60a69a` | **BOOL_NEGATE** | `(unique, 0x1000011f, 1)` | `(unique, 0x1000011c, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 48 | `0x60a69c` | **CBRANCH** | `` | `(ram, 0x60a6d4, 1), (unique, 0x1000011f, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x60a69e` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 50 | `0x60a69e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x60a69e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x60a6a6` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 53 | `0x60a6a9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000017a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x60a6a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100001df, 4)` | Load value from memory address |
| 55 | `0x60a6a9` | **PTRSUB** | `(unique, 0x1000017a, 4)` | `(const, 0x0, 4), (const, 0x8d2460, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x60a6a9` | **CAST** | `(unique, 0x100001df, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x60a6af` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 58 | `0x60a6af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x60a6af` | **FLOAT_ADD** | `(unique, 0x10000126, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 60 | `0x60a6af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x60a6b2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000018e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x60a6b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100001e7, 4)` | Load value from memory address |
| 63 | `0x60a6b2` | **PTRSUB** | `(unique, 0x1000018e, 4)` | `(const, 0x0, 4), (const, 0x8d2470, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x60a6b2` | **CAST** | `(unique, 0x100001e7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x60a6bc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x10000126, 4)` | Floating-point less-than |
| | | | | | |
| 66 | `0x60a6c3` | **CBRANCH** | `` | `(ram, 0x60a757, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x60a6c3` | **COPY** | `(unique, 0x1000019f, 4)` | `(unique, 0x10000126, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x60a6cf` | **BRANCH** | `` | `(ram, 0x60a757, 1)` | Unconditional jump to target address |
| 69 | `0x60a6cf` | **COPY** | `(unique, 0x100001a3, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x60a6d6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5407a0, 8)` | Direct function call |
| 71 | `0x60a6d6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x60a6db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x60a6dd` | **CBRANCH** | `` | `(ram, 0x60a716, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x60a6e1` | **CBRANCH** | `` | `(ram, 0x60a716, 1), (unique, 0x1000011c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x60a6e9` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 76 | `0x60a6e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x60a6e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x60a6f1` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 79 | `0x60a6f4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000017e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x60a6f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100001c3, 4)` | Load value from memory address |
| 81 | `0x60a6f4` | **FLOAT_MULT** | `(unique, 0x10000156, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 82 | `0x60a6f4` | **PTRSUB** | `(unique, 0x1000017e, 4)` | `(const, 0x0, 4), (const, 0x8d2464, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x60a6f4` | **CAST** | `(unique, 0x100001c3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x60a6fa` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 85 | `0x60a6fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x60a6fa` | **FLOAT_SUB** | `(unique, 0x1000014e, 4)` | `(unique, 0xa900, 4), (unique, 0x10000156, 4)` | Floating-point subtraction |
| 87 | `0x60a6fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x60a707` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000014e, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 89 | `0x60a70a` | **CBRANCH** | `` | `(ram, 0x60a757, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x60a70e` | **COPY** | `(unique, 0x1000014a, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x60a714` | **BRANCH** | `` | `(ram, 0x60a757, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x60a716` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 93 | `0x60a716` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x60a716` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x60a71c` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 96 | `0x60a71c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x60a71c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x60a727` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 99 | `0x60a72a` | **CBRANCH** | `` | `(ram, 0x60a75a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x60a734` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 101 | `0x60a737` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000182, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x60a737` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100001d3, 4)` | Load value from memory address |
| 103 | `0x60a737` | **FLOAT_MULT** | `(unique, 0x1000013a, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 104 | `0x60a737` | **PTRSUB** | `(unique, 0x10000182, 4)` | `(const, 0x0, 4), (const, 0x8d2468, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x60a737` | **CAST** | `(unique, 0x100001d3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x60a73d` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 107 | `0x60a73d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x60a73d` | **FLOAT_SUB** | `(unique, 0x10000132, 4)` | `(unique, 0xa900, 4), (unique, 0x1000013a, 4)` | Floating-point subtraction |
| 109 | `0x60a73d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x60a74a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000132, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 111 | `0x60a74d` | **CBRANCH** | `` | `(ram, 0x60a757, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x60a751` | **COPY** | `(unique, 0x1000012e, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x60a757` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 114 | `0x60a757` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 115 | `0x60a757` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x60a757` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x60a757` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x60a757` | **MULTIEQUAL** | `(unique, 0x1000012a, 4)` | `(unique, 0x1000019f, 4), (unique, 0x100001a3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x60a757` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x60a75a` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 121 | `0x60a75a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x60a75a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x60a75a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x60a760` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 125 | `0x60a760` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x60a760` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x60a763` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 128 | `0x60a766` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000186, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 129 | `0x60a766` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100001f7, 4)` | Load value from memory address |
| 130 | `0x60a766` | **PTRSUB** | `(unique, 0x10000186, 4)` | `(const, 0x0, 4), (const, 0x8d246c, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x60a766` | **CAST** | `(unique, 0x100001f7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x60a76c` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 133 | `0x60a76c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x60a76c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x60a771` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 136 | `0x60a774` | **CBRANCH** | `` | `(ram, 0x60a7de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x60a776` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000018a, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 138 | `0x60a776` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000203, 4)` | Load value from memory address |
| 139 | `0x60a776` | **FLOAT_DIV** | `(unique, 0x10000085, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 140 | `0x60a776` | **PTRSUB** | `(unique, 0x1000018a, 4)` | `(const, 0x0, 4), (const, 0x8d246c, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x60a776` | **CAST** | `(unique, 0x10000203, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x60a77c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000196, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 143 | `0x60a77c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000207, 4)` | Load value from memory address |
| 144 | `0x60a77c` | **PTRSUB** | `(unique, 0x10000196, 4)` | `(const, 0x0, 4), (const, 0x8d2478, 4)` | Pointer subtraction or struct field offset access |
| 145 | `0x60a77c` | **CAST** | `(unique, 0x10000207, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x60a792` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000085, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 147 | `0x60a795` | **CBRANCH** | `` | `(ram, 0x60a810, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x60a797` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x60a797` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000085, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x60a7a0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x60a550, 8), (const, 0x1, 4), (stack, 0x4, 4)` | Direct function call |
| 151 | `0x60a7a0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x60a7a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 153 | `0x60a7a7` | **CBRANCH** | `` | `(ram, 0x60a803, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x60a7a9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffffc, 4)` | P-code operation |
| | | | | | |
| 155 | `0x60a7ad` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 156 | `0x60a7ad` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 157 | `0x60a7b3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 158 | `0x60a7bd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 159 | `0x60a7c0` | **CBRANCH** | `` | `(ram, 0x60a7ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x60a7c4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 161 | `0x60a7ca` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000019a, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 162 | `0x60a7ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000020b, 4)` | Load value from memory address |
| 163 | `0x60a7ca` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 164 | `0x60a7ca` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 165 | `0x60a7ca` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x60a7ca` | **PTRSUB** | `(unique, 0x1000019a, 4)` | `(const, 0x0, 4), (const, 0x8d247c, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x60a7ca` | **CAST** | `(unique, 0x1000020b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x60a7d3` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 169 | `0x60a7d3` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 170 | `0x60a7db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 171 | `0x60a7db` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x60a7e6` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 173 | `0x60a7e9` | **CBRANCH** | `` | `(ram, 0x60a810, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x60a7eb` | **BOOL_NEGATE** | `(unique, 0x1000011e, 1)` | `(unique, 0x1000011c, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 175 | `0x60a7ed` | **CBRANCH** | `` | `(ram, 0x60a810, 1), (unique, 0x1000011e, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x60a7ef` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000192, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 177 | `0x60a7ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ff, 4)` | Load value from memory address |
| 178 | `0x60a7ef` | **PTRSUB** | `(unique, 0x10000192, 4)` | `(const, 0x0, 4), (const, 0x8d2474, 4)` | Pointer subtraction or struct field offset access |
| 179 | `0x60a7ef` | **CAST** | `(unique, 0x100001ff, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x60a7f5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x60a801` | **BRANCH** | `` | `(ram, 0x60a797, 1)` | Unconditional jump to target address |
| | | | | | |
| 182 | `0x60a803` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 183 | `0x60a803` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 184 | `0x60a803` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x60a809` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 186 | `0x60a809` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 187 | `0x60a809` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x60a809` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x60a810` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| 190 | `0x60a810` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x60a81b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 192 | `0x60a81b` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_DIV** | Floating-point division |