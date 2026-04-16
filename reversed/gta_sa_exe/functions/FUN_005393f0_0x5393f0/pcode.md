# P-code Listing: `FUN_005393f0`

> **Function:** `FUN_005393f0` | **Entry:** `0x5393f0` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004aa3f0` | `0x4aa3f0` | — | [method.md](../FUN_004aa3f0_0x4aa3f0/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5393f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x5393f5` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 2 | `0x5393f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x5393f7` | **CBRANCH** | `` | `(ram, 0x53944b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5393f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5393f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000061, 4)` | Load value from memory address |
| 6 | `0x5393f9` | **CAST** | `(unique, 0x10000061, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5393fc` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf6, 1)` | Bitwise AND |
| | | | | | |
| 8 | `0x539401` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x10, 1)` | Bitwise OR |
| | | | | | |
| 9 | `0x539403` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x539405` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000031, 4), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x539405` | **PTRADD** | `(unique, 0x10000031, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x539405` | **PTRADD** | `(unique, 0x10000035, 4)` | `(register, 0x4, 4), (const, 0x19, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x539405` | **PTRADD** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x539405` | **PTRADD** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4), (const, 0x1b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x539405` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000035, 4), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x539405` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000039, 4), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x539405` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003d, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 18 | `0x539408` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 19 | `0x53940a` | **CBRANCH** | `` | `(ram, 0x539414, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x53940c` | **CALL** | `` | `(ram, 0x4aa3f0, 8)` | Direct function call |
| | | | | | |
| 21 | `0x539411` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000041, 4), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x539411` | **PTRADD** | `(unique, 0x10000041, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x539411` | **PTRADD** | `(unique, 0x10000045, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x539411` | **PTRADD** | `(unique, 0x10000049, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x539411` | **PTRADD** | `(unique, 0x1000004d, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x539411` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000045, 4), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x539411` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000049, 4), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x539411` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004d, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 29 | `0x539414` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x539414` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000065, 4)` | Load value from memory address |
| 31 | `0x539414` | **CAST** | `(unique, 0x10000065, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x539417` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x53941a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x53941c` | **CBRANCH** | `` | `(ram, 0x53944a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x53941e` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 36 | `0x53941e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x53941e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x539421` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 39 | `0x539424` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x539427` | **CBRANCH** | `` | `(ram, 0x539431, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x539429` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x17200, 4), (const, 0x730, 4)` | Integer addition |
| 42 | `0x539429` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x539429` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x53942f` | **BRANCH** | `` | `(ram, 0x53943c, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x539431` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x539434` | **CBRANCH** | `` | `(ram, 0x53943c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x539436` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x17200, 4), (const, 0x490, 4)` | Integer addition |
| 48 | `0x539436` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x539436` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x53943c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000075, 4)` | Load value from memory address |
| 51 | `0x53943c` | **CAST** | `(unique, 0x10000075, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x53943e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x539440` | **CBRANCH** | `` | `(ram, 0x539448, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x539443` | **CALL** | `` | `(ram, 0x571a00, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 55 | `0x539448` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000051, 4), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x539448` | **PTRADD** | `(unique, 0x10000051, 4)` | `(register, 0x18, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x539448` | **PTRADD** | `(unique, 0x10000055, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x539448` | **PTRADD** | `(unique, 0x10000059, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x539448` | **PTRADD** | `(unique, 0x1000005d, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x539448` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000055, 4), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x539448` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000059, 4), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x539448` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005d, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 63 | `0x53944c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |