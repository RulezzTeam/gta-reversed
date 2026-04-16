# P-code Listing: `FUN_005ec5b0`

> **Function:** `FUN_005ec5b0` | **Entry:** `0x5ec5b0` | **Total ops:** 74

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005eab80` | `0x5eab80` | — | [method.md](../FUN_005eab80_0x5eab80/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ec5b0` | **COPY** | `(unique, 0x100000ad, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5ec5b8` | **LOAD** | `(unique, 0x100000b1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5ec5b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x5ec5b8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5ec5bb` | **LOAD** | `(unique, 0x100000b5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x5ec5bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5ec5bb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5ec5be` | **INT_EQUAL** | `(unique, 0x100000a1, 1)` | `(unique, 0x1000009d, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x5ec5c1` | **CBRANCH** | `` | `(ram, 0x5ec600, 1), (unique, 0x100000a1, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5ec5c1` | **MULTIEQUAL** | `(unique, 0x1000009d, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x5ec5c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000009d, 4)` | Load value from memory address |
| 11 | `0x5ec5c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x5ec5c5` | **CBRANCH** | `` | `(ram, 0x5ec5d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5ec5c7` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000009d, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x5ec5d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5ec5d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x5ec5dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x5ec5ea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x5ec5ef` | **CALL** | `` | `(ram, 0x5eab80, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 19 | `0x5ec5ef` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x5ec5f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5ec5f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x5ec5fa` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffec, 4)` | Integer addition |
| | | | | | |
| 23 | `0x5ec5fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 24 | `0x5ec5fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x5ec600` | **LOAD** | `(unique, 0x100000b9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5ec600` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5ec600` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x5ec600` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5ec603` | **LOAD** | `(unique, 0x100000bd, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x5ec603` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5ec603` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5ec606` | **INT_EQUAL** | `(unique, 0x100000a6, 1)` | `(unique, 0x100000a2, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x5ec608` | **CBRANCH** | `` | `(ram, 0x5ec61b, 1), (unique, 0x100000a6, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5ec608` | **MULTIEQUAL** | `(unique, 0x100000a2, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x5ec610` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a2, 4)` | Load value from memory address |
| 36 | `0x5ec610` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x100000ad, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x5ec612` | **CBRANCH** | `` | `(ram, 0x5ec629, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x5ec614` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000a2, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x5ec61b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x5ec620` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 41 | `0x5ec620` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x5ec620` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x100000ad, 4)` | Indirect (virtual/computed) function call |
| 43 | `0x5ec620` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5ec620` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5ec626` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 46 | `0x5ec629` | **LOAD** | `(unique, 0x100000c1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x5ec629` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5ec629` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x5ec62c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x5ec62f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6600, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x5ec631` | **CBRANCH** | `` | `(ram, 0x5ec641, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x5ec633` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100000c5, 4), (unique, 0x100000c9, 4)` | Integer subtraction |
| 53 | `0x5ec633` | **CAST** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| 54 | `0x5ec633` | **CAST** | `(unique, 0x100000c9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5ec635` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 56 | `0x5ec635` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x5ec637` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(register, 0x4, 4), (unique, 0x100000cd, 4)` | Integer addition |
| 58 | `0x5ec637` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 59 | `0x5ec637` | **CAST** | `(unique, 0x100000cd, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 60 | `0x5ec637` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x5ec63a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x5ec63d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x5ec63f` | **CBRANCH** | `` | `(ram, 0x5ec635, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x5ec641` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x5ec641` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x5ec644` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 67 | `0x5ec648` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 68 | `0x5ec648` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x5ec64c` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000a9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 70 | `0x5ec64c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 71 | `0x5ec64c` | **INT_RIGHT** | `(unique, 0x100000a9, 4)` | `(unique, 0x100000d5, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 72 | `0x5ec64c` | **CAST** | `(unique, 0x100000d5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x5ec64f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |