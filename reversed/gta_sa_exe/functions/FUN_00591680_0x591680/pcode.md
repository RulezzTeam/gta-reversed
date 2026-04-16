# P-code Listing: `FUN_00591680`

> **Function:** `FUN_00591680` | **Entry:** `0x591680` | **Total ops:** 60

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
| 0 | `0x591684` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x59168a` | **CBRANCH** | `` | `(ram, 0x5916f5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x591690` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 3 | `0x591692` | **CBRANCH** | `` | `(ram, 0x5916f5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x591694` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 5 | `0x591694` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x591694` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x591697` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 8 | `0x591697` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x591697` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x591697` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x59169f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 12 | `0x5916a4` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x10000044, 4), (unique, 0x6c00, 4)` | Signed integer less-than (<) |
| 13 | `0x5916a4` | **CBRANCH** | `` | `(ram, 0x5916f5, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5916a4` | **CAST** | `(unique, 0x10000044, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5916a6` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 16 | `0x5916a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x5916a6` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x5916a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5916ae` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (stack, 0x10, 4)` | Integer addition |
| | | | | | |
| 20 | `0x5916b3` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x1000004c, 4), (unique, 0x6c00, 4)` | Signed integer less-than (<) |
| 21 | `0x5916b3` | **CBRANCH** | `` | `(ram, 0x5916f5, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5916b3` | **CAST** | `(unique, 0x1000004c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5916b5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5916b9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 25 | `0x5916b9` | **CBRANCH** | `` | `(ram, 0x5916ec, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5916bf` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 27 | `0x5916c2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 28 | `0x5916c4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x68, 4)` | Integer addition |
| 29 | `0x5916c4` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 30 | `0x5916c8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x5916c8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7400, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5916c8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x5916cc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 34 | `0x5916cc` | **CBRANCH** | `` | `(ram, 0x5916e4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x5916d0` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | Integer addition |
| 36 | `0x5916d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 37 | `0x5916d0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5916d0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5916d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x5916d5` | **CBRANCH** | `` | `(ram, 0x5916df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x5916d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x5916d9` | **CBRANCH** | `` | `(ram, 0x5916f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5916db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x5916dd` | **CBRANCH** | `` | `(ram, 0x5916f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x5916df` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 46 | `0x5916e2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 47 | `0x5916e2` | **CBRANCH** | `` | `(ram, 0x5916d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5916e4` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 49 | `0x5916e5` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1e, 4)` | Integer addition |
| | | | | | |
| 50 | `0x5916ea` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 51 | `0x5916ea` | **CBRANCH** | `` | `(ram, 0x5916c8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x5916ef` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x5916f2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 54 | `0x5916f8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x5916f8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x5916f8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x5916fb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x5916fb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 59 | `0x5916fb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |