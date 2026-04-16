# P-code Listing: `FUN_00513229`

> **Function:** `FUN_00513229` | **Entry:** `0x513229` | **Total ops:** 43

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x513231` | **COPY** | `(ram, 0x8ccb80, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x513238` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2 | `0x513238` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x513238` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x51323b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x51323d` | **CBRANCH** | `` | `(ram, 0x513244, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x51323f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 7 | `0x513242` | **BRANCH** | `` | `(ram, 0x513247, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x513244` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 9 | `0x513247` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x51325c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x513262` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x513267` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 13 | `0x513267` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x513267` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x513267` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x51326f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x513271` | **CBRANCH** | `` | `(ram, 0x51327b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x513273` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x513278` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 20 | `0x513278` | **COPY** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1)` | Direct copy/assignment of a value |
| 21 | `0x513278` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x513281` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(ram, 0xb7cf28, 4), (const, 0x14, 4)` | Integer addition |
| 23 | `0x513281` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x513281` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x513284` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x513286` | **CBRANCH** | `` | `(ram, 0x51328d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x513288` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 28 | `0x51328b` | **BRANCH** | `` | `(ram, 0x513290, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x51328d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7cf28, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 30 | `0x513290` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x5132a5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x5132ab` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x5132b0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 34 | `0x5132b0` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5132b0` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5132b0` | **PTRSUB** | `(unique, 0x10000081, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x5132b8` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x5132bc` | **INT_SUB** | `(register, 0x0, 1)` | `(const, 0x1, 1), (register, 0x200, 1)` | Integer subtraction |
| 39 | `0x5132bc` | **COPY** | `(register, 0x0, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x5132c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 41 | `0x5132c1` | **COPY** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1)` | Direct copy/assignment of a value |
| 42 | `0x5132c1` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_SUB** | Integer subtraction |