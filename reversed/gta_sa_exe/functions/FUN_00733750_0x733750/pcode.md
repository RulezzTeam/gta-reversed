# P-code Listing: `FUN_00733750`

> **Function:** `FUN_00733750` | **Entry:** `0x733750` | **Total ops:** 43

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
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x733760` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x733760` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x733760` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x733763` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(ram, 0x8d6090, 4), (unique, 0x17200, 4)` | Integer addition |
| 4 | `0x733763` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x8, 4)` | Store value to memory address |
| 5 | `0x733763` | **INDIRECT** | `(ram, 0x8d6090, 4)` | `(ram, 0x8d6090, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x733763` | **INDIRECT** | `(ram, 0x8d6094, 4)` | `(ram, 0x8d6094, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x733763` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x733766` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x73376a` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 10 | `0x73376a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x73376a` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 12 | `0x73376a` | **INDIRECT** | `(ram, 0x8d6090, 4)` | `(ram, 0x8d6090, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x73376a` | **INDIRECT** | `(ram, 0x8d6094, 4)` | `(ram, 0x8d6094, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x73376a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x73376d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x73376f` | **CBRANCH** | `` | `(ram, 0x73379a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x733771` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x733771` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x733774` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x733777` | **CBRANCH** | `` | `(ram, 0x73378d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x733779` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x73377c` | **CBRANCH** | `` | `(ram, 0x73378d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x733783` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(ram, 0x8d6094, 4), (stack, 0x4, 4)` | Integer addition |
| 24 | `0x733783` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 25 | `0x733783` | **INDIRECT** | `(ram, 0x8d6090, 4)` | `(ram, 0x8d6090, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x733783` | **INDIRECT** | `(ram, 0x8d6094, 4)` | `(ram, 0x8d6094, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x733783` | **PTRSUB** | `(unique, 0x10000021, 4)` | `(const, 0x0, 4), (const, 0x7336f0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x733783` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x73378c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 30 | `0x73378c` | **COPY** | `(ram, 0x8d6090, 4)` | `(ram, 0x8d6090, 4)` | Direct copy/assignment of a value |
| 31 | `0x73378c` | **COPY** | `(ram, 0x8d6094, 4)` | `(ram, 0x8d6094, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x733793` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(ram, 0x8d6094, 4), (stack, 0x4, 4)` | Integer addition |
| 33 | `0x733793` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 34 | `0x733793` | **INDIRECT** | `(ram, 0x8d6090, 4)` | `(ram, 0x8d6090, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x733793` | **INDIRECT** | `(ram, 0x8d6094, 4)` | `(ram, 0x8d6094, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x733793` | **PTRSUB** | `(unique, 0x1000001d, 4)` | `(const, 0x0, 4), (const, 0x732ab0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x733793` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x73379a` | **MULTIEQUAL** | `(ram, 0x8d6090, 4)` | `(ram, 0x8d6090, 4), (ram, 0x8d6090, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x73379a` | **MULTIEQUAL** | `(ram, 0x8d6094, 4)` | `(ram, 0x8d6094, 4), (ram, 0x8d6094, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x73379c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 41 | `0x73379c` | **COPY** | `(ram, 0x8d6090, 4)` | `(ram, 0x8d6090, 4)` | Direct copy/assignment of a value |
| 42 | `0x73379c` | **COPY** | `(ram, 0x8d6094, 4)` | `(ram, 0x8d6094, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |