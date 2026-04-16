# P-code Listing: `FUN_00544286`

> **Function:** `FUN_00544286` | **Entry:** `0x544286` | **Total ops:** 61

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
| short | short | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x544287` | **COPY** | `(register, 0x18, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x544289` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x54428b` | **CBRANCH** | `` | `(ram, 0x5442e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x544293` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x18, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x544293` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x544296` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 6 | `0x544296` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 7 | `0x544296` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 8 | `0x544296` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 9 | `0x544296` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 10 | `0x544296` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x54429d` | **CBRANCH** | `` | `(ram, 0x5442d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x54429f` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(register, 0x4, 4), (const, 0xb9, 4)` | Integer addition |
| 13 | `0x54429f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x54429f` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x54429f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5442a6` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 17 | `0x5442ab` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (unique, 0x10000035, 4)` | Signed integer less-than (<) |
| 18 | `0x5442ab` | **CBRANCH** | `` | `(ram, 0x5442ce, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5442ab` | **COPY** | `(unique, 0x1000002b, 2)` | `(register, 0x18, 2)` | Direct copy/assignment of a value |
| 20 | `0x5442ab` | **CAST** | `(unique, 0x10000035, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5442b0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 22 | `0x5442b0` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 23 | `0x5442b0` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 24 | `0x5442b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 25 | `0x5442b0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5442b0` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(unique, 0x10000029, 2), (unique, 0x1000002b, 2)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5442b0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5442b7` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 29 | `0x5442b7` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 30 | `0x5442b7` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 31 | `0x5442b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 32 | `0x5442b7` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5442be` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(register, 0x4, 4), (const, 0xb9, 4)` | Integer addition |
| 34 | `0x5442be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x5442be` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x5442be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5442c5` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 38 | `0x5442c6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000045, 2)` | Sign-extend integer to a larger bit-width |
| 39 | `0x5442c6` | **CAST** | `(unique, 0x10000045, 2)` | `(register, 0x8, 2)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5442c9` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 41 | `0x5442cc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x10000047, 4)` | Signed integer less-than (<) |
| 42 | `0x5442cc` | **CBRANCH** | `` | `(ram, 0x5442b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5442cc` | **COPY** | `(unique, 0x10000029, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| 44 | `0x5442cc` | **CAST** | `(unique, 0x10000047, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5442ce` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4), (const, 0xb9, 4)` | Integer addition |
| 46 | `0x5442ce` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x5442ce` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 48 | `0x5442ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 49 | `0x5442ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5442d4` | **BRANCH** | `` | `(ram, 0x5442d7, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x5442d6` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x18, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 52 | `0x5442d7` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(register, 0x4, 4), (const, 0xb9, 4)` | Integer addition |
| 53 | `0x5442d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x5442d7` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x5442d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x5442de` | **INT_ZEXT** | `(register, 0x0, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 57 | `0x5442e1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 2), (unique, 0x10000053, 2)` | Signed integer less-than (<) |
| 58 | `0x5442e1` | **CBRANCH** | `` | `(ram, 0x544293, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5442e1` | **CAST** | `(unique, 0x10000053, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5442e6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |