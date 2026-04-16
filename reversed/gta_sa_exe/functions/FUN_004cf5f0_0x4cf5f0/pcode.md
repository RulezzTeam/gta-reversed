# P-code Listing: `FUN_004cf5f0`

> **Function:** `FUN_004cf5f0` | **Entry:** `0x4cf5f0` | **Total ops:** 74

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004cf510` | `0x4cf510` | — | [method.md](../FUN_004cf510_0x4cf510/method.md) | No |
| `FUN_004d0d40` | `0x4d0d40` | — | [method.md](../FUN_004d0d40_0x4d0d40/method.md) | No |
| `FUN_004d0c90` | `0x4d0c90` | — | [method.md](../FUN_004d0c90_0x4d0c90/method.md) | No |
| `_free` | `0x72f430` | — | [method.md](../free_0x72f430/method.md) | No |
| `FUN_004d1190` | `0x4d1190` | — | [method.md](../FUN_004d1190_0x4d1190/method.md) | No |
| `FUN_004cf2f0` | `0x4cf2f0` | — | [method.md](../FUN_004cf2f0_0x4cf2f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cf5fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cf510, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 1 | `0x4cf601` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 2 | `0x4cf601` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x4cf601` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4cf604` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 5 | `0x4cf604` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4cf604` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4cf608` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 8 | `0x4cf60a` | **INT_RIGHT** | `(register, 0x8, 1)` | `(register, 0x4, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 9 | `0x4cf60d` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x4cf60d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x4cf610` | **CBRANCH** | `` | `(ram, 0x4cf636, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4cf612` | **INT_RIGHT** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 13 | `0x4cf615` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x4cf615` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x4cf618` | **CBRANCH** | `` | `(ram, 0x4cf628, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4cf61d` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 17 | `0x4cf61d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x4cf61d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4cf626` | **BRANCH** | `` | `(ram, 0x4cf63a, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x4cf62b` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 21 | `0x4cf62b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4cf62b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4cf634` | **BRANCH** | `` | `(ram, 0x4cf63a, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x4cf636` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4cf63a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x4cf63a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x4cf63c` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 28 | `0x4cf63c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x4cf63c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4cf640` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 31 | `0x4cf640` | **CBRANCH** | `` | `(ram, 0x4cf667, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4cf642` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4cf642` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x4cf648` | **CALL** | `` | `(ram, 0x4d0d40, 8), (register, 0x14, 4)` | Direct function call |
| | | | | | |
| 35 | `0x4cf654` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d0c90, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 36 | `0x4cf659` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 37 | `0x4cf65b` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 38 | `0x4cf65b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x4cf65b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 40 | `0x4cf65b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4cf65f` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 42 | `0x4cf665` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 43 | `0x4cf665` | **CBRANCH** | `` | `(ram, 0x4cf642, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4cf66b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x4cf66d` | **CBRANCH** | `` | `(ram, 0x4cf678, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4cf670` | **CALL** | `` | `(ram, 0x72f430, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 47 | `0x4cf670` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 48 | `0x4cf678` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 49 | `0x4cf678` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x4cf678` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4cf67b` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 52 | `0x4cf67b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x4cf67b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4cf67f` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 55 | `0x4cf68a` | **CBRANCH** | `` | `(ram, 0x4cf6ba, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x4cf68c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x4cf68e` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 58 | `0x4cf68e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x4cf68e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4cf692` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 61 | `0x4cf692` | **CBRANCH** | `` | `(ram, 0x4cf6ac, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x4cf696` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x4cf69b` | **CALL** | `` | `(ram, 0x4d1190, 8)` | Direct function call |
| | | | | | |
| 64 | `0x4cf6a0` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 65 | `0x4cf6a0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x4cf6a0` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 67 | `0x4cf6a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4cf6a4` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 69 | `0x4cf6aa` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 70 | `0x4cf6aa` | **CBRANCH** | `` | `(ram, 0x4cf696, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x4cf6b5` | **CALL** | `` | `(ram, 0x4cf2f0, 8)` | Direct function call |
| 72 | `0x4cf6b5` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 73 | `0x4cf6bf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |