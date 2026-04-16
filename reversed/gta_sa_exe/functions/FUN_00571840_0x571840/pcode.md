# P-code Listing: `FUN_00571840`

> **Function:** `FUN_00571840` | **Entry:** `0x571840` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00401616` | `0x56f200` | — | [method.md](../thunk_FUN_00401616_0x56f200/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x571844` | **LOAD** | `(unique, 0x10000037, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1 | `0x571844` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x571846` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x571848` | **CBRANCH** | `` | `(ram, 0x571860, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x57184c` | **CALL** | `` | `(ram, 0x56f200, 8)` | Direct function call |
| | | | | | |
| 5 | `0x571852` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 6 | `0x571852` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 7 | `0x571860` | **LOAD** | `(unique, 0x1000003b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x571860` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x571860` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x571863` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x571865` | **CBRANCH** | `` | `(ram, 0x571877, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x571868` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 13 | `0x571868` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 14 | `0x571879` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |