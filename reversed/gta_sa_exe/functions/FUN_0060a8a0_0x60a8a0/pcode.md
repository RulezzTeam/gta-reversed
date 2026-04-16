# P-code Listing: `FUN_0060a8a0`

> **Function:** `FUN_0060a8a0` | **Entry:** `0x60a8a0` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00559af0` | `0x559af0` | — | [method.md](../FUN_00559af0_0x559af0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60a8a4` | **INT_ADD** | `(unique, 0x10000015, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 1 | `0x60a8a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x60a8a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000015, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x60a8ac` | **CALL** | `(unique, 0x10000019, 10)` | `(ram, 0x559af0, 8), (const, 0x8, 4)` | Direct function call |
| 4 | `0x60a8ac` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000019, 10)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x60a8b1` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 6 | `0x60a8b1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 7 | `0x60a8b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 8 | `0x60a8b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x60a8b4` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 10 | `0x60a8b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x60a8b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x60a8ba` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 13 | `0x60a8ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x60a8ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x60a8c0` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff7f, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x60a8c6` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 17 | `0x60a8c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 18 | `0x60a8c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x60a8ca` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |