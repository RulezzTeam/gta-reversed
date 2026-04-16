# P-code Listing: `FUN_00d562a0`

> **Function:** `FUN_00d562a0` | **Entry:** `0xd562a0` | **Total ops:** 33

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
| int | int | — |
| undefined4 | undefined4 | — |
| int[5] | int[5 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd562a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0xd562aa` | **CBRANCH** | `` | `(ram, 0xd562b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0xd562ac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3694233b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0xd562b1` | **BRANCH** | `` | `(ram, 0xd56305, 1)` | Unconditional jump to target address |
| 4 | `0xd562b1` | **COPY** | `(unique, 0x1000003a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0xd562b3` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0xd562ba` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0xd562c4` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 8 | `0xd562c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0xd562c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0xd562c7` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 11 | `0xd562c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0xd562c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0xd562d3` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0xd562d6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0xd562da` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0xd562e0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0xd562eb` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 18 | `0xd562eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0xd562eb` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (unique, 0x6600, 4...` | Indirect (virtual/computed) function call |
| 20 | `0xd562eb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0xd562eb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0xd562eb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0xd562eb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0xd562eb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0xd562eb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xd562eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0xd562f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xb502cbf7, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0xd562fb` | **CBRANCH** | `` | `(ram, 0xd56302, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0xd56300` | **BRANCH** | `` | `(ram, 0xd56305, 1)` | Unconditional jump to target address |
| 30 | `0xd56300` | **COPY** | `(unique, 0x1000003e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0xd56305` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000003a, 4), (unique, 0x1000003e, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0xd56308` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |