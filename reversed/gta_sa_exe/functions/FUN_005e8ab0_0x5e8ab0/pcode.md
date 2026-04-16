# P-code Listing: `FUN_005e8ab0`

> **Function:** `FUN_005e8ab0` | **Entry:** `0x5e8ab0` | **Total ops:** 73

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e89b0` | `0x5e89b0` | — | [method.md](../FUN_005e89b0_0x5e89b0/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_005e61f0` | `0x5e61f0` | — | [method.md](../FUN_005e61f0_0x5e61f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e8ab3` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(register, 0x4, 4), (const, 0x484, 4)` | Integer addition |
| 1 | `0x5e8ab3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5e8ab3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 3 | `0x5e8ab3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5e8aba` | **CBRANCH** | `` | `(ram, 0x5e8bb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5e8ac0` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 6 | `0x5e8ac0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x5e8ac0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 8 | `0x5e8ac0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5e8ac7` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 10 | `0x5e8aca` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 11 | `0x5e8aca` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 12 | `0x5e8aca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 13 | `0x5e8aca` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5e8ad1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x5e8ad3` | **CBRANCH** | `` | `(ram, 0x5e8bb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5e8ad9` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 17 | `0x5e8ad9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x5e8ad9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5e8af2` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 20 | `0x5e8afb` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 21 | `0x5e8afb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5e8afb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5e8aff` | **INT_AND** | `(register, 0x8, 2)` | `(unique, 0x17100, 2), (const, 0x3ff, 2)` | Bitwise AND |
| | | | | | |
| 24 | `0x5e8b05` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 2), (const, 0xc8, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 25 | `0x5e8b0b` | **CBRANCH** | `` | `(ram, 0x5e8b38, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5e8b0d` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(register, 0x4, 4), (const, 0x710, 4)` | Integer addition |
| 27 | `0x5e8b0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x5e8b0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 29 | `0x5e8b0d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5e8b14` | **CBRANCH** | `` | `(ram, 0x5e8b38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5e8b1c` | **CALL** | `` | `(ram, 0x5e89b0, 8), (const, 0x4, 4), (const, 0x32, 4)` | Direct function call |
| | | | | | |
| 32 | `0x5e8b25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (const, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 33 | `0x5e8b2a` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 34 | `0x5e8b2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x5e8b2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5e8b33` | **CALL** | `` | `(ram, 0x5e61f0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 37 | `0x5e8b3a` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 38 | `0x5e8b3a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x5e8b3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5e8b3e` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x3ff, 2)` | Bitwise AND |
| | | | | | |
| 41 | `0x5e8b44` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 2), (const, 0x190, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 42 | `0x5e8b4a` | **CBRANCH** | `` | `(ram, 0x5e8bb6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5e8b4c` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(register, 0x4, 4), (const, 0x710, 4)` | Integer addition |
| 44 | `0x5e8b4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x5e8b4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 46 | `0x5e8b4c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5e8b53` | **CBRANCH** | `` | `(ram, 0x5e8bb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5e8b5b` | **CALL** | `` | `(ram, 0x5e89b0, 8), (const, 0x16, 4), (const, 0x32, 4)` | Direct function call |
| | | | | | |
| 49 | `0x5e8b64` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (const, 0x16, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 50 | `0x5e8b69` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 51 | `0x5e8b69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x5e8b69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5e8b72` | **CALL** | `` | `(ram, 0x5e61f0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 54 | `0x5e8b78` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 55 | `0x5e8b7b` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 56 | `0x5e8b7b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x5e8b7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x5e8b7f` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x3ff, 2)` | Bitwise AND |
| | | | | | |
| 59 | `0x5e8b84` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 2), (const, 0x190, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 60 | `0x5e8b89` | **CBRANCH** | `` | `(ram, 0x5e8bb6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x5e8b8b` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(register, 0x4, 4), (const, 0x710, 4)` | Integer addition |
| 62 | `0x5e8b8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 63 | `0x5e8b8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 64 | `0x5e8b8b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x5e8b92` | **CBRANCH** | `` | `(ram, 0x5e8bb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x5e8b9a` | **CALL** | `` | `(ram, 0x5e89b0, 8), (const, 0x16, 4), (const, 0x32, 4)` | Direct function call |
| | | | | | |
| 67 | `0x5e8ba3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (const, 0x16, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 68 | `0x5e8ba8` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 69 | `0x5e8ba8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x5e8ba8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x5e8bb1` | **CALL** | `` | `(ram, 0x5e61f0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 72 | `0x5e8bb7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |