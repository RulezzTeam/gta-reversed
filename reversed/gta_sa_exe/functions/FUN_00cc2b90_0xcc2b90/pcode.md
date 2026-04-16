# P-code Listing: `FUN_00cc2b90`

> **Function:** `FUN_00cc2b90` | **Entry:** `0xcc2b90` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cc2c40` | `0xcc2c40` | — | [method.md](../FUN_00cc2c40_0xcc2c40/method.md) | No |
| `FUN_00cc09f0` | `0xcc09f0` | — | [method.md](../FUN_00cc09f0_0xcc09f0/method.md) | No |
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
| 0 | `0xcc2b9a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc2c40, 8)` | Direct function call |
| | | | | | |
| 1 | `0xcc2ba2` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 2 | `0xcc2ba2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 3 | `0xcc2ba2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0xcc2ba8` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 5 | `0xcc2ba8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0xcc2ba8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0xcc2bac` | **CALL** | `(unique, 0x10000041, 4)` | `(ram, 0xcc09f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 8 | `0xcc2bac` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0xcc2bb4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 10 | `0xcc2bba` | **CALL** | `(unique, 0x10000045, 4)` | `(ram, 0x1244c20, 8)` | Direct function call |
| 11 | `0xcc2bba` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0xcc2bc2` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0xcc2bc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0xcc2bc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0xcc2bc5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 16 | `0xcc2bca` | **CALL** | `(unique, 0x1000004d, 4)` | `(ram, 0x12434a0, 8)` | Direct function call |
| 17 | `0xcc2bca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0xcc2bd2` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 19 | `0xcc2bd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0xcc2bd2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0xcc2bd5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 22 | `0xcc2bda` | **CALL** | `(unique, 0x10000055, 4)` | `(ram, 0x1243f40, 8)` | Direct function call |
| 23 | `0xcc2bda` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0xcc2be2` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 25 | `0xcc2be2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0xcc2be2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0xcc2be5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 28 | `0xcc2bea` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 29 | `0xcc2bea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0xcc2bea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0xcc2bf4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |