# P-code Listing: `FUN_004c8040`

> **Function:** `FUN_004c8040` | **Entry:** `0x4c8040` | **Total ops:** 78

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c7fb0` | `0x4c7fb0` | — | [method.md](../FUN_004c7fb0_0x4c7fb0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004c7e50` | `0x4c7e50` | — | [method.md](../FUN_004c7e50_0x4c7e50/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c8049` | **COPY** | `(register, 0xc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4c804c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8a6458, 1), (const, 0xfe, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x4c8051` | **CBRANCH** | `` | `(ram, 0x4c8063, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4c8054` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0x8a6458, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 4 | `0x4c8057` | **COPY** | `(ram, 0x8a6458, 1)` | `(const, 0xfe, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4c8062` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 6 | `0x4c8062` | **COPY** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1)` | Direct copy/assignment of a value |
| 7 | `0x4c8062` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| 8 | `0x4c8062` | **COPY** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4c8063` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 10 | `0x4c8063` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x4c8063` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4c8068` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 13 | `0x4c806b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| 14 | `0x4c806b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x4c806f` | **CBRANCH** | `` | `(ram, 0x4c80b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4c8073` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x4c8076` | **CBRANCH** | `` | `(ram, 0x4c809e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4c807f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81320, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x4c8083` | **CBRANCH** | `` | `(ram, 0x4c809e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4c808c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8131c, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x4c8090` | **CBRANCH** | `` | `(ram, 0x4c809e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4c8092` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81320, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x4c8096` | **CBRANCH** | `` | `(ram, 0x4c809e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4c8098` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8131c, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x4c809c` | **CBRANCH** | `` | `(ram, 0x4c80b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4c809e` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfff, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x4c80a6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c7fb0, 8), (register, 0x0, 4), (register, 0x4, 4)` | Direct function call |
| 28 | `0x4c80a6` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4c80a6` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4c80a6` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x4c80b6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 32 | `0x4c80b6` | **COPY** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1)` | Direct copy/assignment of a value |
| 33 | `0x4c80b6` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| 34 | `0x4c80b6` | **COPY** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x4c80b7` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 36 | `0x4c80b7` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4c80b7` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4c80b7` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x4c80d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 40 | `0x4c80d5` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4c80d5` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4c80d5` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x4c80dd` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 44 | `0x4c80dd` | **CBRANCH** | `` | `(ram, 0x4c810e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x4c80df` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 46 | `0x4c80df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x4c80df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4c80e2` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x17200, 4), (const, 0x30c, 4)` | Integer addition |
| 49 | `0x4c80e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x4c80e2` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 51 | `0x4c80e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4c80e9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x4c80ee` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 54 | `0x4c80ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x4c80ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4c80f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c7e50, 8), (unique, 0x17200, 4), (register, 0x8,...` | Direct function call |
| 57 | `0x4c80f3` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4c80f3` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4c80f3` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x4c80fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x4c80fd` | **CBRANCH** | `` | `(ram, 0x4c810e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x4c8102` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 63 | `0x4c8102` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4c8102` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4c8102` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x4c8107` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 67 | `0x4c8107` | **PTRSUB** | `(unique, 0x1000007b, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x4c8107` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000007b, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x4c810e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4c810e` | **MULTIEQUAL** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (ram, 0x8a6458, 1), (ram, 0x8a6458, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4c810e` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4c810e` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x4c8110` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x4c8116` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 75 | `0x4c8116` | **COPY** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1)` | Direct copy/assignment of a value |
| 76 | `0x4c8116` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| 77 | `0x4c8116` | **COPY** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |