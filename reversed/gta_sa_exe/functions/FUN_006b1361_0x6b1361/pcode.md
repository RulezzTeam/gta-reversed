# P-code Listing: `FUN_006b1361`

> **Function:** `FUN_006b1361` | **Entry:** `0x6b1361` | **Total ops:** 74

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
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_006f4920` | `0x6f4920` | — | [method.md](../FUN_006f4920_0x6f4920/method.md) | No |
| `FUN_006d2700` | `0x6d2700` | — | [method.md](../FUN_006d2700_0x6d2700/method.md) | No |
| `FUN_006a8580` | `0x6a8580` | — | [method.md](../FUN_006a8580_0x6a8580/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short * | short | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b1361` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6c2180, 8)` | Direct function call |
| | | | | | |
| 1 | `0x6b1369` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c26a0, 8)` | Direct function call |
| | | | | | |
| 2 | `0x6b1370` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x18, 4), (const, 0x648, 4)` | Integer addition |
| 3 | `0x6b1370` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 4 | `0x6b1370` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 5 | `0x6b1370` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 6 | `0x6b1370` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6b137a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x6b137c` | **CBRANCH** | `` | `(ram, 0x6b146e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6b1382` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 10 | `0x6b1382` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x6b1382` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x6b1382` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6b1386` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 14 | `0x6b1386` | **PTRSUB** | `(unique, 0x1000009b, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b1386` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000009b, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x6b138d` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 17 | `0x6b138d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x6b138d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6b1397` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 20 | `0x6b1397` | **INT_LEFT** | `(register, 0x1c, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 21 | `0x6b1397` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 22 | `0x6b1399` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x17200, 4), (const, 0x310, 4)` | Integer addition |
| 23 | `0x6b1399` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x6b1399` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Bitwise AND |
| 25 | `0x6b1399` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x6b1399` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x6b139f` | **CBRANCH** | `` | `(ram, 0x6b146e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x6b13a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x6b13a8` | **CBRANCH** | `` | `(ram, 0x6b1430, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x6b13ae` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(register, 0x18, 4), (const, 0x384, 4)` | Integer addition |
| 31 | `0x6b13ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x6b13ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6b13b4` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 34 | `0x6b13b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x6b13b4` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x10000000, 4)` | Bitwise AND |
| 36 | `0x6b13b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x6b13b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x6b13be` | **CBRANCH** | `` | `(ram, 0x6b146e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x6b13c4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x6b13c6` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(register, 0x18, 4), (const, 0x6ac, 4)` | Integer addition |
| 41 | `0x6b13c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x6b13d0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 43 | `0x6b13d0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6800, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x6b13d0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x6b13d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x6b13d7` | **CBRANCH** | `` | `(ram, 0x6b13f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x6b13d9` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 48 | `0x6b13dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x6b13de` | **CBRANCH** | `` | `(ram, 0x6b146e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x6b13e4` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 51 | `0x6b13e5` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x6b13eb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 53 | `0x6b13eb` | **CBRANCH** | `` | `(ram, 0x6b13d0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x6b13f1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 55 | `0x6b13f4` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 56 | `0x6b1424` | **CALL** | `` | `(ram, 0x6f4920, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 57 | `0x6b142d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 58 | `0x6b1430` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x6b1433` | **CBRANCH** | `` | `(ram, 0x6b1446, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x6b143a` | **CALL** | `` | `(ram, 0x6d2700, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 61 | `0x6b1443` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 62 | `0x6b1446` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x6b1449` | **CBRANCH** | `` | `(ram, 0x6b146e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x6b144f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x6b1451` | **CBRANCH** | `` | `(ram, 0x6b145d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x6b1458` | **CALL** | `` | `(ram, 0x6a8580, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 67 | `0x6b145d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x18, 4), (const, 0x648, 4)` | Integer addition |
| 68 | `0x6b145d` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 69 | `0x6b145d` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 70 | `0x6b145d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 71 | `0x6b145d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x6b1469` | **CALL** | `` | `(ram, 0x6d2700, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 73 | `0x6b1472` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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