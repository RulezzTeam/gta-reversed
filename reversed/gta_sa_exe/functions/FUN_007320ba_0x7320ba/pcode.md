# P-code Listing: `FUN_007320ba`

> **Function:** `FUN_007320ba` | **Entry:** `0x7320ba` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_007ecef0` | `0x7ecef0` | — | [method.md](../FUN_007ecef0_0x7ecef0/method.md) | No |
| `FUN_00731dd0` | `0x731dd0` | — | [method.md](../FUN_00731dd0_0x731dd0/method.md) | No |
| `FUN_007ece20` | `0x7ece20` | — | [method.md](../FUN_007ece20_0x7ece20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7320c5` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10000054, 4), (unique, 0x1...` | Direct function call |
| 1 | `0x7320c5` | **PTRSUB** | `(unique, 0x10000054, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7320c5` | **PTRSUB** | `(unique, 0x1000005c, 4)` | `(const, 0x0, 4), (const, 0x85c714, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x7320d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ecef0, 8), (const, 0x2, 4), (const, 0x1, 4), (un...` | Direct function call |
| 4 | `0x7320d9` | **PTRSUB** | `(unique, 0x10000058, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x7320e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x7320e5` | **CBRANCH** | `` | `(ram, 0x7320d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7320f0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x731dd0, 8), (stack, 0x108, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 8 | `0x7320fa` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 9 | `0x732103` | **COPY** | `(register, 0x0, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x73210c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |