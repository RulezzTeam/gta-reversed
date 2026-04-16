# P-code Listing: `FUN_00643700`

> **Function:** `FUN_00643700` | **Entry:** `0x643700` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0064eec0` | `0x64eec0` | — | [method.md](../FUN_0064eec0_0x64eec0/method.md) | No |
| `FUN_0064eee0` | `0x64eee0` | — | [method.md](../FUN_0064eee0_0x64eee0/method.md) | No |
| `FUN_0063d610` | `0x63d610` | — | [method.md](../FUN_0063d610_0x63d610/method.md) | No |
| `thunk_FUN_004020b0` | `0x63d240` | — | [method.md](../thunk_FUN_004020b0_0x63d240/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x643703` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x643703` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x643703` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x643706` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x64370d` | **CBRANCH** | `` | `(ram, 0x643743, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x643710` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x64eec0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 6 | `0x643718` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x64371a` | **CBRANCH** | `` | `(ram, 0x643743, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x64371d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x64eee0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 9 | `0x643725` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x643727` | **CBRANCH** | `` | `(ram, 0x643743, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x64372c` | **CALL** | `` | `(ram, 0x63d610, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 12 | `0x643739` | **CALL** | `` | `(ram, 0x63d240, 8), (const, 0x328, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 13 | `0x643740` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x64374b` | **CALL** | `` | `(ram, 0x63d240, 8), (const, 0xc8, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 15 | `0x643752` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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