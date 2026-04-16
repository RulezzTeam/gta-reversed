# P-code Listing: `FUN_004da190`

> **Function:** `FUN_004da190` | **Entry:** `0x4da190` | **Total ops:** 61

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_00506d90` | `0x506d90` | — | [method.md](../FUN_00506d90_0x506d90/method.md) | No |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4da1a0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x27, 4), (const, 0x2, 4)` | Direct function call |
| 1 | `0x4da1a0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4da1a0` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x4da1a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4da1a7` | **CBRANCH** | `` | `(ram, 0x4da1d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4da1ae` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x506d90, 8)` | Direct function call |
| 6 | `0x4da1ae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4da1ae` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x4da1b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x4da1b5` | **CBRANCH** | `` | `(ram, 0x4da2a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4da1c4` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x27, 4), (const, 0x2, 4)` | Direct function call |
| 11 | `0x4da1c4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4da1c4` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x4da1ce` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 14 | `0x4da1ce` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 15 | `0x4da1ce` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4da1d6` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(ram, 0xbd00f8, 4), (const, 0x76, 4)` | Integer addition |
| 17 | `0x4da1d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x4da1d6` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 19 | `0x4da1d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4da1f2` | **INT2FLOAT** | `(unique, 0x10000077, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 21 | `0x4da205` | **FLOAT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x10000077, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x4da209` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 23 | `0x4da229` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x2, 4), (const, 0x43, 4), (r...` | Direct function call |
| 24 | `0x4da229` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4da229` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x4da234` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 27 | `0x4da234` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 28 | `0x4da234` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4da234` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4da234` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4da23b` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 32 | `0x4da23b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4da23b` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x4da271` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x2, 4), (const, 0x42, 4), (r...` | Direct function call |
| 35 | `0x4da271` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4da271` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x4da276` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 38 | `0x4da276` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 39 | `0x4da276` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4da276` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4da276` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4da283` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa6, 4)` | Integer addition |
| | | | | | |
| 43 | `0x4da289` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 44 | `0x4da28f` | **INT2FLOAT** | `(unique, 0x100000db, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 45 | `0x4da293` | **CBRANCH** | `` | `(ram, 0x4da29b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4da295` | **FLOAT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000db, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 47 | `0x4da29b` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 48 | `0x4da29b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 49 | `0x4da29b` | **MULTIEQUAL** | `(unique, 0x100000d7, 4)` | `(unique, 0x100000db, 4), (unique, 0x100000d3, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x4da29b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4da29b` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4da29b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x4da2a4` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 54 | `0x4da2a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4da2a4` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x4da2a9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x4da2a9` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x4da2ae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 59 | `0x4da2ae` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 60 | `0x4da2ae` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |