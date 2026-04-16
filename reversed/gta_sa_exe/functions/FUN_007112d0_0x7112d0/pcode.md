# P-code Listing: `FUN_007112d0`

> **Function:** `FUN_007112d0` | **Entry:** `0x7112d0` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_00710bc0` | `0x710bc0` | — | [method.md](../FUN_00710bc0_0x710bc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7112d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8)` | Direct function call |
| | | | | | |
| 1 | `0x7112db` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 2 | `0x7112db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 3 | `0x7112db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7112de` | **CALL** | `` | `(ram, 0x571b70, 8)` | Direct function call |
| | | | | | |
| 5 | `0x7112ee` | **CALL** | `` | `(ram, 0x710bc0, 8), (unique, 0x1000002b, 4)` | Direct function call |
| 6 | `0x7112ee` | **PTRSUB** | `(unique, 0x1000002b, 4)` | `(const, 0x0, 4), (const, 0xc6a168, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x7112fb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |