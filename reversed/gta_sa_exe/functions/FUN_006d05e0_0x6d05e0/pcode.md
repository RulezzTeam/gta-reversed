# P-code Listing: `FUN_006d05e0`

> **Function:** `FUN_006d05e0` | **Entry:** `0x6d05e0` | **Total ops:** 446

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| char | char | — |
| byte | byte | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d05e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x6d05f2` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 2 | `0x6d05f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x6d05f2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| 4 | `0x6d05f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x6d05fe` | **CBRANCH** | `` | `(ram, 0x6d06b3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6d0610` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x6d0610` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x6d0610` | **MULTIEQUAL** | `(ram, 0x8d3478, 4)` | `(ram, 0x8d3478, 4), (ram, 0x8d3478, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x6d0610` | **MULTIEQUAL** | `(ram, 0x8d347c, 4)` | `(ram, 0x8d347c, 4), (ram, 0x8d347c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x6d0610` | **MULTIEQUAL** | `(ram, 0x8d3480, 4)` | `(ram, 0x8d3480, 4), (ram, 0x8d3480, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x6d0610` | **MULTIEQUAL** | `(ram, 0x8d3484, 4)` | `(ram, 0x8d3484, 4), (ram, 0x8d3484, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x6d0610` | **MULTIEQUAL** | `(ram, 0x8d3488, 4)` | `(ram, 0x8d3488, 4), (ram, 0x8d3488, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x6d0610` | **MULTIEQUAL** | `(ram, 0x8d348c, 4)` | `(ram, 0x8d348c, 4), (ram, 0x8d348c, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x6d0610` | **MULTIEQUAL** | `(ram, 0x8d3494, 4)` | `(ram, 0x8d3494, 4), (ram, 0x8d3494, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x6d0610` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x6d0610` | **MULTIEQUAL** | `(ram, 0xc1cb38, 4)` | `(ram, 0xc1cb38, 4), (ram, 0xc1cb38, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x6d0610` | **MULTIEQUAL** | `(ram, 0xc1cb3c, 4)` | `(ram, 0xc1cb3c, 4), (ram, 0xc1cb3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x6d0610` | **MULTIEQUAL** | `(ram, 0xc1cb40, 4)` | `(ram, 0xc1cb40, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x6d0610` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x6d0610` | **MULTIEQUAL** | `(unique, 0x100000fc, 1)` | `(unique, 0x100000fd, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x6d0616` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 22 | `0x6d0616` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x6d0616` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6d061b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (ram, 0xc1cb40, 4)` | Floating-point less-than |
| | | | | | |
| 25 | `0x6d061e` | **CBRANCH** | `` | `(ram, 0x6d06b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x6d0629` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 27 | `0x6d0629` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc1cb40, 4)` | Store value to memory address |
| 28 | `0x6d0629` | **INDIRECT** | `(ram, 0x8d3478, 4)` | `(ram, 0x8d3478, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6d0629` | **INDIRECT** | `(ram, 0x8d347c, 4)` | `(ram, 0x8d347c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6d0629` | **INDIRECT** | `(ram, 0x8d3480, 4)` | `(ram, 0x8d3480, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6d0629` | **INDIRECT** | `(ram, 0x8d3484, 4)` | `(ram, 0x8d3484, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6d0629` | **INDIRECT** | `(ram, 0x8d3488, 4)` | `(ram, 0x8d3488, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6d0629` | **INDIRECT** | `(ram, 0x8d348c, 4)` | `(ram, 0x8d348c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6d0629` | **INDIRECT** | `(ram, 0x8d3494, 4)` | `(ram, 0x8d3494, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6d0629` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6d0629` | **INDIRECT** | `(ram, 0xc1cb38, 4)` | `(ram, 0xc1cb38, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6d0629` | **INDIRECT** | `(ram, 0xc1cb3c, 4)` | `(ram, 0xc1cb3c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6d0629` | **INDIRECT** | `(ram, 0xc1cb40, 4)` | `(ram, 0xc1cb40, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6d0629` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6d0632` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x6d0634` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 42 | `0x6d063a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 43 | `0x6d063a` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 44 | `0x6d063d` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 45 | `0x6d063d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x6d063d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x6d0642` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1cb40, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 48 | `0x6d0645` | **CBRANCH** | `` | `(ram, 0x6d0662, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x6d0647` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x6d0649` | **CBRANCH** | `` | `(ram, 0x6d065e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x6d064f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x6d0659` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 53 | `0x6d065c` | **CBRANCH** | `` | `(ram, 0x6d06c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x6d065e` | **INT_ADD** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 55 | `0x6d0660` | **BRANCH** | `` | `(ram, 0x6d0690, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x6d0668` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 57 | `0x6d0668` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x6d0668` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (ram, 0xc1cb40, 4)` | Floating-point less-than-or-equal |
| 59 | `0x6d0668` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x6d0670` | **CBRANCH** | `` | `(ram, 0x6d06c0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x6d0672` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x6d0674` | **CBRANCH** | `` | `(ram, 0x6d06c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x6d0676` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x6d0679` | **CBRANCH** | `` | `(ram, 0x6d068e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x6d067f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x6d0681` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 67 | `0x6d068c` | **CBRANCH** | `` | `(ram, 0x6d06c0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x6d068e` | **INT_SUB** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 69 | `0x6d0690` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x8, 1)` | Store value to memory address |
| 70 | `0x6d0690` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x6d0690` | **INDIRECT** | `(ram, 0x8d3478, 4)` | `(ram, 0x8d3478, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6d0690` | **INDIRECT** | `(ram, 0x8d347c, 4)` | `(ram, 0x8d347c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6d0690` | **INDIRECT** | `(ram, 0x8d3480, 4)` | `(ram, 0x8d3480, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6d0690` | **INDIRECT** | `(ram, 0x8d3484, 4)` | `(ram, 0x8d3484, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6d0690` | **INDIRECT** | `(ram, 0x8d3488, 4)` | `(ram, 0x8d3488, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6d0690` | **INDIRECT** | `(ram, 0x8d348c, 4)` | `(ram, 0x8d348c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6d0690` | **INDIRECT** | `(ram, 0x8d3494, 4)` | `(ram, 0x8d3494, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6d0690` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6d0690` | **INDIRECT** | `(ram, 0xc1cb38, 4)` | `(ram, 0xc1cb38, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6d0690` | **INDIRECT** | `(ram, 0xc1cb3c, 4)` | `(ram, 0xc1cb3c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6d0690` | **INDIRECT** | `(ram, 0xc1cb40, 4)` | `(ram, 0xc1cb40, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x6d0698` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 83 | `0x6d0698` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x6d0698` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (ram, 0xc1cb40, 4)` | Floating-point less-than-or-equal |
| 85 | `0x6d0698` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x6d069b` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x6d069d` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x6d069f` | **COPY** | `(unique, 0x100000fd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x6d06a4` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x6d06ad` | **CBRANCH** | `` | `(ram, 0x6d0610, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x6d06b3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| 92 | `0x6d06b3` | **MULTIEQUAL** | `(ram, 0x8d3478, 4)` | `(ram, 0x8d3478, 4), (ram, 0x8d3478, 4), (ram, 0x8d3478, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x6d06b3` | **MULTIEQUAL** | `(ram, 0x8d347c, 4)` | `(ram, 0x8d347c, 4), (ram, 0x8d347c, 4), (ram, 0x8d347c, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x6d06b3` | **MULTIEQUAL** | `(ram, 0x8d3480, 4)` | `(ram, 0x8d3480, 4), (ram, 0x8d3480, 4), (ram, 0x8d3480, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x6d06b3` | **MULTIEQUAL** | `(ram, 0x8d3484, 4)` | `(ram, 0x8d3484, 4), (ram, 0x8d3484, 4), (ram, 0x8d3484, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x6d06b3` | **MULTIEQUAL** | `(ram, 0x8d3488, 4)` | `(ram, 0x8d3488, 4), (ram, 0x8d3488, 4), (ram, 0x8d3488, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x6d06b3` | **MULTIEQUAL** | `(ram, 0x8d348c, 4)` | `(ram, 0x8d348c, 4), (ram, 0x8d348c, 4), (ram, 0x8d348c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x6d06b3` | **MULTIEQUAL** | `(ram, 0x8d3494, 4)` | `(ram, 0x8d3494, 4), (ram, 0x8d3494, 4), (ram, 0x8d3494, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x6d06b3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x6d06b3` | **MULTIEQUAL** | `(ram, 0xc1cb38, 4)` | `(ram, 0xc1cb38, 4), (ram, 0xc1cb38, 4), (ram, 0xc1cb38, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x6d06b3` | **MULTIEQUAL** | `(ram, 0xc1cb3c, 4)` | `(ram, 0xc1cb3c, 4), (ram, 0xc1cb3c, 4), (ram, 0xc1cb3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x6d06b3` | **MULTIEQUAL** | `(ram, 0xc1cb40, 4)` | `(unique, 0x17200, 4), (ram, 0xc1cb40, 4), (ram, 0xc1cb40, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x6d06bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 104 | `0x6d06bd` | **COPY** | `(ram, 0x8d3478, 4)` | `(ram, 0x8d3478, 4)` | Direct copy/assignment of a value |
| 105 | `0x6d06bd` | **COPY** | `(ram, 0x8d347c, 4)` | `(ram, 0x8d347c, 4)` | Direct copy/assignment of a value |
| 106 | `0x6d06bd` | **COPY** | `(ram, 0x8d3480, 4)` | `(ram, 0x8d3480, 4)` | Direct copy/assignment of a value |
| 107 | `0x6d06bd` | **COPY** | `(ram, 0x8d3484, 4)` | `(ram, 0x8d3484, 4)` | Direct copy/assignment of a value |
| 108 | `0x6d06bd` | **COPY** | `(ram, 0x8d3488, 4)` | `(ram, 0x8d3488, 4)` | Direct copy/assignment of a value |
| 109 | `0x6d06bd` | **COPY** | `(ram, 0x8d348c, 4)` | `(ram, 0x8d348c, 4)` | Direct copy/assignment of a value |
| 110 | `0x6d06bd` | **COPY** | `(ram, 0x8d3494, 4)` | `(ram, 0x8d3494, 4)` | Direct copy/assignment of a value |
| 111 | `0x6d06bd` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 112 | `0x6d06bd` | **COPY** | `(ram, 0xc1cb38, 4)` | `(ram, 0xc1cb38, 4)` | Direct copy/assignment of a value |
| 113 | `0x6d06bd` | **COPY** | `(ram, 0xc1cb3c, 4)` | `(ram, 0xc1cb3c, 4)` | Direct copy/assignment of a value |
| 114 | `0x6d06bd` | **COPY** | `(ram, 0xc1cb40, 4)` | `(ram, 0xc1cb40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x6d06c0` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(register, 0x4, 4), (const, 0x4a, 4)` | Integer addition |
| 116 | `0x6d06c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x6d06c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x6d06c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x6d06c6` | **CBRANCH** | `` | `(ram, 0x6d06dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x6d06c8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 121 | `0x6d06da` | **BRANCH** | `` | `(ram, 0x6d0751, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x6d06dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 123 | `0x6d06de` | **INT_EQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x6d06e0` | **CBRANCH** | `` | `(ram, 0x6d06f6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x6d06e2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x40900000, 4)` | P-code operation |
| | | | | | |
| 126 | `0x6d06f4` | **BRANCH** | `` | `(ram, 0x6d0751, 1)` | Unconditional jump to target address |
| | | | | | |
| 127 | `0x6d06f6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 128 | `0x6d06fd` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 129 | `0x6d0700` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 130 | `0x6d0708` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 131 | `0x6d0708` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x6d0708` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x6d070b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000033, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 134 | `0x6d070b` | **INT_AND** | `(unique, 0x10000033, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 135 | `0x6d070d` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 136 | `0x6d070d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 137 | `0x6d0713` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 138 | `0x6d0717` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 139 | `0x6d0717` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 140 | `0x6d071d` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 141 | `0x6d071f` | **FLOAT2FLOAT** | `(unique, 0xc1700, 10)` | `(const, 0x3ff0000000000000, 8)` | P-code operation |
| 142 | `0x6d071f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1700, 10), (register, 0x1110, 10)` | Floating-point subtraction |
| | | | | | |
| 143 | `0x6d0727` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 144 | `0x6d0729` | **CBRANCH** | `` | `(ram, 0x6d0733, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x6d072b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40a00000, 4)` | P-code operation |
| 146 | `0x6d072b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x6d0731` | **BRANCH** | `` | `(ram, 0x6d0745, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x6d0733` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000037, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 149 | `0x6d0733` | **INT_AND** | `(unique, 0x10000037, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 150 | `0x6d0735` | **CBRANCH** | `` | `(ram, 0x6d073f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x6d0737` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40800000, 4)` | P-code operation |
| 152 | `0x6d0737` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 153 | `0x6d073d` | **BRANCH** | `` | `(ram, 0x6d0745, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x6d073f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40400000, 4)` | P-code operation |
| 155 | `0x6d073f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x6d0745` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 157 | `0x6d0745` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 158 | `0x6d0745` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x6d0751` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 160 | `0x6d0751` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 161 | `0x6d0751` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x6d0754` | **COPY** | `(ram, 0xc1cb3c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x6d075e` | **CBRANCH** | `` | `(ram, 0x6d076c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x6d0765` | **COPY** | `(ram, 0xc1cb3c, 4)` | `(ram, 0x8d3480, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x6d076a` | **BRANCH** | `` | `(ram, 0x6d0779, 1)` | Unconditional jump to target address |
| | | | | | |
| 166 | `0x6d076c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x6d076f` | **CBRANCH** | `` | `(ram, 0x6d0779, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x6d0773` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8d3484, 4)` | P-code operation |
| | | | | | |
| 169 | `0x6d0779` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 170 | `0x6d0779` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x6d0779` | **MULTIEQUAL** | `(ram, 0xc1cb3c, 4)` | `(ram, 0xc1cb3c, 4), (ram, 0xc1cb3c, 4), (ram, 0xc1cb3c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x6d077b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc1cb3c, 4)` | P-code operation |
| | | | | | |
| 173 | `0x6d0781` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 174 | `0x6d0781` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x6d0781` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 176 | `0x6d0781` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 177 | `0x6d0781` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x6d0788` | **FLOAT_MULT** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point multiplication |
| | | | | | |
| 179 | `0x6d078c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1120, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 180 | `0x6d078e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ecccccd, 4)` | P-code operation |
| 181 | `0x6d078e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x6d0794` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 183 | `0x6d0794` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 184 | `0x6d0794` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 185 | `0x6d0796` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xb7cb5c, 4)` | P-code operation |
| 186 | `0x6d0796` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 187 | `0x6d079c` | **FLOAT2FLOAT** | `(ram, 0xc1cb38, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 188 | `0x6d07a4` | **CBRANCH** | `` | `(ram, 0x6d0911, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x6d07ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 190 | `0x6d07b0` | **CBRANCH** | `` | `(ram, 0x6d0911, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x6d07ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000fc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x6d07bc` | **CBRANCH** | `` | `(ram, 0x6d0801, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x6d07c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 194 | `0x6d07c4` | **FLOAT_ABS** | `(unique, 0x10000106, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 195 | `0x6d07c6` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 196 | `0x6d07c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x6d07c6` | **FLOAT_DIV** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000106, 4), (unique, 0xa900, 4)` | Floating-point division |
| 198 | `0x6d07c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x6d07c9` | **FLOAT_MULT** | `(unique, 0x1000010e, 4)` | `(unique, 0x1000010a, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 200 | `0x6d07cf` | **FLOAT_MULT** | `(unique, 0x10000112, 4)` | `(unique, 0x1000010e, 4), (ram, 0x8d3478, 4)` | Floating-point multiplication |
| | | | | | |
| 201 | `0x6d07d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 202 | `0x6d07d5` | **FLOAT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x10000112, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 203 | `0x6d07de` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000116, 4)` | Floating-point less-than |
| | | | | | |
| 204 | `0x6d07e5` | **CBRANCH** | `` | `(ram, 0x6d07ef, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x6d07e9` | **COPY** | `(unique, 0x1000011e, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x6d07ef` | **MULTIEQUAL** | `(unique, 0x1000011a, 4)` | `(unique, 0x10000116, 4), (unique, 0x1000011e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x6d07f3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (unique, 0x100001...` | Store value to memory address |
| 208 | `0x6d07f3` | **INDIRECT** | `(ram, 0x8d3478, 4)` | `(ram, 0x8d3478, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6d07f3` | **INDIRECT** | `(ram, 0x8d347c, 4)` | `(ram, 0x8d347c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6d07f3` | **INDIRECT** | `(ram, 0x8d3480, 4)` | `(ram, 0x8d3480, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6d07f3` | **INDIRECT** | `(ram, 0x8d3484, 4)` | `(ram, 0x8d3484, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6d07f3` | **INDIRECT** | `(ram, 0x8d3488, 4)` | `(ram, 0x8d3488, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6d07f3` | **INDIRECT** | `(ram, 0x8d348c, 4)` | `(ram, 0x8d348c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6d07f3` | **INDIRECT** | `(ram, 0x8d3494, 4)` | `(ram, 0x8d3494, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6d07f3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6d07f3` | **INDIRECT** | `(ram, 0xc1cb38, 4)` | `(ram, 0xc1cb38, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6d07f3` | **INDIRECT** | `(ram, 0xc1cb3c, 4)` | `(ram, 0xc1cb3c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6d07f3` | **INDIRECT** | `(ram, 0xc1cb40, 4)` | `(ram, 0xc1cb40, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x6d07f6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x3dcccccd, 4)` | Store value to memory address |
| 220 | `0x6d07f6` | **INDIRECT** | `(ram, 0x8d3478, 4)` | `(ram, 0x8d3478, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6d07f6` | **INDIRECT** | `(ram, 0x8d347c, 4)` | `(ram, 0x8d347c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6d07f6` | **INDIRECT** | `(ram, 0x8d3480, 4)` | `(ram, 0x8d3480, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6d07f6` | **INDIRECT** | `(ram, 0x8d3484, 4)` | `(ram, 0x8d3484, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6d07f6` | **INDIRECT** | `(ram, 0x8d3488, 4)` | `(ram, 0x8d3488, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6d07f6` | **INDIRECT** | `(ram, 0x8d348c, 4)` | `(ram, 0x8d348c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6d07f6` | **INDIRECT** | `(ram, 0x8d3494, 4)` | `(ram, 0x8d3494, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6d07f6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6d07f6` | **INDIRECT** | `(ram, 0xc1cb38, 4)` | `(ram, 0xc1cb38, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6d07f6` | **INDIRECT** | `(ram, 0xc1cb3c, 4)` | `(ram, 0xc1cb3c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6d07f6` | **INDIRECT** | `(ram, 0xc1cb40, 4)` | `(ram, 0xc1cb40, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x6d07fc` | **BRANCH** | `` | `(ram, 0x6d0911, 1)` | Unconditional jump to target address |
| | | | | | |
| 232 | `0x6d0801` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 233 | `0x6d0803` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 234 | `0x6d0805` | **CBRANCH** | `` | `(ram, 0x6d0832, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x6d0807` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 236 | `0x6d080e` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 237 | `0x6d0812` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 238 | `0x6d0812` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x6d0812` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 240 | `0x6d0812` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1100, 10)` | Floating-point division |
| 241 | `0x6d0812` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x6d0815` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 243 | `0x6d081b` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f2aacda, 4)` | P-code operation |
| 244 | `0x6d081b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 245 | `0x6d0821` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 246 | `0x6d0823` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc1cb40, 4)` | P-code operation |
| | | | | | |
| 247 | `0x6d0829` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 248 | `0x6d082d` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 249 | `0x6d082d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x6d082d` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 251 | `0x6d082d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 252 | `0x6d082d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x6d0830` | **BRANCH** | `` | `(ram, 0x6d0879, 1)` | Unconditional jump to target address |
| | | | | | |
| 254 | `0x6d0832` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 255 | `0x6d0834` | **CBRANCH** | `` | `(ram, 0x6d0861, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x6d0836` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 257 | `0x6d083d` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 258 | `0x6d0841` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 259 | `0x6d0841` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x6d0841` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 261 | `0x6d0841` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1100, 10)` | Floating-point division |
| 262 | `0x6d0841` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x6d0844` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 264 | `0x6d084a` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f2aacda, 4)` | P-code operation |
| 265 | `0x6d084a` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 266 | `0x6d0850` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 267 | `0x6d0852` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc1cb40, 4)` | P-code operation |
| | | | | | |
| 268 | `0x6d0858` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 269 | `0x6d085c` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 270 | `0x6d085c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x6d085c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 272 | `0x6d085c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 273 | `0x6d085c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x6d085f` | **BRANCH** | `` | `(ram, 0x6d0879, 1)` | Unconditional jump to target address |
| | | | | | |
| 275 | `0x6d0861` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc1cb40, 4)` | P-code operation |
| | | | | | |
| 276 | `0x6d0867` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 277 | `0x6d086d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 278 | `0x6d086d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 279 | `0x6d0870` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 280 | `0x6d0870` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x6d0870` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 282 | `0x6d0870` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 283 | `0x6d0870` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x6d0873` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 285 | `0x6d0873` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x6d0873` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 287 | `0x6d0873` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x6d0876` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 289 | `0x6d0876` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x6d0876` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 291 | `0x6d0876` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 292 | `0x6d0876` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x6d0879` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 294 | `0x6d0879` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x6d0879` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 296 | `0x6d087c` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 297 | `0x6d0880` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 298 | `0x6d0880` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 299 | `0x6d0880` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 300 | `0x6d0883` | **CBRANCH** | `` | `(ram, 0x6d088d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x6d0885` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d3488, 4)` | P-code operation |
| 302 | `0x6d0885` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 303 | `0x6d088b` | **BRANCH** | `` | `(ram, 0x6d0898, 1)` | Unconditional jump to target address |
| | | | | | |
| 304 | `0x6d088d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 305 | `0x6d0890` | **CBRANCH** | `` | `(ram, 0x6d0898, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x6d0892` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d348c, 4)` | P-code operation |
| 307 | `0x6d0892` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 308 | `0x6d0898` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 309 | `0x6d0898` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x6d0898` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 311 | `0x6d0898` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 312 | `0x6d0898` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x6d0898` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x6d089b` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 315 | `0x6d089b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 316 | `0x6d08a1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 317 | `0x6d08a7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 318 | `0x6d08ae` | **CBRANCH** | `` | `(ram, 0x6d08cd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x6d08b2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3dcccccd, 4)` | P-code operation |
| | | | | | |
| 320 | `0x6d08be` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 321 | `0x6d08c1` | **CBRANCH** | `` | `(ram, 0x6d08cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x6d08c5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3dcccccd, 4)` | P-code operation |
| | | | | | |
| 323 | `0x6d08cb` | **BRANCH** | `` | `(ram, 0x6d08e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 324 | `0x6d08cd` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 325 | `0x6d08d3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 326 | `0x6d08da` | **CBRANCH** | `` | `(ram, 0x6d08e4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x6d08de` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 328 | `0x6d08e4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 329 | `0x6d08e4` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 330 | `0x6d08ee` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8d347c, 4)` | P-code operation |
| 331 | `0x6d08ee` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 332 | `0x6d08f4` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 333 | `0x6d08f6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8d347c, 4)` | P-code operation |
| | | | | | |
| 334 | `0x6d08fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 335 | `0x6d08fc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 336 | `0x6d08fc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 337 | `0x6d08fe` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 338 | `0x6d0902` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point multiplication |
| | | | | | |
| 339 | `0x6d0904` | **FLOAT2FLOAT** | `(ram, 0xc1cb38, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 340 | `0x6d090c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 341 | `0x6d090c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 342 | `0x6d090c` | **INDIRECT** | `(ram, 0x8d3478, 4)` | `(ram, 0x8d3478, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6d090c` | **INDIRECT** | `(ram, 0x8d347c, 4)` | `(ram, 0x8d347c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6d090c` | **INDIRECT** | `(ram, 0x8d3480, 4)` | `(ram, 0x8d3480, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6d090c` | **INDIRECT** | `(ram, 0x8d3484, 4)` | `(ram, 0x8d3484, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6d090c` | **INDIRECT** | `(ram, 0x8d3488, 4)` | `(ram, 0x8d3488, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6d090c` | **INDIRECT** | `(ram, 0x8d348c, 4)` | `(ram, 0x8d348c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6d090c` | **INDIRECT** | `(ram, 0x8d3494, 4)` | `(ram, 0x8d3494, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6d090c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6d090c` | **INDIRECT** | `(ram, 0xc1cb38, 4)` | `(ram, 0xc1cb38, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6d090c` | **INDIRECT** | `(ram, 0xc1cb3c, 4)` | `(ram, 0xc1cb3c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6d090c` | **INDIRECT** | `(ram, 0xc1cb40, 4)` | `(ram, 0xc1cb40, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 353 | `0x6d090e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 354 | `0x6d090e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 355 | `0x6d090e` | **INDIRECT** | `(ram, 0x8d3478, 4)` | `(ram, 0x8d3478, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6d090e` | **INDIRECT** | `(ram, 0x8d347c, 4)` | `(ram, 0x8d347c, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6d090e` | **INDIRECT** | `(ram, 0x8d3480, 4)` | `(ram, 0x8d3480, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6d090e` | **INDIRECT** | `(ram, 0x8d3484, 4)` | `(ram, 0x8d3484, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6d090e` | **INDIRECT** | `(ram, 0x8d3488, 4)` | `(ram, 0x8d3488, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6d090e` | **INDIRECT** | `(ram, 0x8d348c, 4)` | `(ram, 0x8d348c, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6d090e` | **INDIRECT** | `(ram, 0x8d3494, 4)` | `(ram, 0x8d3494, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6d090e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6d090e` | **INDIRECT** | `(ram, 0xc1cb38, 4)` | `(ram, 0xc1cb38, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6d090e` | **INDIRECT** | `(ram, 0xc1cb3c, 4)` | `(ram, 0xc1cb3c, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6d090e` | **INDIRECT** | `(ram, 0xc1cb40, 4)` | `(ram, 0xc1cb40, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 366 | `0x6d0911` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 367 | `0x6d0911` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 368 | `0x6d0911` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x6d0911` | **MULTIEQUAL** | `(ram, 0x8d3478, 4)` | `(ram, 0x8d3478, 4), (ram, 0x8d3478, 4), (ram, 0x8d3478, 4...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x6d0911` | **MULTIEQUAL** | `(ram, 0x8d347c, 4)` | `(ram, 0x8d347c, 4), (ram, 0x8d347c, 4), (ram, 0x8d347c, 4...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x6d0911` | **MULTIEQUAL** | `(ram, 0x8d3480, 4)` | `(ram, 0x8d3480, 4), (ram, 0x8d3480, 4), (ram, 0x8d3480, 4...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x6d0911` | **MULTIEQUAL** | `(ram, 0x8d3484, 4)` | `(ram, 0x8d3484, 4), (ram, 0x8d3484, 4), (ram, 0x8d3484, 4...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x6d0911` | **MULTIEQUAL** | `(ram, 0x8d3488, 4)` | `(ram, 0x8d3488, 4), (ram, 0x8d3488, 4), (ram, 0x8d3488, 4...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x6d0911` | **MULTIEQUAL** | `(ram, 0x8d348c, 4)` | `(ram, 0x8d348c, 4), (ram, 0x8d348c, 4), (ram, 0x8d348c, 4...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x6d0911` | **MULTIEQUAL** | `(ram, 0x8d3494, 4)` | `(ram, 0x8d3494, 4), (ram, 0x8d3494, 4), (ram, 0x8d3494, 4...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x6d0911` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x6d0911` | **MULTIEQUAL** | `(ram, 0xc1cb38, 4)` | `(ram, 0xc1cb38, 4), (ram, 0xc1cb38, 4), (ram, 0xc1cb38, 4...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x6d0911` | **MULTIEQUAL** | `(ram, 0xc1cb3c, 4)` | `(ram, 0xc1cb3c, 4), (ram, 0xc1cb3c, 4), (ram, 0xc1cb3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x6d0911` | **MULTIEQUAL** | `(ram, 0xc1cb40, 4)` | `(ram, 0xc1cb40, 4), (ram, 0xc1cb40, 4), (ram, 0xc1cb40, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 380 | `0x6d0917` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 381 | `0x6d0917` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 382 | `0x6d0917` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x6d091a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 384 | `0x6d091c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 385 | `0x6d0927` | **CBRANCH** | `` | `(ram, 0x6d094a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x6d0929` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc1cb3c, 4)` | P-code operation |
| | | | | | |
| 387 | `0x6d092f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 388 | `0x6d092f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 389 | `0x6d092f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 390 | `0x6d0931` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc1cb40, 4)` | P-code operation |
| | | | | | |
| 391 | `0x6d0937` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 392 | `0x6d093e` | **CBRANCH** | `` | `(ram, 0x6d0948, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x6d0940` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0xc1cb40, 4)` | P-code operation |
| 394 | `0x6d0940` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 395 | `0x6d0946` | **BRANCH** | `` | `(ram, 0x6d0976, 1)` | Unconditional jump to target address |
| | | | | | |
| 396 | `0x6d094a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 397 | `0x6d0954` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 398 | `0x6d0957` | **CBRANCH** | `` | `(ram, 0x6d09b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x6d0959` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc1cb3c, 4)` | P-code operation |
| | | | | | |
| 400 | `0x6d095f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 401 | `0x6d095f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 402 | `0x6d095f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 403 | `0x6d0961` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc1cb40, 4)` | P-code operation |
| | | | | | |
| 404 | `0x6d096b` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 405 | `0x6d096e` | **CBRANCH** | `` | `(ram, 0x6d09ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x6d0970` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(ram, 0xc1cb40, 4)` | P-code operation |
| 407 | `0x6d0970` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 408 | `0x6d0976` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(ram, 0x8d3494, 4)` | P-code operation |
| 409 | `0x6d0976` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| 410 | `0x6d0976` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 411 | `0x6d097c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 412 | `0x6d0982` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 413 | `0x6d0989` | **CBRANCH** | `` | `(ram, 0x6d0993, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x6d098d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 415 | `0x6d0993` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 416 | `0x6d0993` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 417 | `0x6d099a` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 418 | `0x6d099f` | **FLOAT_MULT** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 419 | `0x6d09a3` | **FLOAT2FLOAT** | `(ram, 0xc1cb38, 4)` | `(register, 0x1120, 10)` | P-code operation |
| | | | | | |
| 420 | `0x6d09a9` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1120, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x6d09ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 422 | `0x6d09ab` | **COPY** | `(ram, 0x8d3478, 4)` | `(ram, 0x8d3478, 4)` | Direct copy/assignment of a value |
| 423 | `0x6d09ab` | **COPY** | `(ram, 0x8d347c, 4)` | `(ram, 0x8d347c, 4)` | Direct copy/assignment of a value |
| 424 | `0x6d09ab` | **COPY** | `(ram, 0x8d3480, 4)` | `(ram, 0x8d3480, 4)` | Direct copy/assignment of a value |
| 425 | `0x6d09ab` | **COPY** | `(ram, 0x8d3484, 4)` | `(ram, 0x8d3484, 4)` | Direct copy/assignment of a value |
| 426 | `0x6d09ab` | **COPY** | `(ram, 0x8d3488, 4)` | `(ram, 0x8d3488, 4)` | Direct copy/assignment of a value |
| 427 | `0x6d09ab` | **COPY** | `(ram, 0x8d348c, 4)` | `(ram, 0x8d348c, 4)` | Direct copy/assignment of a value |
| 428 | `0x6d09ab` | **COPY** | `(ram, 0x8d3494, 4)` | `(ram, 0x8d3494, 4)` | Direct copy/assignment of a value |
| 429 | `0x6d09ab` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 430 | `0x6d09ab` | **COPY** | `(ram, 0xc1cb38, 4)` | `(ram, 0xc1cb38, 4)` | Direct copy/assignment of a value |
| 431 | `0x6d09ab` | **COPY** | `(ram, 0xc1cb3c, 4)` | `(ram, 0xc1cb3c, 4)` | Direct copy/assignment of a value |
| 432 | `0x6d09ab` | **COPY** | `(ram, 0xc1cb40, 4)` | `(ram, 0xc1cb40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 433 | `0x6d09b0` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x6d09b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 435 | `0x6d09b4` | **COPY** | `(ram, 0x8d3478, 4)` | `(ram, 0x8d3478, 4)` | Direct copy/assignment of a value |
| 436 | `0x6d09b4` | **COPY** | `(ram, 0x8d347c, 4)` | `(ram, 0x8d347c, 4)` | Direct copy/assignment of a value |
| 437 | `0x6d09b4` | **COPY** | `(ram, 0x8d3480, 4)` | `(ram, 0x8d3480, 4)` | Direct copy/assignment of a value |
| 438 | `0x6d09b4` | **COPY** | `(ram, 0x8d3484, 4)` | `(ram, 0x8d3484, 4)` | Direct copy/assignment of a value |
| 439 | `0x6d09b4` | **COPY** | `(ram, 0x8d3488, 4)` | `(ram, 0x8d3488, 4)` | Direct copy/assignment of a value |
| 440 | `0x6d09b4` | **COPY** | `(ram, 0x8d348c, 4)` | `(ram, 0x8d348c, 4)` | Direct copy/assignment of a value |
| 441 | `0x6d09b4` | **COPY** | `(ram, 0x8d3494, 4)` | `(ram, 0x8d3494, 4)` | Direct copy/assignment of a value |
| 442 | `0x6d09b4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 443 | `0x6d09b4` | **COPY** | `(ram, 0xc1cb38, 4)` | `(ram, 0xc1cb38, 4)` | Direct copy/assignment of a value |
| 444 | `0x6d09b4` | **COPY** | `(ram, 0xc1cb3c, 4)` | `(ram, 0xc1cb3c, 4)` | Direct copy/assignment of a value |
| 445 | `0x6d09b4` | **COPY** | `(ram, 0xc1cb40, 4)` | `(ram, 0xc1cb40, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **INT2FLOAT** | P-code operation |
| **INT_AND** | Bitwise AND |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_ABS** | Floating-point absolute value |