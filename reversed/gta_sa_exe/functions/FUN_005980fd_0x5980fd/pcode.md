# P-code Listing: `FUN_005980fd`

> **Function:** `FUN_005980fd` | **Entry:** `0x5980fd` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d3990` | `0x4d3990` | — | [method.md](../FUN_004d3990_0x4d3990/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5980fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3990, 8)` | Direct function call |
| | | | | | |
| 1 | `0x598102` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x598105` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000000a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x598105` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x598105` | **PTRSUB** | `(unique, 0x1000000a, 4)` | `(const, 0x0, 4), (const, 0xb5d4b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x59810e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x598111` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000000e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x598111` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x206, 1)` | Concatenate two values into a larger one |
| 8 | `0x598111` | **INT_RIGHT** | `(unique, 0x1000000e, 4)` | `(unique, 0x10000012, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x598111` | **CAST** | `(unique, 0x10000012, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x598114` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |