# P-code Listing: `FUN_0065f930`

> **Function:** `FUN_0065f930` | **Entry:** `0x65f930` | **Total ops:** 194

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65f935` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x65f935` | **INT_AND** | `(unique, 0x10000000, 4)` | `(ram, 0xc18d08, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x65f937` | **CBRANCH** | `` | `(ram, 0x65f953, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x65f93f` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xc18d08, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 4 | `0x65f94d` | **COPY** | `(ram, 0xc18d04, 4)` | `(const, 0x3d23d70b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x65f953` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x65f953` | **INT_AND** | `(unique, 0x10000010, 4)` | `(ram, 0xc18d08, 4), (const, 0x2, 4)` | Bitwise AND |
| 7 | `0x65f953` | **MULTIEQUAL** | `(ram, 0xc18d04, 4)` | `(ram, 0xc18d04, 4), (ram, 0xc18d04, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x65f953` | **MULTIEQUAL** | `(ram, 0xc18d08, 4)` | `(ram, 0xc18d08, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x65f955` | **CBRANCH** | `` | `(ram, 0x65f971, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x65f95d` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xc18d08, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 11 | `0x65f96b` | **COPY** | `(ram, 0xc18d00, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x65f971` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000020, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x65f971` | **INT_AND** | `(unique, 0x10000020, 4)` | `(ram, 0xc18d08, 4), (const, 0x4, 4)` | Bitwise AND |
| 14 | `0x65f971` | **MULTIEQUAL** | `(ram, 0xc18d00, 4)` | `(ram, 0xc18d00, 4), (ram, 0xc18d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x65f971` | **MULTIEQUAL** | `(ram, 0xc18d08, 4)` | `(ram, 0xc18d08, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x65f973` | **CBRANCH** | `` | `(ram, 0x65f98f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x65f97b` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xc18d08, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 18 | `0x65f989` | **COPY** | `(ram, 0xc18cfc, 4)` | `(const, 0x41c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x65f98f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000030, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x65f98f` | **INT_AND** | `(unique, 0x10000030, 4)` | `(ram, 0xc18d08, 4), (const, 0x8, 4)` | Bitwise AND |
| 21 | `0x65f98f` | **MULTIEQUAL** | `(ram, 0xc18cfc, 4)` | `(ram, 0xc18cfc, 4), (ram, 0xc18cfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x65f98f` | **MULTIEQUAL** | `(ram, 0xc18d08, 4)` | `(ram, 0xc18d08, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x65f991` | **CBRANCH** | `` | `(ram, 0x65f9b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x65f999` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xc18d08, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 25 | `0x65f9ad` | **COPY** | `(ram, 0xc18cf8, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x65f9b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000048, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x65f9b3` | **INT_AND** | `(unique, 0x10000048, 4)` | `(ram, 0xc18d08, 4), (const, 0x10, 4)` | Bitwise AND |
| 28 | `0x65f9b3` | **MULTIEQUAL** | `(ram, 0xc18cf8, 4)` | `(ram, 0xc18cf8, 4), (ram, 0xc18cf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x65f9b3` | **MULTIEQUAL** | `(ram, 0xc18d08, 4)` | `(ram, 0xc18d08, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x65f9b5` | **CBRANCH** | `` | `(ram, 0x65f9d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x65f9bd` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xc18d08, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 32 | `0x65f9d1` | **COPY** | `(ram, 0xc18cf4, 4)` | `(const, 0x3fa00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x65f9d7` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 34 | `0x65f9d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x65f9d7` | **MULTIEQUAL** | `(ram, 0xc18cf4, 4)` | `(ram, 0xc18cf4, 4), (ram, 0xc18cf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x65f9d7` | **MULTIEQUAL** | `(ram, 0xc18d08, 4)` | `(ram, 0xc18d08, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x65f9d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x65f9da` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0xc18d04, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 39 | `0x65f9e5` | **CBRANCH** | `` | `(ram, 0x65f9f0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x65f9e7` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 41 | `0x65f9e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x65f9e7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x65f9e7` | **INDIRECT** | `(ram, 0xc18cf4, 4)` | `(ram, 0xc18cf4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x65f9e7` | **INDIRECT** | `(ram, 0xc18cf8, 4)` | `(ram, 0xc18cf8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x65f9e7` | **INDIRECT** | `(ram, 0xc18cfc, 4)` | `(ram, 0xc18cfc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x65f9e7` | **INDIRECT** | `(ram, 0xc18d00, 4)` | `(ram, 0xc18d00, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x65f9e7` | **INDIRECT** | `(ram, 0xc18d04, 4)` | `(ram, 0xc18d04, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x65f9e7` | **INDIRECT** | `(ram, 0xc18d08, 4)` | `(ram, 0xc18d08, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x65f9e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x65f9ee` | **BRANCH** | `` | `(ram, 0x65fa4d, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x65f9f0` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 52 | `0x65f9f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x65f9f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x65f9fb` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (ram, 0xc18cfc, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 55 | `0x65f9fe` | **CBRANCH** | `` | `(ram, 0x65fa09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x65fa00` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 57 | `0x65fa00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 58 | `0x65fa00` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x65fa00` | **INDIRECT** | `(ram, 0xc18cf4, 4)` | `(ram, 0xc18cf4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x65fa00` | **INDIRECT** | `(ram, 0xc18cf8, 4)` | `(ram, 0xc18cf8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x65fa00` | **INDIRECT** | `(ram, 0xc18cfc, 4)` | `(ram, 0xc18cfc, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x65fa00` | **INDIRECT** | `(ram, 0xc18d00, 4)` | `(ram, 0xc18d00, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x65fa00` | **INDIRECT** | `(ram, 0xc18d04, 4)` | `(ram, 0xc18d04, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x65fa00` | **INDIRECT** | `(ram, 0xc18d08, 4)` | `(ram, 0xc18d08, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x65fa00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x65fa07` | **BRANCH** | `` | `(ram, 0x65fa4d, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x65fa09` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 68 | `0x65fa09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x65fa09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x65fa0c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0xc18d00, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 71 | `0x65fa12` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 72 | `0x65fa12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x65fa12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x65fa15` | **FLOAT_SQRT** | `(unique, 0x100000d0, 4)` | `(unique, 0xa900, 4)` | Floating-point square root |
| | | | | | |
| 75 | `0x65fa1c` | **CBRANCH** | `` | `(ram, 0x65fa32, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x65fa1e` | **FLOAT_SUB** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000d0, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 77 | `0x65fa24` | **FLOAT_MULT** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000d8, 4), (ram, 0xc18cf4, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x65fa2a` | **FLOAT_MULT** | `(unique, 0x100000e0, 4)` | `(unique, 0x100000dc, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x65fa30` | **BRANCH** | `` | `(ram, 0x65fa4a, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x65fa32` | **FLOAT_SUB** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000d0, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 81 | `0x65fa38` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000d4, 4), (ram, 0xc18cf8, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x65fa3e` | **FLOAT_MULT** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000f8, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x65fa44` | **FLOAT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000f0, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 84 | `0x65fa4a` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 85 | `0x65fa4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 86 | `0x65fa4a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x65fa4a` | **INDIRECT** | `(ram, 0xc18cf4, 4)` | `(ram, 0xc18cf4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x65fa4a` | **INDIRECT** | `(ram, 0xc18cf8, 4)` | `(ram, 0xc18cf8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x65fa4a` | **INDIRECT** | `(ram, 0xc18cfc, 4)` | `(ram, 0xc18cfc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x65fa4a` | **INDIRECT** | `(ram, 0xc18d00, 4)` | `(ram, 0xc18d00, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x65fa4a` | **INDIRECT** | `(ram, 0xc18d04, 4)` | `(ram, 0xc18d04, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x65fa4a` | **INDIRECT** | `(ram, 0xc18d08, 4)` | `(ram, 0xc18d08, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x65fa4a` | **MULTIEQUAL** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000e0, 4), (unique, 0x100000e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x65fa4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x65fa4d` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 96 | `0x65fa4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x65fa4d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x65fa4d` | **MULTIEQUAL** | `(ram, 0xc18cf4, 4)` | `(ram, 0xc18cf4, 4), (ram, 0xc18cf4, 4), (ram, 0xc18cf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x65fa4d` | **MULTIEQUAL** | `(ram, 0xc18cf8, 4)` | `(ram, 0xc18cf8, 4), (ram, 0xc18cf8, 4), (ram, 0xc18cf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x65fa4d` | **MULTIEQUAL** | `(ram, 0xc18cfc, 4)` | `(ram, 0xc18cfc, 4), (ram, 0xc18cfc, 4), (ram, 0xc18cfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x65fa4d` | **MULTIEQUAL** | `(ram, 0xc18d00, 4)` | `(ram, 0xc18d00, 4), (ram, 0xc18d00, 4), (ram, 0xc18d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x65fa4d` | **MULTIEQUAL** | `(ram, 0xc18d04, 4)` | `(ram, 0xc18d04, 4), (ram, 0xc18d04, 4), (ram, 0xc18d04, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x65fa4d` | **MULTIEQUAL** | `(ram, 0xc18d08, 4)` | `(ram, 0xc18d08, 4), (ram, 0xc18d08, 4), (ram, 0xc18d08, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x65fa4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x65fa50` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 106 | `0x65fa50` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x65fa50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x65fa53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x65fa55` | **FLOAT_SQRT** | `(unique, 0x10000114, 4)` | `(unique, 0xa900, 4)` | Floating-point square root |
| | | | | | |
| 110 | `0x65fa57` | **FLOAT_MULT** | `(unique, 0x10000118, 4)` | `(unique, 0x10000114, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x65fa5d` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 112 | `0x65fa5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 113 | `0x65fa5d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x65fa5d` | **INDIRECT** | `(ram, 0xc18cf4, 4)` | `(ram, 0xc18cf4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x65fa5d` | **INDIRECT** | `(ram, 0xc18cf8, 4)` | `(ram, 0xc18cf8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x65fa5d` | **INDIRECT** | `(ram, 0xc18cfc, 4)` | `(ram, 0xc18cfc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x65fa5d` | **INDIRECT** | `(ram, 0xc18d00, 4)` | `(ram, 0xc18d00, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x65fa5d` | **INDIRECT** | `(ram, 0xc18d04, 4)` | `(ram, 0xc18d04, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x65fa5d` | **INDIRECT** | `(ram, 0xc18d08, 4)` | `(ram, 0xc18d08, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x65fa5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x65fa60` | **CBRANCH** | `` | `(ram, 0x65fa78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x65fa6a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x858ca0, 4), (unique, 0x10000118, 4)` | Floating-point less-than |
| | | | | | |
| 123 | `0x65fa6d` | **CBRANCH** | `` | `(ram, 0x65fa7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x65fa6f` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 125 | `0x65fa6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4000000...` | Store value to memory address |
| 126 | `0x65fa6f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x65fa6f` | **INDIRECT** | `(ram, 0xc18cf4, 4)` | `(ram, 0xc18cf4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x65fa6f` | **INDIRECT** | `(ram, 0xc18cf8, 4)` | `(ram, 0xc18cf8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x65fa6f` | **INDIRECT** | `(ram, 0xc18cfc, 4)` | `(ram, 0xc18cfc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x65fa6f` | **INDIRECT** | `(ram, 0xc18d00, 4)` | `(ram, 0xc18d00, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x65fa6f` | **INDIRECT** | `(ram, 0xc18d04, 4)` | `(ram, 0xc18d04, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x65fa6f` | **INDIRECT** | `(ram, 0xc18d08, 4)` | `(ram, 0xc18d08, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x65fa6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x65fa76` | **BRANCH** | `` | `(ram, 0x65fa7a, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x65fa7a` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 136 | `0x65fa7a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x65fa7a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x65fa7a` | **MULTIEQUAL** | `(ram, 0xc18cf4, 4)` | `(ram, 0xc18cf4, 4), (ram, 0xc18cf4, 4), (ram, 0xc18cf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x65fa7a` | **MULTIEQUAL** | `(ram, 0xc18cf8, 4)` | `(ram, 0xc18cf8, 4), (ram, 0xc18cf8, 4), (ram, 0xc18cf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x65fa7a` | **MULTIEQUAL** | `(ram, 0xc18cfc, 4)` | `(ram, 0xc18cfc, 4), (ram, 0xc18cfc, 4), (ram, 0xc18cfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x65fa7a` | **MULTIEQUAL** | `(ram, 0xc18d00, 4)` | `(ram, 0xc18d00, 4), (ram, 0xc18d00, 4), (ram, 0xc18d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x65fa7a` | **MULTIEQUAL** | `(ram, 0xc18d04, 4)` | `(ram, 0xc18d04, 4), (ram, 0xc18d04, 4), (ram, 0xc18d04, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x65fa7a` | **MULTIEQUAL** | `(ram, 0xc18d08, 4)` | `(ram, 0xc18d08, 4), (ram, 0xc18d08, 4), (ram, 0xc18d08, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x65fa7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x65fa7d` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 146 | `0x65fa7d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x65fa7d` | **FLOAT_SUB** | `(unique, 0x1000006c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 148 | `0x65fa7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x65fa88` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006c, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 150 | `0x65fa8b` | **CBRANCH** | `` | `(ram, 0x65fa9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x65fa93` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 152 | `0x65fa93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x65fa93` | **FLOAT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 154 | `0x65fa93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x65fa96` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 156 | `0x65fa96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 157 | `0x65fa96` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x65fa96` | **INDIRECT** | `(ram, 0xc18cf4, 4)` | `(ram, 0xc18cf4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x65fa96` | **INDIRECT** | `(ram, 0xc18cf8, 4)` | `(ram, 0xc18cf8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x65fa96` | **INDIRECT** | `(ram, 0xc18cfc, 4)` | `(ram, 0xc18cfc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x65fa96` | **INDIRECT** | `(ram, 0xc18d00, 4)` | `(ram, 0xc18d00, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x65fa96` | **INDIRECT** | `(ram, 0xc18d04, 4)` | `(ram, 0xc18d04, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x65fa96` | **INDIRECT** | `(ram, 0xc18d08, 4)` | `(ram, 0xc18d08, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x65fa96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x65fa99` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 166 | `0x65fa99` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 167 | `0x65fa99` | **COPY** | `(ram, 0xc18cf4, 4)` | `(ram, 0xc18cf4, 4)` | Direct copy/assignment of a value |
| 168 | `0x65fa99` | **COPY** | `(ram, 0xc18cf8, 4)` | `(ram, 0xc18cf8, 4)` | Direct copy/assignment of a value |
| 169 | `0x65fa99` | **COPY** | `(ram, 0xc18cfc, 4)` | `(ram, 0xc18cfc, 4)` | Direct copy/assignment of a value |
| 170 | `0x65fa99` | **COPY** | `(ram, 0xc18d00, 4)` | `(ram, 0xc18d00, 4)` | Direct copy/assignment of a value |
| 171 | `0x65fa99` | **COPY** | `(ram, 0xc18d04, 4)` | `(ram, 0xc18d04, 4)` | Direct copy/assignment of a value |
| 172 | `0x65fa99` | **COPY** | `(ram, 0xc18d08, 4)` | `(ram, 0xc18d08, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x65fa9c` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 174 | `0x65fa9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x65fa9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x65fa9f` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 177 | `0x65fa9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 178 | `0x65fa9f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x65fa9f` | **INDIRECT** | `(ram, 0xc18cf4, 4)` | `(ram, 0xc18cf4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x65fa9f` | **INDIRECT** | `(ram, 0xc18cf8, 4)` | `(ram, 0xc18cf8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x65fa9f` | **INDIRECT** | `(ram, 0xc18cfc, 4)` | `(ram, 0xc18cfc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x65fa9f` | **INDIRECT** | `(ram, 0xc18d00, 4)` | `(ram, 0xc18d00, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x65fa9f` | **INDIRECT** | `(ram, 0xc18d04, 4)` | `(ram, 0xc18d04, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x65fa9f` | **INDIRECT** | `(ram, 0xc18d08, 4)` | `(ram, 0xc18d08, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x65fa9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x65faa2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 187 | `0x65faa2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 188 | `0x65faa2` | **COPY** | `(ram, 0xc18cf4, 4)` | `(ram, 0xc18cf4, 4)` | Direct copy/assignment of a value |
| 189 | `0x65faa2` | **COPY** | `(ram, 0xc18cf8, 4)` | `(ram, 0xc18cf8, 4)` | Direct copy/assignment of a value |
| 190 | `0x65faa2` | **COPY** | `(ram, 0xc18cfc, 4)` | `(ram, 0xc18cfc, 4)` | Direct copy/assignment of a value |
| 191 | `0x65faa2` | **COPY** | `(ram, 0xc18d00, 4)` | `(ram, 0xc18d00, 4)` | Direct copy/assignment of a value |
| 192 | `0x65faa2` | **COPY** | `(ram, 0xc18d04, 4)` | `(ram, 0xc18d04, 4)` | Direct copy/assignment of a value |
| 193 | `0x65faa2` | **COPY** | `(ram, 0xc18d08, 4)` | `(ram, 0xc18d08, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |