# P-code Listing: `FUN_00827d25`

> **Function:** `FUN_00827d25` | **Entry:** `0x827d25` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__mtinitlocks` | `0x82ac74` | — | [method.md](../mtinitlocks_0x82ac74/method.md) | No |
| `?` | `0x8581dc` | — | — | No |
| `FUN_00827b0c` | `0x827b0c` | — | [method.md](../FUN_00827b0c_0x827b0c/method.md) | No |
| `_calloc` | `0x824416` | — | [method.md](../calloc_0x824416/method.md) | No |
| `?` | `0x8581e4` | — | — | No |
| `?` | `0x8581e8` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef DWORD ulong | typedef DWORD ulong | — |
| typedef BOOL int | typedef BOOL int | — |
| DWORD * | DWORD | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x827d25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82ac74, 8)` | Direct function call |
| 1 | `0x827d25` | **INDIRECT** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x827d2a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x827d2c` | **CBRANCH** | `` | `(ram, 0x827d3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x827d2e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581dc, 8)` | Direct function call |
| 5 | `0x827d2e` | **INDIRECT** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x827d34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x827d3c` | **CBRANCH** | `` | `(ram, 0x827d46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x827d3e` | **CALL** | `` | `(ram, 0x827b0c, 8)` | Direct function call |
| 9 | `0x827d3e` | **INDIRECT** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x827d3e` | **MULTIEQUAL** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x827d43` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x827d45` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 13 | `0x827d45` | **COPY** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x827d4e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824416, 8), (const, 0x1, 4), (const, 0x88, 4)` | Direct function call |
| 15 | `0x827d4e` | **INDIRECT** | `(ram, 0x8e3110, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x827d55` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x827d59` | **CBRANCH** | `` | `(ram, 0x827d8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x827d62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581e4, 8), (ram, 0x8e3110, 4), (register, 0x0, 4)` | Direct function call |
| 19 | `0x827d62` | **INDIRECT** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x827d68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x827d6a` | **CBRANCH** | `` | `(ram, 0x827d8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x827d6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 23 | `0x827d6c` | **INDIRECT** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x827d6c` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4), (const, 0x8e3510, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x827d6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x827d6c` | **CAST** | `(unique, 0x10000085, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x827d73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 28 | `0x827d73` | **INDIRECT** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x827d73` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x827d7a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581e8, 8)` | Direct function call |
| 31 | `0x827d7a` | **INDIRECT** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x827d80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 33 | `0x827d80` | **INDIRECT** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x827d80` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x827d84` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x0, 4)` | Store value to memory address |
| 36 | `0x827d84` | **INDIRECT** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x827d88` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x827d8a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 39 | `0x827d8a` | **COPY** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x827d8b` | **CALL** | `` | `(ram, 0x827b0c, 8)` | Direct function call |
| 41 | `0x827d8b` | **INDIRECT** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x827d8b` | **MULTIEQUAL** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (ram, 0x8e3110, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x827d90` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x827d93` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0x827d93` | **COPY** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |