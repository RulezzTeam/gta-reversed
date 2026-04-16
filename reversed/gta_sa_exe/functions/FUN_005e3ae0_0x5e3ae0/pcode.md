# P-code Listing: `FUN_005e3ae0`

> **Function:** `FUN_005e3ae0` | **Entry:** `0x5e3ae0` | **Total ops:** 43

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
| `FUN_005e3a90` | `0x5e3a90` | — | [method.md](../FUN_005e3a90_0x5e3a90/method.md) | No |
| `FUN_005e3990` | `0x5e3990` | — | [method.md](../FUN_005e3990_0x5e3990/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e3ae8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (const, 0x2d, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 1 | `0x5e3aed` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 2 | `0x5e3aed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x5e3aed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5e3af0` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x5e3af3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 6 | `0x5e3af3` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 7 | `0x5e3af3` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5e3afd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x5e3aff` | **CBRANCH** | `` | `(ram, 0x5e3b59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5e3b01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x5e3b03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x5e3b06` | **CBRANCH** | `` | `(ram, 0x5e3b0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5e3b08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x5e3b0b` | **CBRANCH** | `` | `(ram, 0x5e3b59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5e3b11` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 16 | `0x5e3b16` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 17 | `0x5e3b16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5e3b16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5e3b19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x5e3b1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x5e3b23` | **CBRANCH** | `` | `(ram, 0x5e3b2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5e3b25` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0xc402b9, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x5e3b2a` | **BRANCH** | `` | `(ram, 0x5e3b31, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x5e3b2c` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0xc402b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x5e3b31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x5e3b32` | **CALL** | `` | `(ram, 0x5e3a90, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| | | | | | |
| 27 | `0x5e3b37` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x1000007f, 4), (const, 0x15, 4)` | Integer addition |
| 28 | `0x5e3b37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 29 | `0x5e3b37` | **CAST** | `(unique, 0x1000007f, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| 30 | `0x5e3b37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5e3b3b` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 32 | `0x5e3b3b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x5e3b3b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 34 | `0x5e3b3b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5e3b42` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 36 | `0x5e3b45` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 37 | `0x5e3b45` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 38 | `0x5e3b45` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5e3b4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x7d00, 4), (unique, 0x7d00, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x5e3b4e` | **CBRANCH** | `` | `(ram, 0x5e3b58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x5e3b53` | **CALL** | `` | `(ram, 0x5e3990, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 42 | `0x5e3b5b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |