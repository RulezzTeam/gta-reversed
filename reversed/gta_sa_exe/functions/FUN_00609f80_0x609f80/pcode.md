# P-code Listing: `FUN_00609f80`

> **Function:** `FUN_00609f80` | **Entry:** `0x609f80` | **Total ops:** 35

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e3b60` | `0x5e3b60` | — | [method.md](../FUN_005e3b60_0x5e3b60/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x609f85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x609f8b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e3b60, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 2 | `0x609f92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 3 | `0x609f97` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 4 | `0x609f97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x609f97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x609f9a` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 7 | `0x609f9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000026, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x609f9f` | **INT_AND** | `(unique, 0x10000026, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x609fa2` | **CBRANCH** | `` | `(ram, 0x609fe0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x609fa4` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x609fa4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x609fa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x609fab` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 14 | `0x609fab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x609fab` | **FLOAT_SUB** | `(unique, 0x1000002e, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 16 | `0x609fab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x609fb2` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 18 | `0x609fb2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x609fb2` | **FLOAT_SUB** | `(unique, 0x1000009a, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 20 | `0x609fb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x609fb5` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 22 | `0x609fb5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x609fb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x609fb8` | **FLOAT_SUB** | `(unique, 0x1000007a, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 25 | `0x609fbe` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(unique, 0x1000009a, 4), (unique, 0x1000009a, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x609fc2` | **FLOAT_MULT** | `(unique, 0x10000046, 4)` | `(unique, 0x1000002e, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x609fc4` | **FLOAT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000046, 4), (unique, 0x1000008a, 4)` | Floating-point addition |
| | | | | | |
| 28 | `0x609fc6` | **FLOAT_SQRT** | `(unique, 0x10000052, 4)` | `(unique, 0x1000004a, 4)` | Floating-point square root |
| | | | | | |
| 29 | `0x609fce` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000052, 4), (unique, 0x1000007a, 4)` | Floating-point less-than |
| | | | | | |
| 30 | `0x609fd7` | **CBRANCH** | `` | `(ram, 0x609fe0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x609fda` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x609fdd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 33 | `0x609fe1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x609fe4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |