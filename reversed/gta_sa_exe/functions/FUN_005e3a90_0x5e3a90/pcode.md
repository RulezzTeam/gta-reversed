# P-code Listing: `FUN_005e3a90`

> **Function:** `FUN_005e3a90` | **Entry:** `0x5e3a90` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df170` | `0x5df170` | — | [method.md](../FUN_005df170_0x5df170/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004c4ba0` | `0x4c4ba0` | — | [method.md](../FUN_004c4ba0_0x4c4ba0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e3a94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5e3a9a` | **CBRANCH** | `` | `(ram, 0x5e3ad5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5e3a9d` | **LOAD** | `(unique, 0x10000031, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 3 | `0x5e3a9d` | **PTRSUB** | `(unique, 0x10000029, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x5e3a9d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000029, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5e3a9d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5e3aa4` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(register, 0x4, 4), (const, 0x4fc, 4)` | Integer addition |
| 7 | `0x5e3aa4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x5e3aa4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5e3aaa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x5e3aac` | **CBRANCH** | `` | `(ram, 0x5e3ab3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5e3aae` | **CALL** | `` | `(ram, 0x5df170, 8)` | Direct function call |
| | | | | | |
| 12 | `0x5e3ab3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x5e3ab7` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 14 | `0x5e3ab7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5e3ab7` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 16 | `0x5e3ab7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5e3abc` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4), (const, 0x4fc, 4)` | Integer addition |
| 18 | `0x5e3abc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 19 | `0x5e3abc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5e3ac2` | **CALL** | `` | `(ram, 0x4c4ba0, 8)` | Direct function call |
| | | | | | |
| 21 | `0x5e3acb` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(register, 0x4, 4), (const, 0x500, 4)` | Integer addition |
| 22 | `0x5e3acb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 23 | `0x5e3acb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5e3ad1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 25 | `0x5e3ad6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |