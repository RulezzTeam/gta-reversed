# P-code Listing: `FUN_01140990`

> **Function:** `FUN_01140990` | **Entry:** `0x1140990` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01140870` | `0x1140870` | — | [method.md](../FUN_01140870_0x1140870/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x114099a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000001...` | Store value to memory address |
| 1 | `0x114099a` | **PTRSUB** | `(unique, 0x1000001e, 4)` | `(const, 0x0, 4), (const, 0x15453a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x11409a3` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 3 | `0x11409a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x11409a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x11409a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x11409a7` | **CBRANCH** | `` | `(ram, 0x11409ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x11409ae` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x11409ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x11409ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x11409b5` | **CALL** | `` | `(ram, 0x1140870, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 11 | `0x11409ba` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x11409c0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |