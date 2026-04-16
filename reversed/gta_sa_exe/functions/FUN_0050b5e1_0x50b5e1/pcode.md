# P-code Listing: `FUN_0050b5e1`

> **Function:** `FUN_0050b5e1` | **Entry:** `0x50b5e1` | **Total ops:** 109

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50b5e1` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x50b5e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x50b5e7` | **CBRANCH** | `` | `(ram, 0x50b640, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x50b5e9` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(register, 0x4, 4), (const, 0xc04, 4)` | Integer addition |
| 4 | `0x50b5e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x50b5e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x50b5ef` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 7 | `0x50b5fa` | **CBRANCH** | `` | `(ram, 0x50b604, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x50b5fc` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(register, 0x4, 4), (const, 0xbfc, 4)` | Integer addition |
| 9 | `0x50b5fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x50b5fc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x50b5fc` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x50b5fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x50b602` | **BRANCH** | `` | `(ram, 0x50b628, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x50b60a` | **FLOAT_MULT** | `(unique, 0x1000005a, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x50b610` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(register, 0x4, 4), (const, 0xc04, 4)` | Integer addition |
| 16 | `0x50b610` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x50b610` | **FLOAT_DIV** | `(unique, 0x1000005e, 4)` | `(unique, 0x1000005a, 4), (unique, 0xa900, 4)` | Floating-point division |
| 18 | `0x50b610` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x50b616` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(unique, 0x1000005e, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x50b61c` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(register, 0x4, 4), (const, 0xbfc, 4)` | Integer addition |
| 21 | `0x50b61c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x50b61c` | **FLOAT_SUB** | `(unique, 0x10000066, 4)` | `(unique, 0xa900, 4), (unique, 0x10000062, 4)` | Floating-point subtraction |
| 23 | `0x50b61c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x50b622` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(register, 0x4, 4), (const, 0xbfc, 4)` | Integer addition |
| 25 | `0x50b622` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 26 | `0x50b622` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x50b622` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x50b622` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x50b628` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(register, 0x4, 4), (const, 0xbfc, 4)` | Integer addition |
| 30 | `0x50b628` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x50b628` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x50b628` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x50b628` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x50b62e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 35 | `0x50b62e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 36 | `0x50b636` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x50b639` | **CBRANCH** | `` | `(ram, 0x50b6b8, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x50b63b` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(register, 0x4, 4), (const, 0x51, 4)` | Integer addition |
| 39 | `0x50b63b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x50b63b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x50b63b` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x50b63b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x50b63e` | **BRANCH** | `` | `(ram, 0x50b6b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x50b640` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x50b643` | **CBRANCH** | `` | `(ram, 0x50b6b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x50b645` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(register, 0x4, 4), (const, 0xbfc, 4)` | Integer addition |
| 47 | `0x50b645` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x50b645` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x50b64b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x437f0000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 50 | `0x50b656` | **CBRANCH** | `` | `(ram, 0x50b65b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x50b658` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(register, 0x4, 4), (const, 0x51, 4)` | Integer addition |
| 52 | `0x50b658` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x50b658` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x50b658` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x50b658` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x50b65b` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(register, 0x4, 4), (const, 0xc04, 4)` | Integer addition |
| 57 | `0x50b65b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x50b65b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x50b65b` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x50b65b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x50b661` | **COPY** | `(register, 0x8, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x50b666` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 63 | `0x50b671` | **CBRANCH** | `` | `(ram, 0x50b67b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x50b673` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(register, 0x4, 4), (const, 0xbfc, 4)` | Integer addition |
| 65 | `0x50b673` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x437f000...` | Store value to memory address |
| 66 | `0x50b673` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x50b673` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x50b673` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x50b679` | **BRANCH** | `` | `(ram, 0x50b69f, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x50b681` | **FLOAT_MULT** | `(unique, 0x1000007f, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x50b687` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(register, 0x4, 4), (const, 0xc04, 4)` | Integer addition |
| 72 | `0x50b687` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x50b687` | **FLOAT_DIV** | `(unique, 0x10000083, 4)` | `(unique, 0x1000007f, 4), (unique, 0xa900, 4)` | Floating-point division |
| 74 | `0x50b687` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x50b68d` | **FLOAT_MULT** | `(unique, 0x10000087, 4)` | `(unique, 0x10000083, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x50b693` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(register, 0x4, 4), (const, 0xbfc, 4)` | Integer addition |
| 77 | `0x50b693` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x50b693` | **FLOAT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x10000087, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 79 | `0x50b693` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x50b699` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(register, 0x4, 4), (const, 0xbfc, 4)` | Integer addition |
| 81 | `0x50b699` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 82 | `0x50b699` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x50b699` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x50b699` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x50b69f` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(register, 0x4, 4), (const, 0xbfc, 4)` | Integer addition |
| 86 | `0x50b69f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x50b69f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x50b69f` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x50b69f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x50b6a5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x437f0000, 4)` | Floating-point less-than |
| | | | | | |
| 91 | `0x50b6b0` | **CBRANCH** | `` | `(ram, 0x50b6b8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x50b6b2` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(register, 0x4, 4), (const, 0xbfc, 4)` | Integer addition |
| 93 | `0x50b6b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 94 | `0x50b6b2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x50b6b2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x50b6b2` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x50b6b2` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x50b6b2` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x50b6b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x50b6b8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x50b6b8` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1), (ram, 0xc3efab, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x50b6be` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 103 | `0x50b6be` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x50b6be` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x50b6c3` | **COPY** | `(ram, 0xc3efab, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x50b6c8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 107 | `0x50b6c8` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 108 | `0x50b6c8` | **COPY** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_SUB** | Floating-point subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |