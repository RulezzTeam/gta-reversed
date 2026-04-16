# P-code Listing: `FUN_006d0b70`

> **Function:** `FUN_006d0b70` | **Entry:** `0x6d0b70` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c86b0` | `0x4c86b0` | — | [method.md](../FUN_004c86b0_0x4c86b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d0b73` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x6d0b73` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6d0b73` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6d0b73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6d0b79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x6d0b79` | **PTRSUB** | `(unique, 0x10000025, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d0b79` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000025, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x6d0b82` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x6d0b84` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c86b0, 8)` | Direct function call |
| | | | | | |
| 9 | `0x6d0b8b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 10 | `0x6d0b8b` | **CBRANCH** | `` | `(ram, 0x6d0bb0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6d0b90` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x18, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x6d0b90` | **SUBPIECE** | `(register, 0x18, 2)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 13 | `0x6d0b90` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x6d0b93` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x2fa, 4)` | Integer addition |
| 15 | `0x6d0b93` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 16 | `0x6d0b93` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 17 | `0x6d0b93` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 18 | `0x6d0b93` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6d0b9b` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 20 | `0x6d0b9b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x6d0b9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 22 | `0x6d0b9b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6d0ba2` | **CBRANCH** | `` | `(ram, 0x6d0bb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6d0ba6` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 25 | `0x6d0ba7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c86b0, 8)` | Direct function call |
| | | | | | |
| 26 | `0x6d0bae` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 27 | `0x6d0bae` | **CBRANCH** | `` | `(ram, 0x6d0b90, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x6d0bb2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x6d0bb6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 30 | `0x6d0bb8` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x6d0bbc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |