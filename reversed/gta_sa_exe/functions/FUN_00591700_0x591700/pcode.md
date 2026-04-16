# P-code Listing: `FUN_00591700`

> **Function:** `FUN_00591700` | **Entry:** `0x591700` | **Total ops:** 80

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
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x591704` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x591706` | **CBRANCH** | `` | `(ram, 0x5917b3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x591713` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| | | | | | |
| 3 | `0x591716` | **CBRANCH** | `` | `(ram, 0x5917af, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x59171c` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 5 | `0x59171c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x59171c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x59171f` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 8 | `0x59171f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x59171f` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x59171f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x591727` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 12 | `0x59172c` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x6c00, 4), (unique, 0x1000004c, 4)` | Signed integer less-than-or-equal (<=) |
| 13 | `0x59172c` | **CBRANCH** | `` | `(ram, 0x5917af, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x59172c` | **CAST** | `(unique, 0x1000004c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x591732` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 16 | `0x591732` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x591732` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x591732` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x59173a` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (stack, 0x10, 4)` | Integer addition |
| | | | | | |
| 20 | `0x59173f` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x6c00, 4), (unique, 0x10000054, 4)` | Signed integer less-than-or-equal (<=) |
| 21 | `0x59173f` | **CBRANCH** | `` | `(ram, 0x5917af, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 22 | `0x59173f` | **CAST** | `(unique, 0x10000054, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x591741` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x591745` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 25 | `0x591745` | **CBRANCH** | `` | `(ram, 0x5917af, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x59174b` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 27 | `0x591752` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 28 | `0x591754` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x68, 4)` | Integer addition |
| 29 | `0x591754` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 30 | `0x591758` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x591758` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7400, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x591758` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x59175c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 34 | `0x59175c` | **CBRANCH** | `` | `(ram, 0x5917a3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x591760` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | Integer addition |
| 36 | `0x591760` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 37 | `0x591760` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x591760` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x591763` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x591765` | **CBRANCH** | `` | `(ram, 0x591772, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x591767` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x59176a` | **CBRANCH** | `` | `(ram, 0x591772, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x59176c` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | Integer addition |
| 44 | `0x59176c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xa, 1)` | Store value to memory address |
| 45 | `0x59176c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x591770` | **BRANCH** | `` | `(ram, 0x59179e, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x591772` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x591774` | **CBRANCH** | `` | `(ram, 0x591784, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 49 | `0x591774` | **SUBPIECE** | `(register, 0x8, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 50 | `0x591776` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x591778` | **CBRANCH** | `` | `(ram, 0x59179e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x59177a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x59177c` | **CBRANCH** | `` | `(ram, 0x59179e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x59177e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x591780` | **CBRANCH** | `` | `(ram, 0x59179e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x591784` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x591786` | **CBRANCH** | `` | `(ram, 0x591797, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x591788` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x59178b` | **CBRANCH** | `` | `(ram, 0x5917af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x59178d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x591790` | **CBRANCH** | `` | `(ram, 0x59179e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x591792` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | Integer addition |
| 63 | `0x591792` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x4, 1)` | Store value to memory address |
| 64 | `0x591792` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x591795` | **BRANCH** | `` | `(ram, 0x59179e, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x591797` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x591799` | **CBRANCH** | `` | `(ram, 0x59179e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x59179b` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | Integer addition |
| 69 | `0x59179b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x8, 1)` | Store value to memory address |
| 70 | `0x59179b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x59179e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 72 | `0x5917a1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 73 | `0x5917a1` | **CBRANCH** | `` | `(ram, 0x591760, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x5917a7` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 75 | `0x5917a8` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1e, 4)` | Integer addition |
| | | | | | |
| 76 | `0x5917ad` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 77 | `0x5917ad` | **CBRANCH** | `` | `(ram, 0x591758, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x5917b3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 79 | `0x5917b3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |