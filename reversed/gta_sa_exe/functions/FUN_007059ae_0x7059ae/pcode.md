# P-code Listing: `FUN_007059ae`

> **Function:** `FUN_007059ae` | **Entry:** `0x7059ae` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00804ef0` | `0x804ef0` | — | [method.md](../FUN_00804ef0_0x804ef0/method.md) | No |
| `FUN_007f05a0` | `0x7f05a0` | — | [method.md](../FUN_007f05a0_0x7f05a0/method.md) | No |
| `FUN_007520d0` | `0x7520d0` | — | [method.md](../FUN_007520d0_0x7520d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7059ae` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 1 | `0x7059ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 2 | `0x7059ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7059b5` | **CBRANCH** | `` | `(ram, 0x7059dd, 1), (unique, 0x1000002f, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7059b5` | **BOOL_NEGATE** | `(unique, 0x1000002f, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 5 | `0x7059b8` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x7059b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7059b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7059be` | **CALL** | `` | `(ram, 0x804ef0, 8)` | Direct function call |
| | | | | | |
| 9 | `0x7059c4` | **CALL** | `` | `(ram, 0x7f05a0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 10 | `0x7059c9` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 11 | `0x7059c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x7059c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7059cd` | **CALL** | `` | `(ram, 0x7520d0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 14 | `0x7059d5` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 15 | `0x7059d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x7059d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7059de` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |