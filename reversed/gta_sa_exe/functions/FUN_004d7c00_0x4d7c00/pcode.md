# P-code Listing: `FUN_004d7c00`

> **Function:** `FUN_004d7c00` | **Entry:** `0x4d7c00` | **Total ops:** 48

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
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined4 * | undefined4 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d7c03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x4d7c03` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x4d7c06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x4d7c08` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000003...` | Store value to memory address |
| 4 | `0x4d7c08` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4d7c08` | **PTRSUB** | `(unique, 0x10000036, 4)` | `(const, 0x0, 4), (const, 0x85f03c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x4d7c0e` | **CBRANCH** | `` | `(ram, 0x4d7c16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4d7c10` | **INT_ADD** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 8 | `0x4d7c16` | **LOAD** | `(unique, 0x1000004e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4d7c16` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4d7c16` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4d7c16` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4d7c19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x4d7c1b` | **CBRANCH** | `` | `(ram, 0x4d7c23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4d7c1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x4d7c20` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 16 | `0x4d7c20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x4d7c20` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x4d7c20` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4d7c20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4d7c23` | **LOAD** | `(unique, 0x10000056, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x4d7c23` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4d7c23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4d7c23` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4d7c26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x4d7c28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x4d7c28` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4d7c28` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x4d7c2f` | **CBRANCH** | `` | `(ram, 0x4d7c37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4d7c31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x4d7c34` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 31 | `0x4d7c34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x4d7c34` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x4d7c34` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4d7c34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4d7c37` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 36 | `0x4d7c37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x4d7c37` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x4d7c3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x4d7c3c` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4d7c3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x4d7c43` | **CBRANCH** | `` | `(ram, 0x4d7c4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x4d7c46` | **CALL** | `` | `(ram, 0x8214bd, 8), (register, 0x4, 4)` | Direct function call |
| 43 | `0x4d7c46` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 44 | `0x4d7c46` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4d7c46` | **COPY** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x4d7c51` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 47 | `0x4d7c51` | **COPY** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |