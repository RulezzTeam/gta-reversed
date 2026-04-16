# P-code Listing: `FUN_005ca890`

> **Function:** `FUN_005ca890` | **Entry:** `0x5ca890` | **Total ops:** 78

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ca896` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x5ca896` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5ca896` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5ca89b` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(register, 0x18, 4), (const, 0x118, 4)` | Integer addition |
| 4 | `0x5ca89b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x5ca89b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5ca8a2` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(register, 0x18, 4), (const, 0x184, 4)` | Integer addition |
| 7 | `0x5ca8a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x5ca8a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5ca8b3` | **LOAD** | `(unique, 0x1000006b, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 10 | `0x5ca8b3` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x5ca8b3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5ca8b5` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 13 | `0x5ca8b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 14 | `0x5ca8b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5ca8b8` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 16 | `0x5ca8b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x5ca8b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5ca8bb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 19 | `0x5ca8bb` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 20 | `0x5ca8be` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 21 | `0x5ca8be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 22 | `0x5ca8be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5ca8c1` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 24 | `0x5ca8c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x5ca8c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5ca8c4` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(register, 0x18, 4), (const, 0xc4, 4)` | Integer addition |
| 27 | `0x5ca8c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x5ca8c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5ca8cd` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5ca8d1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 31 | `0x5ca8d1` | **CBRANCH** | `` | `(ram, 0x5ca931, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5ca8d3` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 33 | `0x5ca8da` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 34 | `0x5ca8da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5ca8e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x5ca8e0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5ca8e0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5ca8e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x5ca8e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 40 | `0x5ca8e3` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 41 | `0x5ca8e8` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(register, 0x18, 4), (const, 0x118, 4)` | Integer addition |
| 42 | `0x5ca8e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x5ca8e8` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer division |
| 44 | `0x5ca8e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5ca8f2` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 46 | `0x5ca8f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x5ca8f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5ca8f5` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 49 | `0x5ca907` | **LOAD** | `(unique, 0x1000008f, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 50 | `0x5ca907` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 51 | `0x5ca907` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5ca90d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 53 | `0x5ca90d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 54 | `0x5ca914` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 55 | `0x5ca914` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x5ca914` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5ca917` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 58 | `0x5ca917` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 59 | `0x5ca917` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 60 | `0x5ca917` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x5ca91a` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 62 | `0x5ca91a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x5ca91a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5ca91d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 65 | `0x5ca91d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x6c00, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 66 | `0x5ca923` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 67 | `0x5ca923` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 68 | `0x5ca923` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 69 | `0x5ca923` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x5ca926` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 71 | `0x5ca926` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x5ca926` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x5ca929` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 74 | `0x5ca92a` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x5ca92f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 76 | `0x5ca92f` | **CBRANCH** | `` | `(ram, 0x5ca8e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x5ca937` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SDIV** | Signed integer division |
| **RETURN** | Return from current function |