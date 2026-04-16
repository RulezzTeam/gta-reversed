# P-code Listing: `FUN_0078492e`

> **Function:** `FUN_0078492e` | **Entry:** `0x78492e` | **Total ops:** 41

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
| `FUN_00781ed0` | `0x781ed0` | — | [method.md](../FUN_00781ed0_0x781ed0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x784932` | **LOAD** | `(unique, 0x10000057, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x784932` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x784932` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x784935` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x784938` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000004...` | Store value to memory address |
| 5 | `0x784938` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0x87b0d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x78493e` | **CBRANCH** | `` | `(ram, 0x784946, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x784940` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005b, 4)` | Load value from memory address |
| 8 | `0x784940` | **CAST** | `(unique, 0x1000005b, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x784944` | **LOAD** | `(unique, 0x1000005f, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 10 | `0x784944` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x784944` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x784946` | **LOAD** | `(unique, 0x10000063, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x784946` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x784946` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x784949` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x78494b` | **CBRANCH** | `` | `(ram, 0x784953, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x78494d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000067, 4)` | Load value from memory address |
| 18 | `0x78494d` | **CAST** | `(unique, 0x10000067, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x784951` | **LOAD** | `(unique, 0x1000006b, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 20 | `0x784951` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x784951` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x784955` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x784958` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x784959` | **LOAD** | `(unique, 0x1000006f, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 25 | `0x784959` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x87300, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x784959` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x784959` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x78495b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x78495d` | **CBRANCH** | `` | `(ram, 0x784965, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x78495f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000073, 4)` | Load value from memory address |
| 31 | `0x78495f` | **CAST** | `(unique, 0x10000073, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x784963` | **LOAD** | `(unique, 0x10000077, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 33 | `0x784963` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 34 | `0x784963` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x784965` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x784968` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 37 | `0x784968` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x784969` | **CBRANCH** | `` | `(ram, 0x784959, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x784970` | **CALL** | `` | `(ram, 0x781ed0, 8)` | Direct function call |
| 40 | `0x784970` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |