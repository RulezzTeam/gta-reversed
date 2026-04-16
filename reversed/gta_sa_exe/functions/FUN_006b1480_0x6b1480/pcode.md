# P-code Listing: `FUN_006b1480`

> **Function:** `FUN_006b1480` | **Entry:** `0x6b1480` | **Total ops:** 106

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006c2180` | `0x6c2180` | — | [method.md](../FUN_006c2180_0x6c2180/method.md) | No |
| `FUN_006c26a0` | `0x6c26a0` | — | [method.md](../FUN_006c26a0_0x6c26a0/method.md) | No |
| `FUN_006d2700` | `0x6d2700` | — | [method.md](../FUN_006d2700_0x6d2700/method.md) | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `FUN_006f4920` | `0x6f4920` | — | [method.md](../FUN_006f4920_0x6f4920/method.md) | No |
| `FUN_004f6420` | `0x4f6420` | — | [method.md](../FUN_004f6420_0x4f6420/method.md) | No |
| `FUN_006a8580` | `0x6a8580` | — | [method.md](../FUN_006a8580_0x6a8580/method.md) | No |
| `FUN_0071c2b0` | `0x71c2b0` | — | [method.md](../FUN_0071c2b0_0x71c2b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| float10 | float10 | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b1491` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6c2180, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x6b1499` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c26a0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 2 | `0x6b14a0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x648, 4)` | Integer addition |
| 3 | `0x6b14a0` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 4 | `0x6b14a0` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 5 | `0x6b14a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 6 | `0x6b14a0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6b14aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x6b14ac` | **CBRANCH** | `` | `(ram, 0x6b15eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6b14b2` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 10 | `0x6b14b2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x6b14b2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x6b14b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6b14b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 14 | `0x6b14b6` | **PTRSUB** | `(unique, 0x100000f0, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b14b6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f0, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x6b14bd` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 17 | `0x6b14bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x6b14bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6b14c7` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 20 | `0x6b14c7` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 21 | `0x6b14c7` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 22 | `0x6b14c9` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x17200, 4), (const, 0x310, 4)` | Integer addition |
| 23 | `0x6b14c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x6b14c9` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise AND |
| 25 | `0x6b14c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x6b14c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x6b14cf` | **CBRANCH** | `` | `(ram, 0x6b15eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x6b14d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x6b14d8` | **CBRANCH** | `` | `(ram, 0x6b1580, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x6b14de` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 31 | `0x6b14de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x6b14de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6b14e4` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 34 | `0x6b14e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x6b14e4` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x10000000, 4)` | Bitwise AND |
| 36 | `0x6b14e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x6b14e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x6b14ee` | **CBRANCH** | `` | `(ram, 0x6b15eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x6b14f4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x6b14f6` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(register, 0x4, 4), (const, 0x6ac, 4)` | Integer addition |
| 41 | `0x6b14f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x6b1500` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 43 | `0x6b1500` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6800, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x6b1500` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x6b1503` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x6b1507` | **CBRANCH** | `` | `(ram, 0x6b1531, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x6b1509` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 48 | `0x6b150c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x6b150e` | **CBRANCH** | `` | `(ram, 0x6b1568, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x6b1510` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 51 | `0x6b1511` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x6b1517` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 53 | `0x6b1517` | **CBRANCH** | `` | `(ram, 0x6b1500, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x6b1519` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x648, 4)` | Integer addition |
| 55 | `0x6b1519` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 56 | `0x6b1519` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 57 | `0x6b1519` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 58 | `0x6b1519` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x6b1525` | **CALL** | `` | `(ram, 0x6d2700, 8), (unique, 0x17200, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 60 | `0x6b152e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 61 | `0x6b1531` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x6b1534` | **CBRANCH** | `` | `(ram, 0x6b1568, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x6b1536` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x6b1539` | **CBRANCH** | `` | `(ram, 0x6b1568, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x6b153b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x6b153e` | **CBRANCH** | `` | `(ram, 0x6b1568, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x6b154a` | **CALL** | `(unique, 0x10000120, 10)` | `(ram, 0x41bd90, 8), (const, 0xbe4ccccd, 4), (const, 0xbf0...` | Direct function call |
| 68 | `0x6b154a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000120, 10)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x6b154f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 70 | `0x6b1563` | **CALL** | `` | `(ram, 0x6f4920, 8), (register, 0x0, 4), (const, 0x1, 4), ...` | Direct function call |
| | | | | | |
| 71 | `0x6b1568` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x648, 4)` | Integer addition |
| 72 | `0x6b1568` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 73 | `0x6b1568` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 74 | `0x6b1568` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 75 | `0x6b1568` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x6b1574` | **CALL** | `` | `(ram, 0x6d2700, 8), (unique, 0x17200, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 77 | `0x6b157d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 78 | `0x6b1580` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x6b1583` | **CBRANCH** | `` | `(ram, 0x6b15b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x6b1585` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x6b1588` | **CBRANCH** | `` | `(ram, 0x6b1599, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x6b1594` | **CALL** | `` | `(ram, 0x4f6420, 8), (const, 0x5b, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 83 | `0x6b1599` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x648, 4)` | Integer addition |
| 84 | `0x6b1599` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 85 | `0x6b1599` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 86 | `0x6b1599` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 87 | `0x6b1599` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x6b15a5` | **CALL** | `` | `(ram, 0x6d2700, 8), (unique, 0x17200, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 89 | `0x6b15ae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 90 | `0x6b15b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x6b15b4` | **CBRANCH** | `` | `(ram, 0x6b15eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x6b15ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x6b15bc` | **CBRANCH** | `` | `(ram, 0x6b15ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x6b15c3` | **CALL** | `` | `(ram, 0x6a8580, 8), (register, 0x0, 4), (const, 0x5, 4)` | Direct function call |
| | | | | | |
| 95 | `0x6b15c8` | **BRANCH** | `` | `(ram, 0x6b15da, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x6b15ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x6b15cd` | **CBRANCH** | `` | `(ram, 0x6b15da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x6b15d2` | **CALL** | `` | `(ram, 0x71c2b0, 8)` | Direct function call |
| | | | | | |
| 99 | `0x6b15da` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x648, 4)` | Integer addition |
| 100 | `0x6b15da` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 101 | `0x6b15da` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 102 | `0x6b15da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 103 | `0x6b15da` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x6b15e6` | **CALL** | `` | `(ram, 0x6d2700, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 105 | `0x6b15ef` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **FLOAT2FLOAT** | P-code operation |
| **BRANCH** | Unconditional jump to target address |