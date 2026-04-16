# P-code Listing: `FUN_0054f560`

> **Function:** `FUN_0054f560` | **Entry:** `0x54f560` | **Total ops:** 81

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f3b0` | `0x54f3b0` | — | [method.md](../FUN_0054f3b0_0x54f3b0/method.md) | No |
| `FUN_0054e9d0` | `0x54e9d0` | — | [method.md](../FUN_0054e9d0_0x54e9d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54f560` | **COPY** | `(unique, 0x10000024, 4)` | `(ram, 0xb74428, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x54f563` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2 | `0x54f563` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x54f563` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x54f566` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x54f568` | **CBRANCH** | `` | `(ram, 0x54f5cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x54f56f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb74428, 4), (unique, 0x10000020, 4)` | Integer inequality comparison (!=) |
| 7 | `0x54f56f` | **PTRSUB** | `(unique, 0x10000020, 4)` | `(const, 0x0, 4), (const, 0xb7442c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x54f574` | **CBRANCH** | `` | `(ram, 0x54f5ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x54f576` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74428, 4), (const, 0x50, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x54f576` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000034, 4)` | Load value from memory address |
| 11 | `0x54f576` | **CAST** | `(unique, 0x10000034, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x54f579` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74428, 4), (const, 0x4c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x54f579` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000038, 4)` | Load value from memory address |
| 14 | `0x54f579` | **CAST** | `(unique, 0x10000038, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x54f57c` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 16 | `0x54f57c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 17 | `0x54f57c` | **INDIRECT** | `(ram, 0xb742d8, 4)` | `(ram, 0xb742d8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x54f57c` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x54f57c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x54f57f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4), (const, 0x4c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x54f57f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000040, 4)` | Load value from memory address |
| 22 | `0x54f57f` | **CAST** | `(unique, 0x10000040, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x54f582` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4), (const, 0x50, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x54f582` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000044, 4)` | Load value from memory address |
| 25 | `0x54f582` | **CAST** | `(unique, 0x10000044, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x54f585` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 27 | `0x54f585` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 28 | `0x54f585` | **INDIRECT** | `(ram, 0xb742d8, 4)` | `(ram, 0xb742d8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x54f585` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x54f585` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x54f58e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4), (const, 0x50, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x54f58e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4), (ram, 0xb742d...` | Store value to memory address |
| 33 | `0x54f58e` | **INDIRECT** | `(ram, 0xb742d8, 4)` | `(ram, 0xb742d8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x54f58e` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x54f58e` | **CAST** | `(unique, 0x1000004c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x54f597` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x10000050, 4), (const, 0x4c, 4)` | Integer addition |
| 37 | `0x54f597` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 38 | `0x54f597` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x54f597` | **CAST** | `(unique, 0x10000050, 4)` | `(ram, 0xb742d8, 4)` | Type cast without changing bit representation |
| 40 | `0x54f597` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x54f59a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4), (const, 0x4c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x54f59a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000058, 4), (unique, 0x10...` | Store value to memory address |
| 43 | `0x54f59a` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x54f59a` | **PTRSUB** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4), (const, 0xb74288, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x54f59a` | **CAST** | `(unique, 0x10000058, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x54f5a1` | **COPY** | `(ram, 0xb742d8, 4)` | `(unique, 0x10000024, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x54f5a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4), (const, 0x48, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x54f5a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4), (register, 0x...` | Store value to memory address |
| 49 | `0x54f5a6` | **INDIRECT** | `(ram, 0xb742d8, 4)` | `(ram, 0xb742d8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x54f5a6` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x54f5a6` | **CAST** | `(unique, 0x1000005c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x54f5a9` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 53 | `0x54f5a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 54 | `0x54f5a9` | **INDIRECT** | `(ram, 0xb742d8, 4)` | `(ram, 0xb742d8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x54f5a9` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x54f5a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x54f5ad` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 58 | `0x54f5ad` | **COPY** | `(ram, 0xb742d8, 4)` | `(ram, 0xb742d8, 4)` | Direct copy/assignment of a value |
| 59 | `0x54f5ad` | **COPY** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x54f5b6` | **CALL** | `` | `(ram, 0x54f3b0, 8)` | Direct function call |
| 61 | `0x54f5b6` | **INDIRECT** | `(ram, 0xb742d8, 4)` | `(ram, 0xb742d8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x54f5b6` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x54f5c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x54e9d0, 8)` | Direct function call |
| 64 | `0x54f5c0` | **INDIRECT** | `(ram, 0xb742d8, 4)` | `(ram, 0xb742d8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x54f5c0` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x54f5c5` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 67 | `0x54f5c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 68 | `0x54f5c5` | **INDIRECT** | `(ram, 0xb742d8, 4)` | `(ram, 0xb742d8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x54f5c5` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x54f5c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x54f5c8` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 72 | `0x54f5c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 73 | `0x54f5c8` | **INDIRECT** | `(ram, 0xb742d8, 4)` | `(ram, 0xb742d8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x54f5c8` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x54f5c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x54f5cb` | **MULTIEQUAL** | `(ram, 0xb742d8, 4)` | `(ram, 0xb742d8, 4), (ram, 0xb742d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x54f5cb` | **MULTIEQUAL** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (ram, 0xb74428, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x54f5cc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 79 | `0x54f5cc` | **COPY** | `(ram, 0xb742d8, 4)` | `(ram, 0xb742d8, 4)` | Direct copy/assignment of a value |
| 80 | `0x54f5cc` | **COPY** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |