# P-code Listing: `FUN_01096370`

> **Function:** `FUN_01096370` | **Entry:** `0x1096370` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01096450` | `0x1096450` | — | [method.md](../FUN_01096450_0x1096450/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1096390` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 1 | `0x1096390` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x1096390` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x1096390` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x1096394` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1000000, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x10963a0` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 6 | `0x10963a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x10963a0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x10963a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x10963a4` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10000, 4)` | Integer multiplication |
| | | | | | |
| 10 | `0x10963a7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 11 | `0x10963b0` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x10963b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x10963b0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x10963b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x10963b4` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 16 | `0x10963b7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 17 | `0x10963c0` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Integer addition |
| 18 | `0x10963c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x10963c0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x10963c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x10963c4` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 22 | `0x10963cd` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(stack, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 23 | `0x10963cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x10963cd` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x10963cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x10963d1` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10000, 4)` | Integer multiplication |
| | | | | | |
| 27 | `0x10963dd` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(stack, 0x4, 4), (const, 0x7, 4)` | Integer addition |
| 28 | `0x10963dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x10963dd` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x10963dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x10963e1` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 32 | `0x10963e4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 33 | `0x10963ed` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 34 | `0x10963ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x10963ed` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x10963ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x10963f1` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 38 | `0x109640c` | **CALL** | `` | `(ram, 0x1096450, 8), (const, 0x2, 4), (register, 0x8, 4),...` | Direct function call |
| | | | | | |
| 39 | `0x1096414` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |