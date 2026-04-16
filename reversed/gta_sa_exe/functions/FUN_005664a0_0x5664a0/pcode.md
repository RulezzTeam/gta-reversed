# P-code Listing: `FUN_005664a0`

> **Function:** `FUN_005664a0` | **Entry:** `0x5664a0` | **Total ops:** 44

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00563950` | `0x563950` | — | [method.md](../FUN_00563950_0x563950/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5664a4` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5664a6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2 | `0x5664a8` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5664ac` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000068, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 4 | `0x5664ac` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5664ac` | **CAST** | `(unique, 0x10000068, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5664af` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 7 | `0x5664b0` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x14, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x5664b2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x5664b6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000006c, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 10 | `0x5664b6` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x5664b6` | **CAST** | `(unique, 0x1000006c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5664b9` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 13 | `0x5664ba` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 14 | `0x5664bf` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000070, 4)` | Signed integer less-than (<) |
| 15 | `0x5664bf` | **CBRANCH** | `` | `(ram, 0x5664c6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5664bf` | **CAST** | `(unique, 0x10000070, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5664c1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x5664c6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x5664cb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000074, 4)` | Signed integer less-than (<) |
| 20 | `0x5664cb` | **CBRANCH** | `` | `(ram, 0x5664d2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5664cb` | **COPY** | `(unique, 0x10000064, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 22 | `0x5664cb` | **CAST** | `(unique, 0x10000074, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5664cd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5664d2` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| 25 | `0x5664d2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000064, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x5664d5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 27 | `0x5664d7` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x5664d7` | **INT_MULT** | `(unique, 0x10000054, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 29 | `0x5664d7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004c, 4), (unique, 0x10000054, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x5664df` | **CALL** | `` | `(ram, 0x563950, 8), (unique, 0x6f00, 4)` | Direct function call |
| | | | | | |
| 31 | `0x5664e4` | **PTRSUB** | `(unique, 0x10000050, 4)` | `(const, 0x0, 4), (const, 0xb7d0bc, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x5664e4` | **INT_MULT** | `(unique, 0x1000005c, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 33 | `0x5664e4` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000050, 4), (unique, 0x1000005c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x5664e8` | **CALL** | `` | `(ram, 0x563950, 8), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 35 | `0x5664f0` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 36 | `0x5664f4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000078, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 37 | `0x5664f4` | **CBRANCH** | `` | `(ram, 0x5664b2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5664f4` | **CAST** | `(unique, 0x10000078, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5664f6` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 40 | `0x5664fa` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000007c, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 41 | `0x5664fa` | **CBRANCH** | `` | `(ram, 0x5664a6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5664fa` | **CAST** | `(unique, 0x1000007c, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x566500` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |