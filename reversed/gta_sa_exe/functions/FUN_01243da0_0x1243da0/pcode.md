# P-code Listing: `FUN_01243da0`

> **Function:** `FUN_01243da0` | **Entry:** `0x1243da0` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012454b0` | `0x12454b0` | — | [method.md](../FUN_012454b0_0x12454b0/method.md) | No |
| `FUN_012446f0` | `0x12446f0` | — | [method.md](../FUN_012446f0_0x12446f0/method.md) | No |
| `FUN_01244c20` | `0x1244c20` | — | [method.md](../FUN_01244c20_0x1244c20/method.md) | No |
| `FUN_012434a0` | `0x12434a0` | — | [method.md](../FUN_012434a0_0x12434a0/method.md) | No |
| `FUN_01243f40` | `0x1243f40` | — | [method.md](../FUN_01243f40_0x1243f40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1243daa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12454b0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x1243db2` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 2 | `0x1243db2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 3 | `0x1243db2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x1243db8` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 5 | `0x1243db8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x1243db8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x1243dbc` | **CALL** | `(unique, 0x10000041, 4)` | `(ram, 0x12446f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 8 | `0x1243dbc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1243dc4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 10 | `0x1243dca` | **CALL** | `(unique, 0x10000045, 4)` | `(ram, 0x1244c20, 8)` | Direct function call |
| 11 | `0x1243dca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1243dd2` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x1243dd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x1243dd2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x1243dd5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 16 | `0x1243dda` | **CALL** | `(unique, 0x1000004d, 4)` | `(ram, 0x12434a0, 8)` | Direct function call |
| 17 | `0x1243dda` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x1243de2` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 19 | `0x1243de2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x1243de2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x1243de5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 22 | `0x1243dea` | **CALL** | `(unique, 0x10000055, 4)` | `(ram, 0x1243f40, 8)` | Direct function call |
| 23 | `0x1243dea` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x1243df2` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 25 | `0x1243df2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x1243df2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x1243df5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 28 | `0x1243dfa` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 29 | `0x1243dfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x1243dfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x1243e04` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |