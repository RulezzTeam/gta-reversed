# P-code Listing: `FUN_00599af0`

> **Function:** `FUN_00599af0` | **Entry:** `0x599af0` | **Total ops:** 56

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00591700` | `0x591700` | — | [method.md](../FUN_00591700_0x591700/method.md) | No |
| `FUN_00591220` | `0x591220` | — | [method.md](../FUN_00591220_0x591220/method.md) | No |
| `FUN_00599770` | `0x599770` | — | [method.md](../FUN_00599770_0x599770/method.md) | No |
| `FUN_00599a30` | `0x599a30` | — | [method.md](../FUN_00599a30_0x599a30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x599aff` | **CALL** | `` | `(ram, 0x591700, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| | | | | | |
| 1 | `0x599b04` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2 | `0x599b04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x599b04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x599b07` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 5 | `0x599b07` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x599b07` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x599b07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x599b13` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 9 | `0x599b1b` | **CALL** | `` | `(ram, 0x591700, 8), (const, 0x0, 4), (register, 0x4, 4), ...` | Direct function call |
| | | | | | |
| 10 | `0x599b20` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x599b20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x599b20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x599b23` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 14 | `0x599b23` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x599b23` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x599b23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x599b31` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 18 | `0x599b37` | **CALL** | `` | `(ram, 0x591700, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 19 | `0x599b3c` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 20 | `0x599b3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x599b3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x599b3f` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 23 | `0x599b3f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x599b3f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x599b3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x599b43` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 27 | `0x599b43` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x599b43` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x599b43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x599b4f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 31 | `0x599b53` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 32 | `0x599b59` | **CALL** | `` | `(ram, 0x591700, 8), (register, 0x8, 4), (register, 0x4, 4...` | Direct function call |
| | | | | | |
| 33 | `0x599b5e` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 34 | `0x599b5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x599b5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x599b63` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 37 | `0x599b63` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x599b63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x599b70` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x591220, 8), (const, 0x1, 4), (const, 0x0, 4), (un...` | Direct function call |
| | | | | | |
| 40 | `0x599b75` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 41 | `0x599b75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x599b75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x599b78` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(register, 0x4, 4), (const, 0x791, 4)` | Integer addition |
| 44 | `0x599b78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 45 | `0x599b78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x599b80` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 47 | `0x599b80` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x599b80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x599b8d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x591220, 8), (const, 0x1, 4), (const, 0x1, 4), (un...` | Direct function call |
| | | | | | |
| 50 | `0x599b94` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(register, 0x4, 4), (const, 0x792, 4)` | Integer addition |
| 51 | `0x599b94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 52 | `0x599b94` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x599b9a` | **CALL** | `` | `(ram, 0x599770, 8)` | Direct function call |
| | | | | | |
| 54 | `0x599ba1` | **CALL** | `` | `(ram, 0x599a30, 8)` | Direct function call |
| | | | | | |
| 55 | `0x59a130` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |