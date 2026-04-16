# P-code Listing: `FUN_004c9910`

> **Function:** `FUN_004c9910` | **Entry:** `0x4c9910` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c4f70` | `0x4c4f70` | — | [method.md](../FUN_004c4f70_0x4c4f70/method.md) | No |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |
| `FUN_004c5400` | `0x4c5400` | — | [method.md](../FUN_004c5400_0x4c5400/method.md) | No |
| `FUN_007348c0` | `0x7348c0` | — | [method.md](../FUN_007348c0_0x7348c0/method.md) | No |
| `FUN_006d2960` | `0x6d2960` | — | [method.md](../FUN_006d2960_0x6d2960/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c9916` | **CALL** | `` | `(ram, 0x4c4f70, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x4c9926` | **CALL** | `` | `(ram, 0x749b70, 8), (stack, 0x4, 4), (unique, 0x10000057,...` | Direct function call |
| 2 | `0x4c9926` | **PTRSUB** | `(unique, 0x10000057, 4)` | `(const, 0x0, 4), (const, 0x4c5280, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x4c9926` | **PTRSUB** | `(unique, 0x1000005b, 4)` | `(const, 0x0, 4), (const, 0x733670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4c9931` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c5400, 8), (stack, 0x4, 4), (unique, 0x1000005f, 4)` | Direct function call |
| 5 | `0x4c9931` | **COPY** | `(unique, 0x1000005f, 4)` | `(const, 0x85a728, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4c9939` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x4c993b` | **CBRANCH** | `` | `(ram, 0x4c996a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4c993e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7348c0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 9 | `0x4c9948` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x4c994a` | **CBRANCH** | `` | `(ram, 0x4c996a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4c994f` | **CALL** | `` | `(ram, 0x6d2960, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 12 | `0x4c9954` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 13 | `0x4c9954` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x4c9954` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4c9957` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 16 | `0x4c9957` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x4c9957` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4c995b` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 19 | `0x4c995b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4c995b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4c995e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x4c9963` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 23 | `0x4c9963` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4180000...` | Store value to memory address |
| 24 | `0x4c9963` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4c996b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |