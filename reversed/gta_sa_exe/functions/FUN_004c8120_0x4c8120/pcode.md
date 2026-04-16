# P-code Listing: `FUN_004c8120`

> **Function:** `FUN_004c8120` | **Entry:** `0x4c8120` | **Total ops:** 84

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
| `FUN_004c7e10` | `0x4c7e10` | — | [method.md](../FUN_004c7e10_0x4c7e10/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_004c7e50` | `0x4c7e50` | — | [method.md](../FUN_004c7e50_0x4c7e50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c8129` | **COPY** | `(register, 0xc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4c812c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8a6459, 1), (const, 0xfe, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x4c8131` | **CBRANCH** | `` | `(ram, 0x4c8143, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4c8134` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0x8a6459, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 4 | `0x4c8137` | **COPY** | `(ram, 0x8a6459, 1)` | `(const, 0xfe, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4c8142` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 6 | `0x4c8142` | **COPY** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1)` | Direct copy/assignment of a value |
| 7 | `0x4c8142` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| 8 | `0x4c8142` | **COPY** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4c8143` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 10 | `0x4c8143` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x4c8143` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4c8148` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 13 | `0x4c814b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x4c814e` | **CBRANCH** | `` | `(ram, 0x4c8198, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4c8152` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x4c8155` | **CBRANCH** | `` | `(ram, 0x4c817d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4c815e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81320, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x4c8162` | **CBRANCH** | `` | `(ram, 0x4c817d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4c816b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8131c, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x4c816f` | **CBRANCH** | `` | `(ram, 0x4c817d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4c8171` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81320, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x4c8175` | **CBRANCH** | `` | `(ram, 0x4c817d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4c8177` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8131c, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x4c817b` | **CBRANCH** | `` | `(ram, 0x4c8198, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4c817d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 26 | `0x4c8180` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfff, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x4c8187` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c7fb0, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 28 | `0x4c8187` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4c8187` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4c8187` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x4c8197` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 32 | `0x4c8197` | **COPY** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1)` | Direct copy/assignment of a value |
| 33 | `0x4c8197` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| 34 | `0x4c8197` | **COPY** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x4c8198` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 36 | `0x4c819b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| 37 | `0x4c819b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x4c819e` | **CBRANCH** | `` | `(ram, 0x4c81ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4c81a1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4c7e10, 8), (register, 0x0, 4)` | Direct function call |
| 40 | `0x4c81a1` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4c81a1` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4c81a1` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x4c81a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x4c81ab` | **CBRANCH** | `` | `(ram, 0x4c81ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x4c81b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x3, 4)` | Direct function call |
| 46 | `0x4c81b1` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4c81b1` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4c81b1` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x4c81bc` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 50 | `0x4c81bc` | **CBRANCH** | `` | `(ram, 0x4c81ed, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x4c81be` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 52 | `0x4c81be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x4c81be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4c81c1` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x17200, 4), (const, 0x30c, 4)` | Integer addition |
| 55 | `0x4c81c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x4c81c1` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 57 | `0x4c81c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x4c81c8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x4c81cd` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 60 | `0x4c81cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x4c81cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4c81d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c7e50, 8), (unique, 0x17200, 4), (register, 0x8,...` | Direct function call |
| 63 | `0x4c81d2` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4c81d2` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4c81d2` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x4c81da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x4c81dc` | **CBRANCH** | `` | `(ram, 0x4c81ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x4c81e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 69 | `0x4c81e1` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4c81e1` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4c81e1` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x4c81e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 73 | `0x4c81e6` | **PTRSUB** | `(unique, 0x10000089, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x4c81e6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000089, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x4c81ed` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4c81ed` | **MULTIEQUAL** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (ram, 0x8a6459, 1), (ram, 0x8a6459, 1...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4c81ed` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4c81ed` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x4c81ef` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x4c81f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 81 | `0x4c81f5` | **COPY** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1)` | Direct copy/assignment of a value |
| 82 | `0x4c81f5` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| 83 | `0x4c81f5` | **COPY** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |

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
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |