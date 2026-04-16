# P-code Listing: `FUN_00764730`

> **Function:** `FUN_00764730` | **Entry:** `0x764730` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_007676ba` | `0x7676c7` | — | [method.md](../thunk_FUN_007676ba_0x7676c7/method.md) | No |
| `thunk_FUN_007675b5` | `0x7675ee` | — | [method.md](../thunk_FUN_007675b5_0x7675ee/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76473d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc94c70, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x76473f` | **CBRANCH** | `` | `(ram, 0x764751, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x76474a` | **CALL** | `` | `(ram, 0x7676c7, 8), (stack, 0x4, 4), (unique, 0x10000027, 4)` | Direct function call |
| 3 | `0x76474a` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x76474a` | **PTRSUB** | `(unique, 0x10000027, 4)` | `(const, 0x0, 4), (const, 0x8d7390, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x764750` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 6 | `0x764750` | **COPY** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x764755` | **CALL** | `` | `(ram, 0x7675ee, 8), (stack, 0x4, 4), (unique, 0x1000002b, 4)` | Direct function call |
| 8 | `0x764755` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x764755` | **PTRSUB** | `(unique, 0x1000002b, 4)` | `(const, 0x0, 4), (const, 0xc9bc80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x76475b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 11 | `0x76475b` | **COPY** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |