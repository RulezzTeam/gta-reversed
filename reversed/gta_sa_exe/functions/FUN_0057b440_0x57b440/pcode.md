# P-code Listing: `FUN_0057b440`

> **Function:** `FUN_0057b440` | **Entry:** `0x57b440` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00573cf0` | `0x573cf0` | — | [method.md](../FUN_00573cf0_0x573cf0/method.md) | No |
| `FUN_0057fd70` | `0x57fd70` | — | [method.md](../FUN_0057fd70_0x57fd70/method.md) | No |
| `FUN_00578d60` | `0x578d60` | — | [method.md](../FUN_00578d60_0x578d60/method.md) | No |
| `FUN_00730740` | `0x730740` | — | [method.md](../FUN_00730740_0x730740/method.md) | No |
| `FUN_007305e0` | `0x7305e0` | — | [method.md](../FUN_007305e0_0x7305e0/method.md) | No |
| `FUN_00576b70` | `0x576b70` | — | [method.md](../FUN_00576b70_0x576b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57b443` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 1 | `0x57b443` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x57b443` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x57b446` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x57b448` | **CBRANCH** | `` | `(ram, 0x57b474, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x57b44c` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(register, 0x4, 4), (const, 0x5b, 4)` | Integer addition |
| 6 | `0x57b44c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x57b44c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x57b450` | **CALL** | `` | `(ram, 0x573cf0, 8), (unique, 0x17000, 1)` | Direct function call |
| | | | | | |
| 9 | `0x57b457` | **CALL** | `` | `(ram, 0x57fd70, 8)` | Direct function call |
| | | | | | |
| 10 | `0x57b45e` | **CALL** | `` | `(ram, 0x578d60, 8)` | Direct function call |
| | | | | | |
| 11 | `0x57b465` | **CALL** | `` | `(ram, 0x730740, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 12 | `0x57b46c` | **CALL** | `` | `(ram, 0x7305e0, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 13 | `0x57b477` | **CALL** | `` | `(ram, 0x576b70, 8)` | Direct function call |
| 14 | `0x57b477` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |