# P-code Listing: `FUN_004c6bd0`

> **Function:** `FUN_004c6bd0` | **Entry:** `0x4c6bd0` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00538910` | `0x538910` | — | [method.md](../FUN_00538910_0x538910/method.md) | No |
| `FUN_00538970` | `0x538970` | — | [method.md](../FUN_00538970_0x538970/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c6bd3` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(unique, 0x1000004c, 4), (const, 0x1b, 4)` | Integer addition |
| 1 | `0x4c6bd3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4c6bd3` | **CAST** | `(unique, 0x1000004c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x4c6bd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4c6bd6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x4c6bd8` | **CBRANCH** | `` | `(ram, 0x4c6c05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4c6bda` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4), (const, 0x6, 4)` | Integer addition |
| 7 | `0x4c6bda` | **CAST** | `(unique, 0x10000054, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4c6bdf` | **CALL** | `(unique, 0x10000058, 4)` | `(ram, 0x538910, 8), (unique, 0x6600, 4)` | Direct function call |
| 9 | `0x4c6bdf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4c6beb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000005c, 4)` | Signed integer less-than (<) |
| 11 | `0x4c6beb` | **CBRANCH** | `` | `(ram, 0x4c6c04, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4c6beb` | **CAST** | `(unique, 0x1000005c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4c6bed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x4c6bf6` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| | | | | | |
| 15 | `0x4c6bfc` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 16 | `0x4c6c05` | **LOAD** | `(unique, 0x10000060, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 17 | `0x4c6c05` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4c6c08` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 19 | `0x4c6c08` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |