# P-code Listing: `FUN_0107d740`

> **Function:** `FUN_0107d740` | **Entry:** `0x107d740` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0107d7e0` | `0x107d7e0` | — | [method.md](../FUN_0107d7e0_0x107d7e0/method.md) | No |
| `FUN_0107df40` | `0x107df40` | — | [method.md](../FUN_0107df40_0x107df40/method.md) | No |
| `FUN_0107e700` | `0x107e700` | — | [method.md](../FUN_0107e700_0x107e700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x107d758` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x33, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x107d75c` | **CBRANCH** | `` | `(ram, 0x107d76c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x107d75e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x107d762` | **CBRANCH** | `` | `(ram, 0x107d796, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x107d764` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x35, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x107d768` | **CBRANCH** | `` | `(ram, 0x107d781, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x107d76c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x107d7e0, 8)` | Direct function call |
| | | | | | |
| 7 | `0x107d774` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x107d776` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 9 | `0x107d77c` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x107d77c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x48c00, 4)` | Store value to memory address |
| 11 | `0x107d77c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x107d77f` | **BRANCH** | `` | `(ram, 0x107d7d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x107d781` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x107df40, 8)` | Direct function call |
| | | | | | |
| 14 | `0x107d789` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x107d78b` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 16 | `0x107d791` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x107d791` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x48c00, 4)` | Store value to memory address |
| 18 | `0x107d791` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x107d794` | **BRANCH** | `` | `(ram, 0x107d7d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x107d799` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 21 | `0x107d7a0` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 22 | `0x107d7a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x107d7a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x107d7a7` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 25 | `0x107d7a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x107d7a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x107d7ab` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x107e700, 8), (unique, 0x17200, 4), (unique, 0x172...` | Direct function call |
| | | | | | |
| 28 | `0x107d7b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x107d7b8` | **CBRANCH** | `` | `(ram, 0x107d7c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x107d7bd` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x107d7bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x107d7bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x107d7c4` | **BRANCH** | `` | `(ram, 0x107d7d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x107d7c9` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| 35 | `0x107d7c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 36 | `0x107d7c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x107d7d0` | **COPY** | `(register, 0x0, 4)` | `(const, 0xb502cbf7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x107d7d8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |