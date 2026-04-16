# P-code Listing: `FUN_007899a1`

> **Function:** `FUN_007899a1` | **Entry:** `0x7899a1` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00825bd3` | `0x825bd3` | — | [method.md](../FUN_00825bd3_0x825bd3/method.md) | No |
| `FUN_0076eb84` | `0x76eb84` | — | [method.md](../FUN_0076eb84_0x76eb84/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7899aa` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x7899b1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x7899bd` | **CALL** | `` | `(ram, 0x825bd3, 8), (unique, 0x6800, 4), (const, 0x100, 4...` | Direct function call |
| | | | | | |
| 3 | `0x7899c5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7899ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x7899cc` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7899cf` | **CBRANCH** | `` | `(ram, 0x7899e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7899d1` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x7899d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7899d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7899d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x7899d6` | **CBRANCH** | `` | `(ram, 0x7899e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7899d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x7899db` | **CBRANCH** | `` | `(ram, 0x7899e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7899dd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 15 | `0x7899e0` | **BRANCH** | `` | `(ram, 0x7899e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x7899e2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 17 | `0x7899e5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (unique, 0x6600, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x7899e9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x7899f9` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 20 | `0x7899f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x7899f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7899fc` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (register, 0x4,...` | Direct function call |
| 23 | `0x7899fc` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7899fc` | **PTRSUB** | `(unique, 0x10000054, 4)` | `(const, 0x0, 4), (const, 0x85c714, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x789a04` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 26 | `0x789a04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 27 | `0x789a04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x789a0b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x789a0f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |