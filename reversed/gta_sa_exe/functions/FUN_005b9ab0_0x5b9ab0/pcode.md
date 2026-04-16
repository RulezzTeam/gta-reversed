# P-code Listing: `FUN_005b9ab0`

> **Function:** `FUN_005b9ab0` | **Entry:** `0x5b9ab0` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |
| `FUN_004d8ed0` | `0x4d8ed0` | — | [method.md](../FUN_004d8ed0_0x4d8ed0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b9abf` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 1 | `0x5b9abf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x5b9abf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5b9ac5` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 4 | `0x5b9ac5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x5b9ac5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5b9acb` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 7 | `0x5b9acb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x5b9acb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5b9ad1` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 10 | `0x5b9ad1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 11 | `0x5b9ad1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5b9ad8` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x4, 4), (const, 0x82, 4)` | Integer addition |
| 13 | `0x5b9ad8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1c, 2)` | Store value to memory address |
| 14 | `0x5b9ad8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5b9ae1` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(register, 0x4, 4), (const, 0x7e, 4)` | Integer addition |
| 16 | `0x5b9ae1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 17 | `0x5b9ae1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5b9ae7` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 19 | `0x5b9ae7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x5b9ae7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5b9aed` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 22 | `0x5b9aed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x5b9aed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5b9af3` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 25 | `0x5b9af3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x5b9af3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5b9af6` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 28 | `0x5b9af6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x5b9af6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5b9afc` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x3c, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 31 | `0x5b9b09` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x3b, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 32 | `0x5b9b17` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x1c, 4), (const, 0x2a, 4)` | Direct function call |
| | | | | | |
| 33 | `0x5b9b1f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x0, 4), (const, 0x3, 4)` | Direct function call |
| | | | | | |
| 34 | `0x5b9b24` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(register, 0x4, 4), (const, 0x7d, 4)` | Integer addition |
| 35 | `0x5b9b24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 36 | `0x5b9b24` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0x5b9b24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5b9b27` | **INT_SEXT** | `(register, 0x0, 2)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| 39 | `0x5b9b27` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000007a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 40 | `0x5b9b27` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x0, 2)` | Concatenate two values into a larger one |
| 41 | `0x5b9b27` | **INT_RIGHT** | `(unique, 0x1000007a, 4)` | `(unique, 0x100000aa, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x5b9b27` | **CAST** | `(unique, 0x100000aa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5b9b35` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 44 | `0x5b9b3a` | **CALL** | `` | `(ram, 0x4d8ed0, 8), (const, 0x52, 4), (register, 0x0, 4),...` | Direct function call |
| 45 | `0x5b9b3a` | **INDIRECT** | `(register, 0x6, 2)` | `(const, 0x0, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x5b9b3f` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(register, 0x4, 4), (const, 0x7d, 4)` | Integer addition |
| 47 | `0x5b9b3f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x5b9b3f` | **INT_SEXT** | `(register, 0x4, 2)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 49 | `0x5b9b3f` | **PIECE** | `(register, 0x4, 4)` | `(register, 0x6, 2), (register, 0x4, 2)` | Concatenate two values into a larger one |
| 50 | `0x5b9b3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5b9b46` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000076, 4), (const, 0x1, 4)` | Integer addition |
| 52 | `0x5b9b46` | **INT_MULT** | `(unique, 0x10000076, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 53 | `0x5b9b52` | **CALL** | `` | `(ram, 0x4d8ed0, 8), (const, 0x52, 4), (unique, 0x7100, 4)...` | Direct function call |
| | | | | | |
| 54 | `0x5b9b59` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LEFT** | Left bit shift |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |