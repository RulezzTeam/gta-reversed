# P-code Listing: `FUN_01245f10`

> **Function:** `FUN_01245f10` | **Entry:** `0x1245f10` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01244c20` | `0x1244c20` | — | [method.md](../FUN_01244c20_0x1244c20/method.md) | No |
| `FUN_01246100` | `0x1246100` | — | [method.md](../FUN_01246100_0x1246100/method.md) | No |
| `FUN_012434a0` | `0x12434a0` | — | [method.md](../FUN_012434a0_0x12434a0/method.md) | No |
| `FUN_01243f40` | `0x1243f40` | — | [method.md](../FUN_01243f40_0x1243f40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1245f1a` | **CALL** | `(unique, 0x10000039, 4)` | `(ram, 0x1244c20, 8)` | Direct function call |
| 1 | `0x1245f1a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x1245f1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x1245f25` | **CALL** | `` | `(ram, 0x1246100, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 4 | `0x1245f2d` | **CALL** | `(unique, 0x1000003d, 4)` | `(ram, 0x1244c20, 8)` | Direct function call |
| 5 | `0x1245f2d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1245f35` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 7 | `0x1245f35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x1245f35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1245f38` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 10 | `0x1245f3d` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 11 | `0x1245f3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x1245f3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1245f47` | **CALL** | `(unique, 0x10000049, 4)` | `(ram, 0x12434a0, 8)` | Direct function call |
| 14 | `0x1245f47` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x1245f4f` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 16 | `0x1245f4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x1245f4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x1245f52` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 19 | `0x1245f57` | **CALL** | `(unique, 0x10000051, 4)` | `(ram, 0x1243f40, 8)` | Direct function call |
| 20 | `0x1245f57` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x1245f5f` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x1245f5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x1245f5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x1245f62` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 25 | `0x1245f67` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |