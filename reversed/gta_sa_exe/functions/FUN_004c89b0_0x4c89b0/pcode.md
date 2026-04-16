# P-code Listing: `FUN_004c89b0`

> **Function:** `FUN_004c89b0` | **Entry:** `0x4c89b0` | **Total ops:** 104

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c89b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x4c89b8` | **PTRSUB** | `(unique, 0x1000008a, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x4c89b8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000008a, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x4c89bf` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x17200, 4), (const, 0x4a, 4)` | Integer addition |
| 4 | `0x4c89bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x4c89bf` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4c89bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4c89c3` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe0, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0x4c89ca` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 9 | `0x4c89ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4c89ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4c89d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x4c89d5` | **CBRANCH** | `` | `(ram, 0x4c89df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4c89d8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x4c89d8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x4c89d8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4c89de` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x4c89de` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 18 | `0x4c89de` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x4c89df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x4c89e2` | **CBRANCH** | `` | `(ram, 0x4c89d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4c89e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x4c89e7` | **CBRANCH** | `` | `(ram, 0x4c8a15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4c89e9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4c89eb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4c89eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000bc, 4)` | Load value from memory address |
| 26 | `0x4c89eb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x4c89eb` | **PTRSUB** | `(unique, 0x1000008e, 4)` | `(const, 0x0, 4), (const, 0xc2baa8, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x4c89eb` | **CAST** | `(unique, 0x100000bc, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4c89f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x4c89f1` | **INT_AND** | `(unique, 0x10000020, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 31 | `0x4c89f4` | **CBRANCH** | `` | `(ram, 0x4c8ad1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4c89fd` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 33 | `0x4c8a03` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x100000c0, 4), (const, 0x2, 4)` | Signed integer division |
| 34 | `0x4c8a03` | **CAST** | `(unique, 0x100000c0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4c8a07` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100000c4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 36 | `0x4c8a07` | **CAST** | `(unique, 0x100000c4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4c8a09` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 38 | `0x4c8a0e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 39 | `0x4c8a0f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 40 | `0x4c8a14` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 41 | `0x4c8a15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x197, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x4c8a1b` | **CBRANCH** | `` | `(ram, 0x4c8a75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x4c8a1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1fc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x4c8a23` | **CBRANCH** | `` | `(ram, 0x4c8a75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x4c8a25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1a9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x4c8a2b` | **CBRANCH** | `` | `(ram, 0x4c8a31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x4c8a2d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x4c8a2f` | **BRANCH** | `` | `(ram, 0x4c89eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x4c8a31` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 50 | `0x4c8a31` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x4c8a31` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x4c8a31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x4c8a34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x4c8a36` | **CBRANCH** | `` | `(ram, 0x4c89eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4c8a38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x4c8a3b` | **CBRANCH** | `` | `(ram, 0x4c8a7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x4c8a3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x4c8a40` | **CBRANCH** | `` | `(ram, 0x4c8a7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4c8a42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x4c8a45` | **CBRANCH** | `` | `(ram, 0x4c8a7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4c8a47` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000092, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4c8a47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a8, 4)` | Load value from memory address |
| 63 | `0x4c8a47` | **PTRSUB** | `(unique, 0x10000092, 4)` | `(const, 0x0, 4), (const, 0xc2baa8, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x4c8a47` | **CAST** | `(unique, 0x100000a8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4c8a4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 66 | `0x4c8a4d` | **INT_AND** | `(unique, 0x10000048, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 67 | `0x4c8a50` | **CBRANCH** | `` | `(ram, 0x4c8a7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x4c8a52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1b9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x4c8a58` | **CBRANCH** | `` | `(ram, 0x4c89d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x4c8a5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x234, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x4c8a64` | **CBRANCH** | `` | `(ram, 0x4c89d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x4c8a6b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x4c8a74` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 74 | `0x4c8a75` | **COPY** | `(register, 0x4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x4c8a77` | **BRANCH** | `` | `(ram, 0x4c89eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x4c8a7c` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 77 | `0x4c8a7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x4c8a7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x4c8a7f` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 80 | `0x4c8a7f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x4c8a82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 82 | `0x4c8a84` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 83 | `0x4c8a84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x4c8a84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4c8a87` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 86 | `0x4c8a87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x4c8a87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4c8a92` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 89 | `0x4c8aa5` | **CBRANCH** | `` | `(ram, 0x4c8a6a, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x4c8aab` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 91 | `0x4c8ab6` | **CBRANCH** | `` | `(ram, 0x4c8a6a, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x4c8abc` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 93 | `0x4c8ac7` | **CBRANCH** | `` | `(ram, 0x4c8a6a, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x4c8aca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x4c8ad0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 96 | `0x4c8ad1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1b5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x4c8ad7` | **CBRANCH** | `` | `(ram, 0x4c8aeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x4c8ad9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1af, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x4c8adf` | **CBRANCH** | `` | `(ram, 0x4c8aeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x4c8ae5` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 101 | `0x4c8aea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 102 | `0x4c8aec` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x4c8af5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_EQUAL** | Floating-point equality comparison |