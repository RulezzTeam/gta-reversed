# P-code Listing: `FUN_004556ca`

> **Function:** `FUN_004556ca` | **Entry:** `0x4556ca` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00587c60` | `0x587c60` | — | [method.md](../FUN_00587c60_0x587c60/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4556ca` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 1 | `0x4556d2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4556d2` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000039, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4556d2` | **PTRSUB** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4), (const, 0x9788da, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4556d2` | **INT_MULT** | `(unique, 0x10000031, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| 5 | `0x4556d2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002d, 4), (unique, 0x10000031, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 6 | `0x4556d2` | **CAST** | `(unique, 0x10000039, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4556d9` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 8 | `0x4556dc` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 9 | `0x4556e1` | **CALL** | `` | `(ram, 0x587c60, 8), (const, 0x7, 4), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 10 | `0x4556e6` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x4556e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x4556e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4556ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x4556ee` | **CBRANCH** | `` | `(ram, 0x45570d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4556f1` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 16 | `0x4556f6` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x4556f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x4556f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4556fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x4556fe` | **CBRANCH** | `` | `(ram, 0x455706, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x455700` | **LOAD** | `(unique, 0x10000043, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 22 | `0x455700` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x455704` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 24 | `0x455704` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 25 | `0x455706` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 26 | `0x455706` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x455706` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x45570d` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(register, 0x18, 4), (const, 0x1d, 4)` | Integer addition |
| 29 | `0x45570d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x45570d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x455710` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 32 | `0x455712` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 33 | `0x455712` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x455712` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x455716` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(register, 0x18, 4), (const, 0x1d, 4)` | Integer addition |
| 36 | `0x455716` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 37 | `0x455716` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x45571a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |