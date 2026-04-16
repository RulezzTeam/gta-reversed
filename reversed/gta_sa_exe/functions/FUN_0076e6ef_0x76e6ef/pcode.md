# P-code Listing: `FUN_0076e6ef`

> **Function:** `FUN_0076e6ef` | **Entry:** `0x76e6ef` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76e6f1` | **LOAD** | `(unique, 0x1000001b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x76e6f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x76e6f1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x76e6f4` | **LOAD** | `(unique, 0x1000001f, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 4 | `0x76e6f4` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 5 | `0x76e6f4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x76e6f6` | **CBRANCH** | `` | `(ram, 0x76e73e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x76e6f8` | **LOAD** | `(unique, 0x10000023, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 8 | `0x76e6f8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x76e6fa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x76e6fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x76e6ff` | **CBRANCH** | `` | `(ram, 0x76e743, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x76e701` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x76e704` | **CBRANCH** | `` | `(ram, 0x76e736, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x76e706` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x76e709` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x6600, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 16 | `0x76e70b` | **CBRANCH** | `` | `(ram, 0x76e717, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x76e70d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x76e70d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x76e710` | **CBRANCH** | `` | `(ram, 0x76e717, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x76e712` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x76e715` | **BRANCH** | `` | `(ram, 0x76e731, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x76e71c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x76e71f` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 24 | `0x76e721` | **CBRANCH** | `` | `(ram, 0x76e736, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x76e723` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x76e723` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x76e723` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x76e727` | **CBRANCH** | `` | `(ram, 0x76e736, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x76e729` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x76e729` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x76e72c` | **CBRANCH** | `` | `(ram, 0x76e736, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x76e72e` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x76e731` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x76e731` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x76e731` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 36 | `0x76e731` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x76e731` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x76e734` | **BRANCH** | `` | `(ram, 0x76e737, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x76e736` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x76e737` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 41 | `0x76e737` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x76e739` | **LOAD** | `(unique, 0x10000027, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x76e739` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 44 | `0x76e739` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x76e739` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x76e73c` | **CBRANCH** | `` | `(ram, 0x76e6f8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x76e740` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x76e740` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x76e742` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 50 | `0x76e742` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |