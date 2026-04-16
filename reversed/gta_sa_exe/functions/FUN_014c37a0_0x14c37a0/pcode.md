# P-code Listing: `FUN_014c37a0`

> **Function:** `FUN_014c37a0` | **Entry:** `0x14c37a0` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1000600c, 4)` | — | — | Yes |
| `?` | `(ram, 0x10006090, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c37ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x14c37ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x14c37af` | **CALLIND** | `` | `(ram, 0x1000600c, 4), (unique, 0x17200, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 3 | `0x14c37af` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14c37af` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14c37af` | **INDIRECT** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14c37af` | **INDIRECT** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14c37af` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x14c37b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009390, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x14c37bb` | **CBRANCH** | `` | `(ram, 0x14c37c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x14c37bd` | **LOAD** | `(unique, 0x1000004c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x14c37bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x14c37bd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x14c37c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x10000050, 4)` | Integer inequality comparison (!=) |
| 14 | `0x14c37c5` | **MULTIEQUAL** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x14c37c5` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0x10007370, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x14c37c5` | **CAST** | `(unique, 0x10000050, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x14c37cb` | **CBRANCH** | `` | `(ram, 0x14c37ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x14c37cd` | **LOAD** | `(unique, 0x10000054, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x14c37cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x14c37cd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x14c37d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x14c37d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 23 | `0x14c37d5` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14c37d5` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14c37d5` | **INDIRECT** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14c37d5` | **INDIRECT** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14c37d5` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x14c37d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x14c37d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x14c37d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x14c37dc` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 32 | `0x14c37dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 33 | `0x14c37dc` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14c37dc` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14c37dc` | **INDIRECT** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14c37dc` | **INDIRECT** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14c37dc` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14c37dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x14c37e5` | **CALLIND** | `` | `(ram, 0x10006090, 4), (ram, 0x1000a028, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 40 | `0x14c37e5` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x14c37e5` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14c37e5` | **INDIRECT** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14c37e5` | **INDIRECT** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x14c37e5` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x14c37ec` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 46 | `0x14c37ec` | **COPY** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4)` | Direct copy/assignment of a value |
| 47 | `0x14c37ec` | **COPY** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4)` | Direct copy/assignment of a value |
| 48 | `0x14c37ec` | **COPY** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4)` | Direct copy/assignment of a value |
| 49 | `0x14c37ec` | **COPY** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4)` | Direct copy/assignment of a value |
| 50 | `0x14c37ec` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x14c37ed` | **COPY** | `(ram, 0x10007380, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x14c37f5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 53 | `0x14c37f5` | **COPY** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4)` | Direct copy/assignment of a value |
| 54 | `0x14c37f5` | **COPY** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4)` | Direct copy/assignment of a value |
| 55 | `0x14c37f5` | **COPY** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4)` | Direct copy/assignment of a value |
| 56 | `0x14c37f5` | **COPY** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4)` | Direct copy/assignment of a value |
| 57 | `0x14c37f5` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |