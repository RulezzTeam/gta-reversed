# P-code Listing: `FUN_004c7720`

> **Function:** `FUN_004c7720` | **Entry:** `0x4c7720` | **Total ops:** 27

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
| `_strstr` | `0x822650` | — | [method.md](../strstr_0x822650/method.md) | No |
| `FUN_007322b0` | `0x7322b0` | — | [method.md](../FUN_007322b0_0x7322b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char * | char | — |
| undefined * * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c7726` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x4c7726` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4c7726` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4c7729` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x85c610, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4c772f` | **CALL** | `(unique, 0x10000082, 4)` | `(ram, 0x72fb30, 8), (unique, 0x17200, 4)` | Direct function call |
| 5 | `0x4c772f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4c772f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4c7738` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822650, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| | | | | | |
| 8 | `0x4c7740` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x4c7742` | **CBRANCH** | `` | `(ram, 0x4c7758, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4c7747` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 11 | `0x4c7747` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x4c7747` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4c774b` | **CALL** | `` | `(ram, 0x7322b0, 8), (stack, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 14 | `0x4c7754` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4c7757` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 16 | `0x4c7758` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x85c60c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x4c775e` | **CALL** | `(unique, 0x10000086, 4)` | `(ram, 0x72fb30, 8), (unique, 0x17200, 4)` | Direct function call |
| 18 | `0x4c775e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4c775e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4c7767` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822650, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 21 | `0x4c7767` | **CAST** | `(unique, 0x1000008a, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4c776f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x4c7771` | **CBRANCH** | `` | `(ram, 0x4c777e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4c7776` | **CALL** | `` | `(ram, 0x7322b0, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 25 | `0x4c777f` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x4c7782` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |