# P-code Listing: `FUN_006fabf0`

> **Function:** `FUN_006fabf0` | **Entry:** `0x6fabf0` | **Total ops:** 236

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined1 | undefined1 | — |
| char | char | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fabf6` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(register, 0x4, 4), (const, 0x31, 4)` | Integer addition |
| 1 | `0x6fabf6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6fabf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6fabf9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x6fabfb` | **CBRANCH** | `` | `(ram, 0x6fac01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6fabfd` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 6 | `0x6fabfd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x6fabfd` | **INDIRECT** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6fabfd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6fabfd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6fabfd` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6fabfd` | **INDIRECT** | `(ram, 0xc3e034, 4)` | `(ram, 0xc3e034, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6fabfd` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6fabfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6fac01` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 15 | `0x6fac01` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x6fac01` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 17 | `0x6fac01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x6fac01` | **MULTIEQUAL** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (ram, 0x8d4b5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x6fac01` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x6fac01` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x6fac01` | **MULTIEQUAL** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (ram, 0xc3e030, 1)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x6fac01` | **MULTIEQUAL** | `(ram, 0xc3e034, 4)` | `(ram, 0xc3e034, 4), (ram, 0xc3e034, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x6fac01` | **MULTIEQUAL** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (ram, 0xc3e038, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x6fac01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6fac05` | **CBRANCH** | `` | `(ram, 0x6fac20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x6fac07` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 27 | `0x6fac07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x6fac07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x6fac0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x6fac0c` | **CBRANCH** | `` | `(ram, 0x6fac20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x6fac0e` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 32 | `0x6fac0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x6fac0e` | **INDIRECT** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6fac0e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6fac0e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6fac0e` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6fac0e` | **INDIRECT** | `(ram, 0xc3e034, 4)` | `(ram, 0xc3e034, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6fac0e` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6fac0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6fac15` | **INT_ADD** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 41 | `0x6fac1f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 42 | `0x6fac1f` | **COPY** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4)` | Direct copy/assignment of a value |
| 43 | `0x6fac1f` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 44 | `0x6fac1f` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 45 | `0x6fac1f` | **COPY** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1)` | Direct copy/assignment of a value |
| 46 | `0x6fac1f` | **COPY** | `(ram, 0xc3e034, 4)` | `(ram, 0xc3e034, 4)` | Direct copy/assignment of a value |
| 47 | `0x6fac1f` | **COPY** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x6fac20` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 49 | `0x6fac20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x6fac20` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 51 | `0x6fac20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 52 | `0x6fac20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6fac24` | **CBRANCH** | `` | `(ram, 0x6fac8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x6fac2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc3e030, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x6fac2d` | **CBRANCH** | `` | `(ram, 0x6fac35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x6fac2f` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 57 | `0x6fac2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x6fac2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 59 | `0x6fac2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x6fac33` | **CBRANCH** | `` | `(ram, 0x6fac7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x6fac70` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8)` | Direct function call |
| 62 | `0x6fac70` | **INDIRECT** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6fac70` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6fac70` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6fac70` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6fac70` | **INDIRECT** | `(ram, 0xc3e034, 4)` | `(ram, 0xc3e034, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6fac70` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x6fac78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x6fac7a` | **CBRANCH** | `` | `(ram, 0x6fac8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x6fac8d` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 71 | `0x6fac8d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x6fac8d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 73 | `0x6fac8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 74 | `0x6fac8d` | **MULTIEQUAL** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (ram, 0x8d4b5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x6fac8d` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x6fac8d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x6fac8d` | **MULTIEQUAL** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (ram, 0xc3e030, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x6fac8d` | **MULTIEQUAL** | `(ram, 0xc3e034, 4)` | `(ram, 0xc3e034, 4), (ram, 0xc3e034, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x6fac8d` | **MULTIEQUAL** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (ram, 0xc3e038, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x6fac8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x6fac91` | **CBRANCH** | `` | `(ram, 0x6fad8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x6fac97` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 83 | `0x6fac97` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x6fac97` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 85 | `0x6fac97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 86 | `0x6fac97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x6fac9b` | **CBRANCH** | `` | `(ram, 0x6facc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x6faca2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x6faca4` | **CBRANCH** | `` | `(ram, 0x6facab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x6faca6` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 91 | `0x6faca6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x6faca9` | **BRANCH** | `` | `(ram, 0x6facb0, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x6facab` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x6facb0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x6facb0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x6facb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x6facb3` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 98 | `0x6facb3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x6facb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x6facb8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000016c, 4)` | Floating-point less-than |
| 101 | `0x6facb8` | **CAST** | `(unique, 0x1000016c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x6facbb` | **CBRANCH** | `` | `(ram, 0x6fad8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x6facc1` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 104 | `0x6facc1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x6facc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x6facc5` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 107 | `0x6facc5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x6facc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x6facc8` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 110 | `0x6facca` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 111 | `0x6facca` | **CBRANCH** | `` | `(ram, 0x6fad02, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x6fad02` | **CBRANCH** | `` | `(ram, 0x6fad4e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x6fad3a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 114 | `0x6fad3a` | **INDIRECT** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6fad3a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6fad3a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6fad3a` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6fad3a` | **INDIRECT** | `(ram, 0xc3e034, 4)` | `(ram, 0xc3e034, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6fad3a` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x6fad3f` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 121 | `0x6fad3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 122 | `0x6fad3f` | **INDIRECT** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6fad3f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6fad3f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6fad3f` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6fad3f` | **INDIRECT** | `(ram, 0xc3e034, 4)` | `(ram, 0xc3e034, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6fad3f` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6fad3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x6fad47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc3e034, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x6fad49` | **CBRANCH** | `` | `(ram, 0x6fad4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x6fad4b` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 132 | `0x6fad4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 133 | `0x6fad4b` | **INDIRECT** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6fad4b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6fad4b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6fad4b` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6fad4b` | **INDIRECT** | `(ram, 0xc3e034, 4)` | `(ram, 0xc3e034, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6fad4b` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6fad4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x6fad4e` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 141 | `0x6fad4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x6fad4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 143 | `0x6fad4e` | **MULTIEQUAL** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (ram, 0x8d4b5c, 4), (ram, 0x8d4b5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x6fad4e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x6fad4e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x6fad4e` | **MULTIEQUAL** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (ram, 0xc3e030, 1), (ram, 0xc3e030, 1)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x6fad4e` | **MULTIEQUAL** | `(ram, 0xc3e034, 4)` | `(ram, 0xc3e034, 4), (ram, 0xc3e034, 4), (ram, 0xc3e034, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x6fad4e` | **MULTIEQUAL** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (ram, 0xc3e038, 4), (ram, 0xc3e038, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x6fad4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x6fad53` | **CBRANCH** | `` | `(ram, 0x6fadc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x6fad5b` | **FLOAT_MULT** | `(unique, 0x10000106, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d75c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x6fad61` | **FLOAT_SUB** | `(unique, 0x1000010a, 4)` | `(ram, 0x8d4b5c, 4), (unique, 0x10000106, 4)` | Floating-point subtraction |
| | | | | | |
| 153 | `0x6fad71` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000010a, 4), (const, 0x3f19999a, 4)` | Floating-point less-than |
| | | | | | |
| 154 | `0x6fad74` | **CBRANCH** | `` | `(ram, 0x6fad84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x6fad78` | **COPY** | `(ram, 0x8d4b5c, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x6fad82` | **BRANCH** | `` | `(ram, 0x6fadc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x6fad98` | **MULTIEQUAL** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (ram, 0x8d4b5c, 4), (ram, 0x8d4b5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x6fad98` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x6fad98` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x6fad98` | **MULTIEQUAL** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (ram, 0xc3e030, 1), (ram, 0xc3e030, 1...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x6fad98` | **MULTIEQUAL** | `(ram, 0xc3e034, 4)` | `(ram, 0xc3e034, 4), (ram, 0xc3e034, 4), (ram, 0xc3e034, 4...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x6fad98` | **MULTIEQUAL** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (ram, 0xc3e038, 4), (ram, 0xc3e038, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 163 | `0x6fadba` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 164 | `0x6fadba` | **INDIRECT** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6fadba` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6fadba` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6fadba` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6fadba` | **INDIRECT** | `(ram, 0xc3e034, 4)` | `(ram, 0xc3e034, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6fadba` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x6fadbf` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 171 | `0x6fadbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 172 | `0x6fadbf` | **INDIRECT** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6fadbf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6fadbf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6fadbf` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6fadbf` | **INDIRECT** | `(ram, 0xc3e034, 4)` | `(ram, 0xc3e034, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6fadbf` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6fadbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x6fadc2` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 180 | `0x6fadc2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x6fadc2` | **MULTIEQUAL** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (ram, 0x8d4b5c, 4), (ram, 0x8d4b5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x6fadc2` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x6fadc2` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x6fadc2` | **MULTIEQUAL** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (ram, 0xc3e030, 1), (ram, 0xc3e030, 1...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x6fadc2` | **MULTIEQUAL** | `(ram, 0xc3e034, 4)` | `(ram, 0xc3e034, 4), (ram, 0xc3e034, 4), (ram, 0xc3e034, 4...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x6fadc2` | **MULTIEQUAL** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (ram, 0xc3e038, 4), (ram, 0xc3e038, 4...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x6fadc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x6fadc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x6fadc7` | **CBRANCH** | `` | `(ram, 0x6faddd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x6fadc9` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Integer addition |
| 191 | `0x6fadc9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x6fadc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x6fadcc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x6fadce` | **CBRANCH** | `` | `(ram, 0x6faddd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x6fadd0` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 196 | `0x6fadd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 197 | `0x6fadd0` | **INDIRECT** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6fadd0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6fadd0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6fadd0` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6fadd0` | **INDIRECT** | `(ram, 0xc3e034, 4)` | `(ram, 0xc3e034, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6fadd0` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6fadd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x6fadd7` | **INT_ADD** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 205 | `0x6faddd` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Integer addition |
| 206 | `0x6faddd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 207 | `0x6faddd` | **INDIRECT** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6faddd` | **MULTIEQUAL** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (ram, 0x8d4b5c, 4), (ram, 0x8d4b5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x6faddd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6faddd` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x6faddd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6faddd` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x6faddd` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6faddd` | **MULTIEQUAL** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (ram, 0xc3e030, 1), (ram, 0xc3e030, 1)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x6faddd` | **INDIRECT** | `(ram, 0xc3e034, 4)` | `(ram, 0xc3e034, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6faddd` | **MULTIEQUAL** | `(ram, 0xc3e034, 4)` | `(ram, 0xc3e034, 4), (ram, 0xc3e034, 4), (ram, 0xc3e034, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x6faddd` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6faddd` | **MULTIEQUAL** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (ram, 0xc3e038, 4), (ram, 0xc3e038, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x6faddd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x6fade1` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(register, 0x4, 4), (const, 0x31, 4)` | Integer addition |
| 221 | `0x6fade1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 222 | `0x6fade1` | **INDIRECT** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6fade1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6fade1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6fade1` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6fade1` | **INDIRECT** | `(ram, 0xc3e034, 4)` | `(ram, 0xc3e034, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6fade1` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6fade1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x6fade9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 230 | `0x6fade9` | **COPY** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4)` | Direct copy/assignment of a value |
| 231 | `0x6fade9` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 232 | `0x6fade9` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 233 | `0x6fade9` | **COPY** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1)` | Direct copy/assignment of a value |
| 234 | `0x6fade9` | **COPY** | `(ram, 0xc3e034, 4)` | `(ram, 0xc3e034, 4)` | Direct copy/assignment of a value |
| 235 | `0x6fade9` | **COPY** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |