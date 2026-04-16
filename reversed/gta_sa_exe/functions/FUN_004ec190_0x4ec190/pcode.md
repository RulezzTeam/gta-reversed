# P-code Listing: `FUN_004ec190`

> **Function:** `FUN_004ec190` | **Entry:** `0x4ec190` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ebfe0` | `0x4ebfe0` | — | [method.md](../FUN_004ebfe0_0x4ebfe0/method.md) | No |
| `FUN_004d9cc0` | `0x4d9cc0` | — | [method.md](../FUN_004d9cc0_0x4d9cc0/method.md) | No |
| `FUN_004d8ed0` | `0x4d8ed0` | — | [method.md](../FUN_004d8ed0_0x4d8ed0/method.md) | No |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined2 * | undefined2 | — |
| char | char | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ec198` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 1 | `0x4ec198` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x4ec19e` | **CBRANCH** | `` | `(ram, 0x4ec264, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4ec1a5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4ebfe0, 8), (stack, 0x4, 4)` | Direct function call |
| 4 | `0x4ec1a5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x4ec1aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x4ec1ac` | **CBRANCH** | `` | `(ram, 0x4ec264, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4ec1b2` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x4ec1b9` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x4ec1bc` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 10 | `0x4ec1bf` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(register, 0x18, 4), (const, 0xac, 4)` | Integer addition |
| 11 | `0x4ec1bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4ec1c6` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(register, 0x18, 4), (const, 0xa8, 4)` | Integer addition |
| 13 | `0x4ec1c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4ec1cc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x4ec1d2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9cc0, 8), (unique, 0x7600, 4), (unique, 0x6800,...` | Direct function call |
| 16 | `0x4ec1d2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x4ec1da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x4ec1dc` | **CBRANCH** | `` | `(ram, 0x4ec262, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4ec1e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x4ec1e6` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 21 | `0x4ec1e8` | **INT_ZEXT** | `(register, 0x0, 2)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x4ec1e8` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000067, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 23 | `0x4ec1e8` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x0, 2)` | Concatenate two values into a larger one |
| 24 | `0x4ec1e8` | **INT_RIGHT** | `(unique, 0x10000067, 4)` | `(unique, 0x10000073, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x4ec1e8` | **CAST** | `(unique, 0x10000073, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4ec1ec` | **CBRANCH** | `` | `(ram, 0x4ec209, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4ec1ee` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000077, 4)` | Load value from memory address |
| 28 | `0x4ec1ee` | **CAST** | `(unique, 0x10000077, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4ec1f3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x4ec1f7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Integer addition |
| | | | | | |
| 31 | `0x4ec202` | **CALL** | `` | `(ram, 0x4d8ed0, 8), (unique, 0x17100, 2), (unique, 0x1710...` | Direct function call |
| 32 | `0x4ec202` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x4ec207` | **BRANCH** | `` | `(ram, 0x4ec21c, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x4ec209` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x4ec20d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Integer addition |
| | | | | | |
| 36 | `0x4ec217` | **CALL** | `` | `(ram, 0x4d88a0, 8), (unique, 0x17100, 2), (register, 0x0, 4)` | Direct function call |
| 37 | `0x4ec217` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x4ec21c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x4ec220` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(register, 0x18, 4), (const, 0xa4, 4)` | Integer addition |
| 40 | `0x4ec220` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 41 | `0x4ec220` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4ec226` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(register, 0x18, 4), (const, 0x9c, 4)` | Integer addition |
| 43 | `0x4ec226` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x4ec226` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4ec23c` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(register, 0x18, 4), (const, 0x90, 4)` | Integer addition |
| 46 | `0x4ec23c` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4ec24e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0xc47a000...` | Store value to memory address |
| | | | | | |
| 48 | `0x4ec25c` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(register, 0x18, 4), (const, 0x94, 4)` | Integer addition |
| 49 | `0x4ec25c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc47a000...` | Store value to memory address |
| 50 | `0x4ec25c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4ec25f` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(register, 0x18, 4), (const, 0x98, 4)` | Integer addition |
| 52 | `0x4ec25f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc47a000...` | Store value to memory address |
| 53 | `0x4ec25f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4ec269` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |