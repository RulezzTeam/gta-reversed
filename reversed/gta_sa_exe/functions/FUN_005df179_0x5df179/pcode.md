# P-code Listing: `FUN_005df179`

> **Function:** `FUN_005df179` | **Entry:** `0x5df179` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00732ac0` | `0x732ac0` | — | [method.md](../FUN_00732ac0_0x732ac0/method.md) | No |
| `FUN_004c4bb0` | `0x4c4bb0` | — | [method.md](../FUN_004c4bb0_0x4c4bb0/method.md) | No |
| `FUN_00734820` | `0x734820` | — | [method.md](../FUN_00734820_0x734820/method.md) | No |
| `FUN_007c7550` | `0x7c7550` | — | [method.md](../FUN_007c7550_0x7c7550/method.md) | No |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |
| `FUN_0074a310` | `0x74a310` | — | [method.md](../FUN_0074a310_0x74a310/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5df179` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5df17b` | **CBRANCH** | `` | `(ram, 0x5df1fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5df17e` | **CALL** | `` | `(ram, 0x732ac0, 8)` | Direct function call |
| | | | | | |
| 3 | `0x5df188` | **CALL** | `` | `(ram, 0x4c4bb0, 8)` | Direct function call |
| | | | | | |
| 4 | `0x5df18d` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(register, 0x18, 4), (const, 0x4fc, 4)` | Integer addition |
| 5 | `0x5df18d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x5df18d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5df194` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734820, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 8 | `0x5df19c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x5df19e` | **CBRANCH** | `` | `(ram, 0x5df1cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5df1a0` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 11 | `0x5df1a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5df1a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5df1a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c7550, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 14 | `0x5df1ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x5df1b3` | **CBRANCH** | `` | `(ram, 0x5df1cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5df1b5` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(register, 0x18, 4), (const, 0x4fc, 4)` | Integer addition |
| 17 | `0x5df1b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x5df1b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5df1c3` | **CALL** | `` | `(ram, 0x749b70, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 20 | `0x5df1c3` | **PTRSUB** | `(unique, 0x10000059, 4)` | `(const, 0x0, 4), (const, 0x734b90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x5df1cb` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(register, 0x18, 4), (const, 0x4fc, 4)` | Integer addition |
| 22 | `0x5df1cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x5df1cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5df1d2` | **CALL** | `` | `(ram, 0x74a310, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 25 | `0x5df1d7` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(register, 0x18, 4), (const, 0x500, 4)` | Integer addition |
| 26 | `0x5df1d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x5df1d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5df1e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x5df1e2` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x18, 4), (const, 0x4fc, 4)` | Integer addition |
| 30 | `0x5df1e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x5df1e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5df1ec` | **CBRANCH** | `` | `(ram, 0x5df1fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5df1ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 34 | `0x5df1f1` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x18, 4), (const, 0x500, 4)` | Integer addition |
| 35 | `0x5df1f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x5df1f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5df1fc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |