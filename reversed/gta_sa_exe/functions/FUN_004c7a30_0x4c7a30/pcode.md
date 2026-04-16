# P-code Listing: `FUN_004c7a30`

> **Function:** `FUN_004c7a30` | **Entry:** `0x4c7a30` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00405ac5` | `0x72fb30` | — | [method.md](../thunk_FUN_00405ac5_0x72fb30/method.md) | No |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |
| `FUN_007328a0` | `0x7328a0` | — | [method.md](../FUN_007328a0_0x7328a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c7a35` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x4c7a35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4c7a35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4c7a3a` | **CALL** | `(unique, 0x100000ae, 4)` | `(ram, 0x72fb30, 8), (unique, 0x17200, 4)` | Direct function call |
| 4 | `0x4c7a3a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4c7a49` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 6 | `0x4c7a49` | **COPY** | `(unique, 0x100000a2, 4)` | `(const, 0x85bf74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4c7a51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x4c7a53` | **CBRANCH** | `` | `(ram, 0x4c7a68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4c7a5b` | **CALL** | `` | `(ram, 0x7328a0, 8), (stack, 0x4, 4), (unique, 0x1000009a, 4)` | Direct function call |
| 10 | `0x4c7a5b` | **PTRSUB** | `(unique, 0x1000009a, 4)` | `(const, 0x0, 4), (const, 0x7340b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x4c7a64` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4c7a67` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x4c7a70` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 14 | `0x4c7a70` | **COPY** | `(unique, 0x100000a6, 4)` | `(const, 0x85c634, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4c7a78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x4c7a7a` | **CBRANCH** | `` | `(ram, 0x4c7a8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4c7a82` | **CALL** | `` | `(ram, 0x7328a0, 8), (stack, 0x4, 4), (unique, 0x1000009e, 4)` | Direct function call |
| 18 | `0x4c7a82` | **PTRSUB** | `(unique, 0x1000009e, 4)` | `(const, 0x0, 4), (const, 0x734170, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x4c7a8b` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4c7a8e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 21 | `0x4c7a92` | **CALL** | `` | `(ram, 0x7328a0, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 22 | `0x4c7a9b` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4c7a9e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |