# P-code Listing: `FUN_005e62b0`

> **Function:** `FUN_005e62b0` | **Entry:** `0x5e62b0` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_005e61f0` | `0x5e61f0` | — | [method.md](../FUN_005e61f0_0x5e61f0/method.md) | No |
| `FUN_0073a380` | `0x73a380` | — | [method.md](../FUN_0073a380_0x73a380/method.md) | No |
| `FUN_005df170` | `0x5df170` | — | [method.md](../FUN_005df170_0x5df170/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e62bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 1 | `0x5e62c0` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 2 | `0x5e62c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x5e62c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5e62c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x5e62c9` | **CBRANCH** | `` | `(ram, 0x5e6317, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5e62cd` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 7 | `0x5e62d1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 8 | `0x5e62d1` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 9 | `0x5e62d1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5e62d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 11 | `0x5e62d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x5e62da` | **CBRANCH** | `` | `(ram, 0x5e6316, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5e62dc` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 14 | `0x5e62dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x5e62dc` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 16 | `0x5e62dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5e62e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x5e62e5` | **CBRANCH** | `` | `(ram, 0x5e62fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5e62eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 20 | `0x5e62f0` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 21 | `0x5e62f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5e62f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5e62f9` | **CALL** | `` | `(ram, 0x5e61f0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 24 | `0x5e6300` | **CALL** | `` | `(ram, 0x73a380, 8)` | Direct function call |
| | | | | | |
| 25 | `0x5e6305` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x5e6308` | **CBRANCH** | `` | `(ram, 0x5e630f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5e630a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x5e630d` | **CBRANCH** | `` | `(ram, 0x5e6316, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5e6311` | **CALL** | `` | `(ram, 0x5df170, 8)` | Direct function call |
| | | | | | |
| 30 | `0x5e6319` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |