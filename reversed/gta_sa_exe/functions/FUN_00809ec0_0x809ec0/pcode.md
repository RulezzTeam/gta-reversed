# P-code Listing: `FUN_00809ec0`

> **Function:** `FUN_00809ec0` | **Entry:** `0x809ec0` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00809bf0` | `0x809bf0` | — | [method.md](../FUN_00809bf0_0x809bf0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x809ec7` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x809ec7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x809ec7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x809eca` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x809ecc` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 5 | `0x809ecc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x809ecc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x809ecf` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 8 | `0x809ecf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x809ecf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x809ed2` | **INT_NOTEQUAL** | `(unique, 0x10000041, 1)` | `(unique, 0x1000003d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x809ed4` | **CBRANCH** | `` | `(ram, 0x809ef7, 1), (unique, 0x10000041, 1)` | Conditional branch based on boolean condition |
| 12 | `0x809ed4` | **MULTIEQUAL** | `(unique, 0x10000039, 4)` | `(unique, 0x10000047, 4), (unique, 0x1000004b, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x809ed4` | **MULTIEQUAL** | `(unique, 0x1000003d, 4)` | `(unique, 0x1000004f, 4), (unique, 0x10000053, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x809ed4` | **COPY** | `(unique, 0x10000047, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 15 | `0x809ed4` | **COPY** | `(unique, 0x1000004f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x809ed9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x809bf0, 8), (unique, 0x1000003d, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 17 | `0x809ee1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x809ee3` | **CBRANCH** | `` | `(ram, 0x809f09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x809ee5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000039, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x809ee7` | **CBRANCH** | `` | `(ram, 0x809eee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x809ee9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000003d, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x809eeb` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 23 | `0x809eeb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 24 | `0x809eeb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x809ef0` | **LOAD** | `(unique, 0x10000067, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x809ef0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x809ef0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x809ef5` | **COPY** | `(unique, 0x1000004b, 4)` | `(unique, 0x1000003d, 4)` | Direct copy/assignment of a value |
| 29 | `0x809ef5` | **COPY** | `(unique, 0x10000053, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x809ef7` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x809ef7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x809ef7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x809efd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x809bf0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| | | | | | |
| 34 | `0x809f05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x809f07` | **CBRANCH** | `` | `(ram, 0x809f0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x809f0b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x809f0b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x809f0e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 39 | `0x809f0e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 40 | `0x809f0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000039, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x809f11` | **CBRANCH** | `` | `(ram, 0x809f18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x809f13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x809f15` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 44 | `0x809f15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 45 | `0x809f15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x809f19` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 47 | `0x809f19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x809f19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x809f21` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x809f27` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |