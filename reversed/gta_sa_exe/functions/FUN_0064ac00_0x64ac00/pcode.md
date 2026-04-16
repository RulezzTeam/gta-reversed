# P-code Listing: `FUN_0064ac00`

> **Function:** `FUN_0064ac00` | **Entry:** `0x64ac00` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0064e740` | `0x64e740` | — | [method.md](../FUN_0064e740_0x64e740/method.md) | No |
| `FUN_006e3b00` | `0x6e3b00` | — | [method.md](../FUN_006e3b00_0x6e3b00/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_004cebe0` | `0x4cebe0` | — | [method.md](../FUN_004cebe0_0x4cebe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64ac07` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x64ac07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x64ac07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x64ac0a` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 4 | `0x64ac0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x64ac0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x64ac10` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x64ac15` | **CALL** | `` | `(ram, 0x64e740, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 8 | `0x64ac15` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x64ac1e` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 10 | `0x64ac1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x64ac1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x64ac24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x64ac26` | **CBRANCH** | `` | `(ram, 0x64ac2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x64ac28` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 15 | `0x64ac2b` | **BRANCH** | `` | `(ram, 0x64ac30, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x64ac2d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 17 | `0x64ac30` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x64ac34` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 19 | `0x64ac34` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x64ac34` | **FLOAT_SUB** | `(unique, 0x10000038, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 21 | `0x64ac34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x64ac37` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000038, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 23 | `0x64ac42` | **CBRANCH** | `` | `(ram, 0x64ac4c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x64ac46` | **COPY** | `(unique, 0x10000048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x64ac4c` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 26 | `0x64ac4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x64ac4c` | **MULTIEQUAL** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000038, 4), (unique, 0x10000048, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x64ac4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x64ac4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x64ac52` | **CBRANCH** | `` | `(ram, 0x64ac74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x64ac54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x64ac57` | **CBRANCH** | `` | `(ram, 0x64ac74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x64ac61` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003c, 4), (const, 0x408ccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 34 | `0x64ac64` | **CBRANCH** | `` | `(ram, 0x64ac6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x64ac66` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x162, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x64ac6b` | **BRANCH** | `` | `(ram, 0x64ac8b, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x64ac6d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x160, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x64ac72` | **BRANCH** | `` | `(ram, 0x64ac8b, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x64ac7a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x161, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x64ac81` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003c, 4), (const, 0x408ccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 41 | `0x64ac84` | **CBRANCH** | `` | `(ram, 0x64ac8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x64ac86` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x15f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x64ac8b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x64aca8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e3b00, 8), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 45 | `0x64acad` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 46 | `0x64acad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x64acad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x64acb8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| | | | | | |
| 49 | `0x64acc8` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 50 | `0x64acc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 51 | `0x64acc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x64accb` | **CALL** | `` | `(ram, 0x4cebe0, 8), (unique, 0x100000a9, 4), (register, 0...` | Direct function call |
| 53 | `0x64accb` | **PTRSUB** | `(unique, 0x100000a9, 4)` | `(const, 0x0, 4), (const, 0x645e40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x64acd6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |