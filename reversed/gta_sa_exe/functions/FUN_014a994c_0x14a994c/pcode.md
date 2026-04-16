# P-code Listing: `FUN_014a994c`

> **Function:** `FUN_014a994c` | **Entry:** `0x14a994c` | **Total ops:** 89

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
| 0 | `0x14a9953` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14a995a` | **BRANCH** | `` | `(ram, 0x14a9965, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x14a995f` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3 | `0x14a9965` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x14a9969` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 5 | `0x14a9969` | **CBRANCH** | `` | `(ram, 0x14a99b4, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14a996b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x14a9972` | **BRANCH** | `` | `(ram, 0x14a997d, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x14a9977` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x14a997d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x14a9981` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000034, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 11 | `0x14a9981` | **CBRANCH** | `` | `(ram, 0x14a99b2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 12 | `0x14a9981` | **CAST** | `(unique, 0x10000034, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x14a9983` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x14a998a` | **BRANCH** | `` | `(ram, 0x14a9995, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x14a998f` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 16 | `0x14a9995` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x14a9999` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000038, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 18 | `0x14a9999` | **CBRANCH** | `` | `(ram, 0x14a99b0, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 19 | `0x14a9999` | **CAST** | `(unique, 0x10000038, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x14a999e` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 21 | `0x14a99a1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 22 | `0x14a99a4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| | | | | | |
| 23 | `0x14a99aa` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8, 4)` | Integer multiplication |
| 24 | `0x14a99aa` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 25 | `0x14a99aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x14a99aa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x14a99b4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x14a99bb` | **BRANCH** | `` | `(ram, 0x14a99c6, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x14a99c0` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 30 | `0x14a99c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x14a99ca` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 32 | `0x14a99ca` | **CBRANCH** | `` | `(ram, 0x14a9a87, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x14a99d0` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x14a99d7` | **BRANCH** | `` | `(ram, 0x14a99e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x14a99dc` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 36 | `0x14a99e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x14a99e6` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000040, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 38 | `0x14a99e6` | **CBRANCH** | `` | `(ram, 0x14a9a82, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 39 | `0x14a99e6` | **CAST** | `(unique, 0x10000040, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x14a99ec` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x14a99f3` | **BRANCH** | `` | `(ram, 0x14a99fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x14a99f8` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 43 | `0x14a99fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x14a9a02` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000044, 4), (const, 0x40, 4)` | Signed integer less-than (<) |
| 45 | `0x14a9a02` | **CBRANCH** | `` | `(ram, 0x14a9a7d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 46 | `0x14a9a02` | **CAST** | `(unique, 0x10000044, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x14a9a07` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| 48 | `0x14a9a07` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x14a9a0a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 50 | `0x14a9a0a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 51 | `0x14a9a0d` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 52 | `0x14a9a16` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000004c, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 53 | `0x14a9a16` | **CAST** | `(unique, 0x1000004c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x14a9a19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x14a9a1c` | **CBRANCH** | `` | `(ram, 0x14a9a20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x14a9a23` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 57 | `0x14a9a29` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 58 | `0x14a9a29` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(unique, 0x6d00, 4), (const, 0x41a380, 4)` | Integer addition |
| 59 | `0x14a9a29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 60 | `0x14a9a29` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x17200, 4)` | Bitwise AND |
| 61 | `0x14a9a29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 62 | `0x14a9a29` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x14a9a30` | **CBRANCH** | `` | `(ram, 0x14a9a34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x14a9a37` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 65 | `0x14a9a40` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 66 | `0x14a9a43` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 67 | `0x14a9a49` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8, 4)` | Integer multiplication |
| 68 | `0x14a9a49` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 69 | `0x14a9a4f` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000054, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 70 | `0x14a9a4f` | **CAST** | `(unique, 0x10000054, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x14a9a52` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x6c00, 4), (register, 0x8, 4)` | Integer addition |
| 72 | `0x14a9a52` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 73 | `0x14a9a52` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x14a9a59` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 75 | `0x14a9a59` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x6d00, 4), (const, 0x41a360, 4)` | Integer addition |
| 76 | `0x14a9a59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 77 | `0x14a9a59` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x1000002d, 1)` | Bitwise OR |
| 78 | `0x14a9a59` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x14a9a69` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 80 | `0x14a9a6c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 81 | `0x14a9a72` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8, 4)` | Integer multiplication |
| 82 | `0x14a9a72` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 83 | `0x14a9a75` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x6c00, 4), (register, 0x8, 4)` | Integer addition |
| 84 | `0x14a9a75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| 85 | `0x14a9a75` | **SUBPIECE** | `(unique, 0x1000002d, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 86 | `0x14a9a75` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x14a9a78` | **BRANCH** | `` | `(ram, 0x14a99f5, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x14a9a8b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |