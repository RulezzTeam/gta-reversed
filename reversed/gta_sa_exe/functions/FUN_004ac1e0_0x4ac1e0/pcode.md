# P-code Listing: `FUN_004ac1e0`

> **Function:** `FUN_004ac1e0` | **Entry:** `0x4ac1e0` | **Total ops:** 80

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
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ac1e9` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4ac1ec` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4ac1ee` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xa9afbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4ac1f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x4ac1f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 5 | `0x4ac1f3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x4ac1f3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x4ac1f3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4ac1f3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4ac1f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x4ac1f6` | **CBRANCH** | `` | `(ram, 0x4ac218, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4ac1f8` | **LOAD** | `(unique, 0x100000b6, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 12 | `0x4ac1f8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4ac1fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x4ac1fc` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 15 | `0x4ac1fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x4ac1fc` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 17 | `0x4ac1fc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4ac1fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4ac203` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x4ac207` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 21 | `0x4ac207` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4ac207` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 23 | `0x4ac207` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4ac207` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4ac20a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x4ac20c` | **CBRANCH** | `` | `(ram, 0x4ac298, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4ac218` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x4ac21b` | **CBRANCH** | `` | `(ram, 0x4ac224, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4ac21b` | **COPY** | `(unique, 0x100000aa, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x4ac21d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 31 | `0x4ac21d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x4ac220` | **CBRANCH** | `` | `(ram, 0x4ac224, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4ac220` | **COPY** | `(unique, 0x100000ae, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x4ac222` | **COPY** | `(unique, 0x100000b2, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x4ac224` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000aa, 4), (unique, 0x100000ae, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x4ac224` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x4ac224` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x4ac227` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 39 | `0x4ac22e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000c2, 4), (const, 0xa9b01c, 4)` | Signed integer less-than (<) |
| 40 | `0x4ac22e` | **CBRANCH** | `` | `(ram, 0x4ac1f3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4ac22e` | **CAST** | `(unique, 0x100000c2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4ac230` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x4ac233` | **CBRANCH** | `` | `(ram, 0x4ac298, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4ac235` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 45 | `0x4ac235` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x4ac23f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x4ac24c` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(const, 0x0, 4), (const, 0xa9afb8, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x4ac24c` | **INT_MULT** | `(unique, 0x10000091, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 49 | `0x4ac24c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007d, 4), (unique, 0x10000091, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x4ac253` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 51 | `0x4ac253` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x4ac25f` | **CBRANCH** | `` | `(ram, 0x4ac269, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4ac264` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6f00, 4)` | Direct function call |
| 54 | `0x4ac264` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x4ac269` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x4ac277` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 57 | `0x4ac277` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4ac277` | **PTRSUB** | `(unique, 0x10000081, 4)` | `(const, 0x0, 4), (const, 0xa9afbc, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x4ac277` | **INT_MULT** | `(unique, 0x10000099, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 60 | `0x4ac277` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4), (unique, 0x10000099, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x4ac27a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 62 | `0x4ac27a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x4ac285` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 64 | `0x4ac288` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| | | | | | |
| 65 | `0x4ac28e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 66 | `0x4ac28e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4ac28e` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0xa9afc0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x4ac28e` | **INT_MULT** | `(unique, 0x100000a1, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 69 | `0x4ac28e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4), (unique, 0x100000a1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x4ac293` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x4ac297` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 72 | `0x4ac297` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x4ac298` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x4ac29b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x4ac29b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x4ac29f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 77 | `0x4ac29f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 78 | `0x4ac29f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 79 | `0x4ac29f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |