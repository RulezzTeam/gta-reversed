# P-code Listing: `FUN_0052fca0`

> **Function:** `FUN_0052fca0` | **Entry:** `0x52fca0` | **Total ops:** 65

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52fcaa` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xcd0, 4)` | Integer addition |
| 1 | `0x52fcaa` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 2 | `0x52fcaa` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 3 | `0x52fcaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 4 | `0x52fcaa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 5 | `0x52fcaa` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x52fcba` | **CBRANCH** | `` | `(ram, 0x52fcc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x52fcbc` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(stack, 0xc, 4), (const, 0x1a, 4)` | Integer addition |
| 8 | `0x52fcbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 9 | `0x52fcbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x52fcc1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1170, 4)` | Integer addition |
| 11 | `0x52fcc1` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 12 | `0x52fcc1` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 13 | `0x52fcc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 14 | `0x52fcc1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x52fccb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x52fccd` | **CBRANCH** | `` | `(ram, 0x52fce3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x52fccf` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(stack, 0xc, 4), (const, 0x16, 4)` | Integer addition |
| 18 | `0x52fccf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x52fccf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 20 | `0x52fccf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x52fcd3` | **CBRANCH** | `` | `(ram, 0x52fcdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x52fcd5` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 23 | `0x52fcd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 24 | `0x52fcd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x52fcd9` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(stack, 0xc, 4), (const, 0x16, 4)` | Integer addition |
| 26 | `0x52fcd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 27 | `0x52fcd9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x52fcdd` | **BRANCH** | `` | `(ram, 0x52fce3, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x52fcdf` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 30 | `0x52fcdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 31 | `0x52fcdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x52fce3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1150, 4)` | Integer addition |
| 33 | `0x52fce3` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 34 | `0x52fce3` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 35 | `0x52fce3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 36 | `0x52fce3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 37 | `0x52fce3` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x52fcea` | **CBRANCH** | `` | `(ram, 0x52fd00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x52fcec` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 40 | `0x52fcec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x52fcec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 42 | `0x52fcec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x52fcf0` | **CBRANCH** | `` | `(ram, 0x52fcfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x52fcf2` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 45 | `0x52fcf2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 46 | `0x52fcf2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x52fcf6` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(stack, 0xc, 4), (const, 0x16, 4)` | Integer addition |
| 48 | `0x52fcf6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 49 | `0x52fcf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x52fcfa` | **BRANCH** | `` | `(ram, 0x52fd00, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x52fcfc` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(stack, 0xc, 4), (const, 0x16, 4)` | Integer addition |
| 52 | `0x52fcfc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 53 | `0x52fcfc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x52fd00` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1130, 4)` | Integer addition |
| 55 | `0x52fd00` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 56 | `0x52fd00` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 57 | `0x52fd00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 58 | `0x52fd00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 59 | `0x52fd00` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x52fd09` | **CBRANCH** | `` | `(ram, 0x52fd0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x52fd0b` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(stack, 0xc, 4), (const, 0x28, 4)` | Integer addition |
| 62 | `0x52fd0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 63 | `0x52fd0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x52fd11` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |