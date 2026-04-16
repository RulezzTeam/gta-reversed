# P-code Listing: `FUN_00455470`

> **Function:** `FUN_00455470` | **Entry:** `0x455470` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x455471` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x9788c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x455476` | **LOAD** | `(unique, 0x1000002e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x455476` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x455476` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x455476` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000002e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 5 | `0x455479` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x45547b` | **CBRANCH** | `` | `(ram, 0x4554a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x45547d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x45547f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x455481` | **CBRANCH** | `` | `(ram, 0x4554a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x455483` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x455485` | **CBRANCH** | `` | `(ram, 0x4554a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x455488` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 13 | `0x45548d` | **LOAD** | `(unique, 0x10000032, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 14 | `0x45548d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x455492` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x455494` | **CBRANCH** | `` | `(ram, 0x45549c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x455496` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000036, 4)` | Load value from memory address |
| 18 | `0x455496` | **CAST** | `(unique, 0x10000036, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x45549a` | **LOAD** | `(unique, 0x1000003a, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 20 | `0x45549a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x45549a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x45549c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 23 | `0x4554a2` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0x1000003e, 4), (const, 0x19, 4)` | Integer addition |
| 24 | `0x4554a2` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x4554a2` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 26 | `0x4554a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 27 | `0x4554a2` | **CAST** | `(unique, 0x1000003e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 28 | `0x4554a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4554a6` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x4554af` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000046, 4), (const, 0x97d644, 4)` | Signed integer less-than (<) |
| 31 | `0x4554af` | **CBRANCH** | `` | `(ram, 0x455476, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4554af` | **CAST** | `(unique, 0x10000046, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4554b2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |