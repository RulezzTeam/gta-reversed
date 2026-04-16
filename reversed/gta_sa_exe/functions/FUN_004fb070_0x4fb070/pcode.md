# P-code Listing: `FUN_004fb070`

> **Function:** `FUN_004fb070` | **Entry:** `0x4fb070` | **Total ops:** 317

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f6420` | `0x4f6420` | — | [method.md](../FUN_004f6420_0x4f6420/method.md) | No |
| `thunk_FUN_00401f7e` | `0x4fad40` | — | [method.md](../thunk_FUN_00401f7e_0x4fad40/method.md) | No |
| `FUN_004ef2b0` | `0x4ef2b0` | — | [method.md](../FUN_004ef2b0_0x4ef2b0/method.md) | No |
| `FUN_004ef1c0` | `0x4ef1c0` | — | [method.md](../FUN_004ef1c0_0x4ef1c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fb079` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x4fb079` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4fb079` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4fb07c` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x17200, 4), (const, 0x38c, 4)` | Integer addition |
| 4 | `0x4fb07c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x4fb07c` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise AND |
| 6 | `0x4fb07c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x4fb07c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4fb086` | **CBRANCH** | `` | `(ram, 0x4fb1e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4fb08c` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x17200, 4), (const, 0x8a4, 4)` | Integer addition |
| 10 | `0x4fb08c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x4fb08c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4fb092` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 13 | `0x4fb09d` | **CBRANCH** | `` | `(ram, 0x4fb1e5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4fb0a3` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x17200, 4), (const, 0x428, 4)` | Integer addition |
| 15 | `0x4fb0a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x4fb0a3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 17 | `0x4fb0a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x4fb0a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4fb0aa` | **CBRANCH** | `` | `(ram, 0x4fb1e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4fb0b0` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x17200, 4), (const, 0x42b, 4)` | Integer addition |
| 21 | `0x4fb0b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x4fb0b0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 23 | `0x4fb0b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x4fb0b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4fb0b7` | **CBRANCH** | `` | `(ram, 0x4fb1e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4fb0bd` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(register, 0x4, 4), (const, 0x244, 4)` | Integer addition |
| 27 | `0x4fb0bd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x4fb0bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4fb0c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x4fb0c5` | **CBRANCH** | `` | `(ram, 0x4fb0d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4fb0cd` | **CALL** | `` | `(ram, 0x4f6420, 8), (const, 0x66, 4), (const, 0x0, 4)` | Direct function call |
| 32 | `0x4fb0cd` | **INDIRECT** | `(ram, 0x8cc020, 4)` | `(ram, 0x8cc020, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4fb0cd` | **INDIRECT** | `(ram, 0x8cc028, 4)` | `(ram, 0x8cc028, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4fb0cd` | **INDIRECT** | `(ram, 0x8cc030, 4)` | `(ram, 0x8cc030, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4fb0cd` | **INDIRECT** | `(ram, 0x8cc038, 4)` | `(ram, 0x8cc038, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4fb0cd` | **INDIRECT** | `(ram, 0x8cc040, 4)` | `(ram, 0x8cc040, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4fb0cd` | **INDIRECT** | `(ram, 0x8cc044, 4)` | `(ram, 0x8cc044, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4fb0cd` | **INDIRECT** | `(ram, 0xb6bab0, 4)` | `(ram, 0xb6bab0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4fb0cd` | **INDIRECT** | `(ram, 0xb6bab4, 4)` | `(ram, 0xb6bab4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4fb0cd` | **INDIRECT** | `(ram, 0xb6bab8, 4)` | `(ram, 0xb6bab8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4fb0cd` | **INDIRECT** | `(ram, 0xb6babc, 4)` | `(ram, 0xb6babc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x4fb0d2` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 43 | `0x4fb0d2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x4fb0d2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 45 | `0x4fb0d2` | **MULTIEQUAL** | `(ram, 0x8cc020, 4)` | `(ram, 0x8cc020, 4), (ram, 0x8cc020, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x4fb0d2` | **MULTIEQUAL** | `(ram, 0x8cc028, 4)` | `(ram, 0x8cc028, 4), (ram, 0x8cc028, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x4fb0d2` | **MULTIEQUAL** | `(ram, 0x8cc030, 4)` | `(ram, 0x8cc030, 4), (ram, 0x8cc030, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x4fb0d2` | **MULTIEQUAL** | `(ram, 0x8cc038, 4)` | `(ram, 0x8cc038, 4), (ram, 0x8cc038, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x4fb0d2` | **MULTIEQUAL** | `(ram, 0x8cc040, 4)` | `(ram, 0x8cc040, 4), (ram, 0x8cc040, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x4fb0d2` | **MULTIEQUAL** | `(ram, 0x8cc044, 4)` | `(ram, 0x8cc044, 4), (ram, 0x8cc044, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x4fb0d2` | **MULTIEQUAL** | `(ram, 0xb6bab0, 4)` | `(ram, 0xb6bab0, 4), (ram, 0xb6bab0, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x4fb0d2` | **MULTIEQUAL** | `(ram, 0xb6bab4, 4)` | `(ram, 0xb6bab4, 4), (ram, 0xb6bab4, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x4fb0d2` | **MULTIEQUAL** | `(ram, 0xb6bab8, 4)` | `(ram, 0xb6bab8, 4), (ram, 0xb6bab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x4fb0d2` | **MULTIEQUAL** | `(ram, 0xb6babc, 4)` | `(ram, 0xb6babc, 4), (ram, 0xb6babc, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x4fb0d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4fb0da` | **INT2FLOAT** | `(unique, 0x1000012e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 57 | `0x4fb0de` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(unique, 0x1000012e, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x4fb0e4` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(register, 0x4, 4), (const, 0x248, 4)` | Integer addition |
| 59 | `0x4fb0e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x4fb0e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x4fb0ea` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 62 | `0x4fb0f5` | **CBRANCH** | `` | `(ram, 0x4fb0fd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x4fb0f7` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(register, 0x4, 4), (const, 0x248, 4)` | Integer addition |
| 64 | `0x4fb0f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 65 | `0x4fb0f7` | **INDIRECT** | `(ram, 0x8cc020, 4)` | `(ram, 0x8cc020, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4fb0f7` | **INDIRECT** | `(ram, 0x8cc028, 4)` | `(ram, 0x8cc028, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4fb0f7` | **INDIRECT** | `(ram, 0x8cc030, 4)` | `(ram, 0x8cc030, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4fb0f7` | **INDIRECT** | `(ram, 0x8cc038, 4)` | `(ram, 0x8cc038, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4fb0f7` | **INDIRECT** | `(ram, 0x8cc040, 4)` | `(ram, 0x8cc040, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4fb0f7` | **INDIRECT** | `(ram, 0x8cc044, 4)` | `(ram, 0x8cc044, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4fb0f7` | **INDIRECT** | `(ram, 0xb6bab0, 4)` | `(ram, 0xb6bab0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4fb0f7` | **INDIRECT** | `(ram, 0xb6bab4, 4)` | `(ram, 0xb6bab4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4fb0f7` | **INDIRECT** | `(ram, 0xb6bab8, 4)` | `(ram, 0xb6bab8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4fb0f7` | **INDIRECT** | `(ram, 0xb6babc, 4)` | `(ram, 0xb6babc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4fb0f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x4fb0fd` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(register, 0x4, 4), (const, 0x248, 4)` | Integer addition |
| 77 | `0x4fb0fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x4fb0fd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000d2, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 79 | `0x4fb0fd` | **MULTIEQUAL** | `(ram, 0x8cc020, 4)` | `(ram, 0x8cc020, 4), (ram, 0x8cc020, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4fb0fd` | **MULTIEQUAL** | `(ram, 0x8cc028, 4)` | `(ram, 0x8cc028, 4), (ram, 0x8cc028, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4fb0fd` | **MULTIEQUAL** | `(ram, 0x8cc030, 4)` | `(ram, 0x8cc030, 4), (ram, 0x8cc030, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x4fb0fd` | **MULTIEQUAL** | `(ram, 0x8cc038, 4)` | `(ram, 0x8cc038, 4), (ram, 0x8cc038, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x4fb0fd` | **MULTIEQUAL** | `(ram, 0x8cc040, 4)` | `(ram, 0x8cc040, 4), (ram, 0x8cc040, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x4fb0fd` | **MULTIEQUAL** | `(ram, 0x8cc044, 4)` | `(ram, 0x8cc044, 4), (ram, 0x8cc044, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x4fb0fd` | **MULTIEQUAL** | `(ram, 0xb6bab0, 4)` | `(ram, 0xb6bab0, 4), (ram, 0xb6bab0, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x4fb0fd` | **MULTIEQUAL** | `(ram, 0xb6bab4, 4)` | `(ram, 0xb6bab4, 4), (ram, 0xb6bab4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x4fb0fd` | **MULTIEQUAL** | `(ram, 0xb6bab8, 4)` | `(ram, 0xb6bab8, 4), (ram, 0xb6bab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x4fb0fd` | **MULTIEQUAL** | `(ram, 0xb6babc, 4)` | `(ram, 0xb6babc, 4), (ram, 0xb6babc, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x4fb0fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x4fb108` | **CBRANCH** | `` | `(ram, 0x4fb12d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x4fb110` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(register, 0x4, 4), (const, 0x248, 4)` | Integer addition |
| 92 | `0x4fb110` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x4fb110` | **FLOAT_ADD** | `(unique, 0x10000137, 4)` | `(ram, 0x8cc040, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 94 | `0x4fb110` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4fb11a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000137, 4), (unique, 0x100000d2, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 96 | `0x4fb123` | **CBRANCH** | `` | `(ram, 0x4fb14e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x4fb123` | **COPY** | `(unique, 0x10000150, 4)` | `(unique, 0x100000d2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x4fb12b` | **BRANCH** | `` | `(ram, 0x4fb14e, 1)` | Unconditional jump to target address |
| 99 | `0x4fb12b` | **COPY** | `(unique, 0x10000154, 4)` | `(unique, 0x10000137, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x4fb12d` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(register, 0x4, 4), (const, 0x248, 4)` | Integer addition |
| 101 | `0x4fb12d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x4fb12d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4fb133` | **FLOAT_SUB** | `(unique, 0x10000144, 4)` | `(unique, 0xa900, 4), (ram, 0x8cc044, 4)` | Floating-point subtraction |
| | | | | | |
| 104 | `0x4fb143` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d2, 4), (unique, 0x10000144, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 105 | `0x4fb146` | **CBRANCH** | `` | `(ram, 0x4fb14e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4fb146` | **COPY** | `(unique, 0x10000158, 4)` | `(unique, 0x100000d2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x4fb14a` | **COPY** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000144, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x4fb14e` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(register, 0x4, 4), (const, 0x248, 4)` | Integer addition |
| 109 | `0x4fb14e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 110 | `0x4fb14e` | **INDIRECT** | `(ram, 0x8cc020, 4)` | `(ram, 0x8cc020, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4fb14e` | **INDIRECT** | `(ram, 0x8cc028, 4)` | `(ram, 0x8cc028, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4fb14e` | **INDIRECT** | `(ram, 0x8cc030, 4)` | `(ram, 0x8cc030, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4fb14e` | **INDIRECT** | `(ram, 0x8cc038, 4)` | `(ram, 0x8cc038, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4fb14e` | **INDIRECT** | `(ram, 0x8cc040, 4)` | `(ram, 0x8cc040, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4fb14e` | **INDIRECT** | `(ram, 0x8cc044, 4)` | `(ram, 0x8cc044, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4fb14e` | **INDIRECT** | `(ram, 0xb6bab0, 4)` | `(ram, 0xb6bab0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4fb14e` | **INDIRECT** | `(ram, 0xb6bab4, 4)` | `(ram, 0xb6bab4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4fb14e` | **INDIRECT** | `(ram, 0xb6bab8, 4)` | `(ram, 0xb6bab8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4fb14e` | **INDIRECT** | `(ram, 0xb6babc, 4)` | `(ram, 0xb6babc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4fb14e` | **MULTIEQUAL** | `(unique, 0x100000d6, 4)` | `(unique, 0x10000150, 4), (unique, 0x10000154, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x4fb14e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x4fb188` | **FLOAT_MULT** | `(unique, 0x100000e6, 4)` | `(ram, 0xb6bab0, 4), (unique, 0x100000d6, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x4fb18a` | **FLOAT_ADD** | `(unique, 0x100000fa, 4)` | `(unique, 0x100000e6, 4), (ram, 0x8cc020, 4)` | Floating-point addition |
| | | | | | |
| 124 | `0x4fb19a` | **FLOAT_MULT** | `(unique, 0x100000ea, 4)` | `(ram, 0xb6bab4, 4), (unique, 0x100000d6, 4)` | Floating-point multiplication |
| | | | | | |
| 125 | `0x4fb19c` | **FLOAT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000ea, 4), (ram, 0x8cc028, 4)` | Floating-point addition |
| | | | | | |
| 126 | `0x4fb1a7` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x8f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x4fb1b2` | **CALL** | `` | `(ram, 0x4fad40, 8), (const, 0x7, 4), (const, 0x5, 4), (co...` | Direct function call |
| 128 | `0x4fb1b2` | **INDIRECT** | `(ram, 0x8cc020, 4)` | `(ram, 0x8cc020, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4fb1b2` | **INDIRECT** | `(ram, 0x8cc028, 4)` | `(ram, 0x8cc028, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4fb1b2` | **INDIRECT** | `(ram, 0x8cc030, 4)` | `(ram, 0x8cc030, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4fb1b2` | **INDIRECT** | `(ram, 0x8cc038, 4)` | `(ram, 0x8cc038, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4fb1b2` | **INDIRECT** | `(ram, 0x8cc040, 4)` | `(ram, 0x8cc040, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4fb1b2` | **INDIRECT** | `(ram, 0x8cc044, 4)` | `(ram, 0x8cc044, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4fb1b2` | **INDIRECT** | `(ram, 0xb6bab0, 4)` | `(ram, 0xb6bab0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4fb1b2` | **INDIRECT** | `(ram, 0xb6bab4, 4)` | `(ram, 0xb6bab4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4fb1b2` | **INDIRECT** | `(ram, 0xb6bab8, 4)` | `(ram, 0xb6bab8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4fb1b2` | **INDIRECT** | `(ram, 0xb6babc, 4)` | `(ram, 0xb6babc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4fb1b2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4fb1b2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000ee, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x4fb1d3` | **CALL** | `` | `(ram, 0x4fad40, 8), (const, 0x8, 4), (const, 0x13, 4), (c...` | Direct function call |
| 141 | `0x4fb1d3` | **INDIRECT** | `(ram, 0x8cc020, 4)` | `(ram, 0x8cc020, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4fb1d3` | **INDIRECT** | `(ram, 0x8cc028, 4)` | `(ram, 0x8cc028, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4fb1d3` | **INDIRECT** | `(ram, 0x8cc030, 4)` | `(ram, 0x8cc030, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4fb1d3` | **INDIRECT** | `(ram, 0x8cc038, 4)` | `(ram, 0x8cc038, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4fb1d3` | **INDIRECT** | `(ram, 0x8cc040, 4)` | `(ram, 0x8cc040, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4fb1d3` | **INDIRECT** | `(ram, 0x8cc044, 4)` | `(ram, 0x8cc044, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4fb1d3` | **INDIRECT** | `(ram, 0xb6bab0, 4)` | `(ram, 0xb6bab0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4fb1d3` | **INDIRECT** | `(ram, 0xb6bab4, 4)` | `(ram, 0xb6bab4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4fb1d3` | **INDIRECT** | `(ram, 0xb6bab8, 4)` | `(ram, 0xb6bab8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4fb1d3` | **INDIRECT** | `(ram, 0xb6babc, 4)` | `(ram, 0xb6babc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x4fb1d9` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(register, 0x4, 4), (const, 0x244, 4)` | Integer addition |
| 152 | `0x4fb1d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 153 | `0x4fb1d9` | **INDIRECT** | `(ram, 0x8cc020, 4)` | `(ram, 0x8cc020, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4fb1d9` | **INDIRECT** | `(ram, 0x8cc028, 4)` | `(ram, 0x8cc028, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4fb1d9` | **INDIRECT** | `(ram, 0x8cc030, 4)` | `(ram, 0x8cc030, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4fb1d9` | **INDIRECT** | `(ram, 0x8cc038, 4)` | `(ram, 0x8cc038, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4fb1d9` | **INDIRECT** | `(ram, 0x8cc040, 4)` | `(ram, 0x8cc040, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4fb1d9` | **INDIRECT** | `(ram, 0x8cc044, 4)` | `(ram, 0x8cc044, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4fb1d9` | **INDIRECT** | `(ram, 0xb6bab0, 4)` | `(ram, 0xb6bab0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4fb1d9` | **INDIRECT** | `(ram, 0xb6bab4, 4)` | `(ram, 0xb6bab4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4fb1d9` | **INDIRECT** | `(ram, 0xb6bab8, 4)` | `(ram, 0xb6bab8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4fb1d9` | **INDIRECT** | `(ram, 0xb6babc, 4)` | `(ram, 0xb6babc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4fb1d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x4fb1e2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 165 | `0x4fb1e2` | **COPY** | `(ram, 0x8cc020, 4)` | `(ram, 0x8cc020, 4)` | Direct copy/assignment of a value |
| 166 | `0x4fb1e2` | **COPY** | `(ram, 0x8cc028, 4)` | `(ram, 0x8cc028, 4)` | Direct copy/assignment of a value |
| 167 | `0x4fb1e2` | **COPY** | `(ram, 0x8cc030, 4)` | `(ram, 0x8cc030, 4)` | Direct copy/assignment of a value |
| 168 | `0x4fb1e2` | **COPY** | `(ram, 0x8cc038, 4)` | `(ram, 0x8cc038, 4)` | Direct copy/assignment of a value |
| 169 | `0x4fb1e2` | **COPY** | `(ram, 0x8cc040, 4)` | `(ram, 0x8cc040, 4)` | Direct copy/assignment of a value |
| 170 | `0x4fb1e2` | **COPY** | `(ram, 0x8cc044, 4)` | `(ram, 0x8cc044, 4)` | Direct copy/assignment of a value |
| 171 | `0x4fb1e2` | **COPY** | `(ram, 0xb6bab0, 4)` | `(ram, 0xb6bab0, 4)` | Direct copy/assignment of a value |
| 172 | `0x4fb1e2` | **COPY** | `(ram, 0xb6bab4, 4)` | `(ram, 0xb6bab4, 4)` | Direct copy/assignment of a value |
| 173 | `0x4fb1e2` | **COPY** | `(ram, 0xb6bab8, 4)` | `(ram, 0xb6bab8, 4)` | Direct copy/assignment of a value |
| 174 | `0x4fb1e2` | **COPY** | `(ram, 0xb6babc, 4)` | `(ram, 0xb6babc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x4fb1e5` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(register, 0x4, 4), (const, 0x244, 4)` | Integer addition |
| 176 | `0x4fb1e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 177 | `0x4fb1e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x4fb1eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x4fb1ed` | **CBRANCH** | `` | `(ram, 0x4fb23f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x4fb1ef` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(register, 0x4, 4), (const, 0x120, 4)` | Integer addition |
| 181 | `0x4fb1ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 182 | `0x4fb1ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x4fb1f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 184 | `0x4fb1f7` | **CBRANCH** | `` | `(ram, 0x4fb217, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x4fb1fd` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 186 | `0x4fb1fd` | **INDIRECT** | `(ram, 0x8cc020, 4)` | `(ram, 0x8cc020, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4fb1fd` | **INDIRECT** | `(ram, 0x8cc028, 4)` | `(ram, 0x8cc028, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4fb1fd` | **INDIRECT** | `(ram, 0x8cc030, 4)` | `(ram, 0x8cc030, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4fb1fd` | **INDIRECT** | `(ram, 0x8cc038, 4)` | `(ram, 0x8cc038, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4fb1fd` | **INDIRECT** | `(ram, 0x8cc040, 4)` | `(ram, 0x8cc040, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4fb1fd` | **INDIRECT** | `(ram, 0x8cc044, 4)` | `(ram, 0x8cc044, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4fb1fd` | **INDIRECT** | `(ram, 0xb6bab0, 4)` | `(ram, 0xb6bab0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4fb1fd` | **INDIRECT** | `(ram, 0xb6bab4, 4)` | `(ram, 0xb6bab4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4fb1fd` | **INDIRECT** | `(ram, 0xb6bab8, 4)` | `(ram, 0xb6bab8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4fb1fd` | **INDIRECT** | `(ram, 0xb6babc, 4)` | `(ram, 0xb6babc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x4fb208` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 197 | `0x4fb208` | **INDIRECT** | `(ram, 0x8cc020, 4)` | `(ram, 0x8cc020, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4fb208` | **INDIRECT** | `(ram, 0x8cc028, 4)` | `(ram, 0x8cc028, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4fb208` | **INDIRECT** | `(ram, 0x8cc030, 4)` | `(ram, 0x8cc030, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4fb208` | **INDIRECT** | `(ram, 0x8cc038, 4)` | `(ram, 0x8cc038, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4fb208` | **INDIRECT** | `(ram, 0x8cc040, 4)` | `(ram, 0x8cc040, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4fb208` | **INDIRECT** | `(ram, 0x8cc044, 4)` | `(ram, 0x8cc044, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4fb208` | **INDIRECT** | `(ram, 0xb6bab0, 4)` | `(ram, 0xb6bab0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4fb208` | **INDIRECT** | `(ram, 0xb6bab4, 4)` | `(ram, 0xb6bab4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4fb208` | **INDIRECT** | `(ram, 0xb6bab8, 4)` | `(ram, 0xb6bab8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4fb208` | **INDIRECT** | `(ram, 0xb6babc, 4)` | `(ram, 0xb6babc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x4fb20d` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(register, 0x4, 4), (const, 0x120, 4)` | Integer addition |
| 208 | `0x4fb20d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 209 | `0x4fb20d` | **INDIRECT** | `(ram, 0x8cc020, 4)` | `(ram, 0x8cc020, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4fb20d` | **INDIRECT** | `(ram, 0x8cc028, 4)` | `(ram, 0x8cc028, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4fb20d` | **INDIRECT** | `(ram, 0x8cc030, 4)` | `(ram, 0x8cc030, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4fb20d` | **INDIRECT** | `(ram, 0x8cc038, 4)` | `(ram, 0x8cc038, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4fb20d` | **INDIRECT** | `(ram, 0x8cc040, 4)` | `(ram, 0x8cc040, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4fb20d` | **INDIRECT** | `(ram, 0x8cc044, 4)` | `(ram, 0x8cc044, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4fb20d` | **INDIRECT** | `(ram, 0xb6bab0, 4)` | `(ram, 0xb6bab0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4fb20d` | **INDIRECT** | `(ram, 0xb6bab4, 4)` | `(ram, 0xb6bab4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4fb20d` | **INDIRECT** | `(ram, 0xb6bab8, 4)` | `(ram, 0xb6bab8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4fb20d` | **INDIRECT** | `(ram, 0xb6babc, 4)` | `(ram, 0xb6babc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4fb20d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x4fb217` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(register, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 221 | `0x4fb217` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 222 | `0x4fb217` | **MULTIEQUAL** | `(ram, 0x8cc020, 4)` | `(ram, 0x8cc020, 4), (ram, 0x8cc020, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x4fb217` | **MULTIEQUAL** | `(ram, 0x8cc028, 4)` | `(ram, 0x8cc028, 4), (ram, 0x8cc028, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x4fb217` | **MULTIEQUAL** | `(ram, 0x8cc030, 4)` | `(ram, 0x8cc030, 4), (ram, 0x8cc030, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x4fb217` | **MULTIEQUAL** | `(ram, 0x8cc038, 4)` | `(ram, 0x8cc038, 4), (ram, 0x8cc038, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x4fb217` | **MULTIEQUAL** | `(ram, 0x8cc040, 4)` | `(ram, 0x8cc040, 4), (ram, 0x8cc040, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x4fb217` | **MULTIEQUAL** | `(ram, 0x8cc044, 4)` | `(ram, 0x8cc044, 4), (ram, 0x8cc044, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x4fb217` | **MULTIEQUAL** | `(ram, 0xb6bab0, 4)` | `(ram, 0xb6bab0, 4), (ram, 0xb6bab0, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x4fb217` | **MULTIEQUAL** | `(ram, 0xb6bab4, 4)` | `(ram, 0xb6bab4, 4), (ram, 0xb6bab4, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x4fb217` | **MULTIEQUAL** | `(ram, 0xb6bab8, 4)` | `(ram, 0xb6bab8, 4), (ram, 0xb6bab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x4fb217` | **MULTIEQUAL** | `(ram, 0xb6babc, 4)` | `(ram, 0xb6babc, 4), (ram, 0xb6babc, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x4fb217` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x4fb21d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 234 | `0x4fb21f` | **CBRANCH** | `` | `(ram, 0x4fb23f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x4fb225` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 236 | `0x4fb225` | **INDIRECT** | `(ram, 0x8cc020, 4)` | `(ram, 0x8cc020, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4fb225` | **INDIRECT** | `(ram, 0x8cc028, 4)` | `(ram, 0x8cc028, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4fb225` | **INDIRECT** | `(ram, 0x8cc030, 4)` | `(ram, 0x8cc030, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4fb225` | **INDIRECT** | `(ram, 0x8cc038, 4)` | `(ram, 0x8cc038, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4fb225` | **INDIRECT** | `(ram, 0x8cc040, 4)` | `(ram, 0x8cc040, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4fb225` | **INDIRECT** | `(ram, 0x8cc044, 4)` | `(ram, 0x8cc044, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4fb225` | **INDIRECT** | `(ram, 0xb6bab0, 4)` | `(ram, 0xb6bab0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4fb225` | **INDIRECT** | `(ram, 0xb6bab4, 4)` | `(ram, 0xb6bab4, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4fb225` | **INDIRECT** | `(ram, 0xb6bab8, 4)` | `(ram, 0xb6bab8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4fb225` | **INDIRECT** | `(ram, 0xb6babc, 4)` | `(ram, 0xb6babc, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x4fb230` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 247 | `0x4fb230` | **INDIRECT** | `(ram, 0x8cc020, 4)` | `(ram, 0x8cc020, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4fb230` | **INDIRECT** | `(ram, 0x8cc028, 4)` | `(ram, 0x8cc028, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4fb230` | **INDIRECT** | `(ram, 0x8cc030, 4)` | `(ram, 0x8cc030, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4fb230` | **INDIRECT** | `(ram, 0x8cc038, 4)` | `(ram, 0x8cc038, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4fb230` | **INDIRECT** | `(ram, 0x8cc040, 4)` | `(ram, 0x8cc040, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4fb230` | **INDIRECT** | `(ram, 0x8cc044, 4)` | `(ram, 0x8cc044, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4fb230` | **INDIRECT** | `(ram, 0xb6bab0, 4)` | `(ram, 0xb6bab0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4fb230` | **INDIRECT** | `(ram, 0xb6bab4, 4)` | `(ram, 0xb6bab4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4fb230` | **INDIRECT** | `(ram, 0xb6bab8, 4)` | `(ram, 0xb6bab8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4fb230` | **INDIRECT** | `(ram, 0xb6babc, 4)` | `(ram, 0xb6babc, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x4fb235` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(register, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 258 | `0x4fb235` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 259 | `0x4fb235` | **INDIRECT** | `(ram, 0x8cc020, 4)` | `(ram, 0x8cc020, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4fb235` | **INDIRECT** | `(ram, 0x8cc028, 4)` | `(ram, 0x8cc028, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4fb235` | **INDIRECT** | `(ram, 0x8cc030, 4)` | `(ram, 0x8cc030, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4fb235` | **INDIRECT** | `(ram, 0x8cc038, 4)` | `(ram, 0x8cc038, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4fb235` | **INDIRECT** | `(ram, 0x8cc040, 4)` | `(ram, 0x8cc040, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4fb235` | **INDIRECT** | `(ram, 0x8cc044, 4)` | `(ram, 0x8cc044, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4fb235` | **INDIRECT** | `(ram, 0xb6bab0, 4)` | `(ram, 0xb6bab0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4fb235` | **INDIRECT** | `(ram, 0xb6bab4, 4)` | `(ram, 0xb6bab4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4fb235` | **INDIRECT** | `(ram, 0xb6bab8, 4)` | `(ram, 0xb6bab8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4fb235` | **INDIRECT** | `(ram, 0xb6babc, 4)` | `(ram, 0xb6babc, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4fb235` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x4fb23f` | **MULTIEQUAL** | `(ram, 0x8cc020, 4)` | `(ram, 0x8cc020, 4), (ram, 0x8cc020, 4), (ram, 0x8cc020, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x4fb23f` | **MULTIEQUAL** | `(ram, 0x8cc028, 4)` | `(ram, 0x8cc028, 4), (ram, 0x8cc028, 4), (ram, 0x8cc028, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x4fb23f` | **MULTIEQUAL** | `(ram, 0x8cc030, 4)` | `(ram, 0x8cc030, 4), (ram, 0x8cc030, 4), (ram, 0x8cc030, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x4fb23f` | **MULTIEQUAL** | `(ram, 0x8cc038, 4)` | `(ram, 0x8cc038, 4), (ram, 0x8cc038, 4), (ram, 0x8cc038, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x4fb23f` | **MULTIEQUAL** | `(ram, 0x8cc040, 4)` | `(ram, 0x8cc040, 4), (ram, 0x8cc040, 4), (ram, 0x8cc040, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x4fb23f` | **MULTIEQUAL** | `(ram, 0x8cc044, 4)` | `(ram, 0x8cc044, 4), (ram, 0x8cc044, 4), (ram, 0x8cc044, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x4fb23f` | **MULTIEQUAL** | `(ram, 0xb6bab0, 4)` | `(ram, 0xb6bab0, 4), (ram, 0xb6bab0, 4), (ram, 0xb6bab0, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x4fb23f` | **MULTIEQUAL** | `(ram, 0xb6bab4, 4)` | `(ram, 0xb6bab4, 4), (ram, 0xb6bab4, 4), (ram, 0xb6bab4, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x4fb23f` | **MULTIEQUAL** | `(ram, 0xb6bab8, 4)` | `(ram, 0xb6bab8, 4), (ram, 0xb6bab8, 4), (ram, 0xb6bab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x4fb23f` | **MULTIEQUAL** | `(ram, 0xb6babc, 4)` | `(ram, 0xb6babc, 4), (ram, 0xb6babc, 4), (ram, 0xb6babc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x4fb240` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x4, 4), (const, 0x244, 4)` | Integer addition |
| 281 | `0x4fb240` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 282 | `0x4fb240` | **INDIRECT** | `(ram, 0x8cc020, 4)` | `(ram, 0x8cc020, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4fb240` | **INDIRECT** | `(ram, 0x8cc028, 4)` | `(ram, 0x8cc028, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4fb240` | **INDIRECT** | `(ram, 0x8cc030, 4)` | `(ram, 0x8cc030, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4fb240` | **INDIRECT** | `(ram, 0x8cc038, 4)` | `(ram, 0x8cc038, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4fb240` | **INDIRECT** | `(ram, 0x8cc040, 4)` | `(ram, 0x8cc040, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4fb240` | **INDIRECT** | `(ram, 0x8cc044, 4)` | `(ram, 0x8cc044, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4fb240` | **INDIRECT** | `(ram, 0xb6bab0, 4)` | `(ram, 0xb6bab0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4fb240` | **INDIRECT** | `(ram, 0xb6bab4, 4)` | `(ram, 0xb6bab4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4fb240` | **INDIRECT** | `(ram, 0xb6bab8, 4)` | `(ram, 0xb6bab8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4fb240` | **INDIRECT** | `(ram, 0xb6babc, 4)` | `(ram, 0xb6babc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4fb240` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x4fb247` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x4, 4), (const, 0x248, 4)` | Integer addition |
| 294 | `0x4fb247` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf80000...` | Store value to memory address |
| 295 | `0x4fb247` | **INDIRECT** | `(ram, 0x8cc020, 4)` | `(ram, 0x8cc020, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4fb247` | **INDIRECT** | `(ram, 0x8cc028, 4)` | `(ram, 0x8cc028, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4fb247` | **INDIRECT** | `(ram, 0x8cc030, 4)` | `(ram, 0x8cc030, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4fb247` | **INDIRECT** | `(ram, 0x8cc038, 4)` | `(ram, 0x8cc038, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4fb247` | **INDIRECT** | `(ram, 0x8cc040, 4)` | `(ram, 0x8cc040, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4fb247` | **INDIRECT** | `(ram, 0x8cc044, 4)` | `(ram, 0x8cc044, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4fb247` | **INDIRECT** | `(ram, 0xb6bab0, 4)` | `(ram, 0xb6bab0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4fb247` | **INDIRECT** | `(ram, 0xb6bab4, 4)` | `(ram, 0xb6bab4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4fb247` | **INDIRECT** | `(ram, 0xb6bab8, 4)` | `(ram, 0xb6bab8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4fb247` | **INDIRECT** | `(ram, 0xb6babc, 4)` | `(ram, 0xb6babc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4fb247` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x4fb253` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 307 | `0x4fb253` | **COPY** | `(ram, 0x8cc020, 4)` | `(ram, 0x8cc020, 4)` | Direct copy/assignment of a value |
| 308 | `0x4fb253` | **COPY** | `(ram, 0x8cc028, 4)` | `(ram, 0x8cc028, 4)` | Direct copy/assignment of a value |
| 309 | `0x4fb253` | **COPY** | `(ram, 0x8cc030, 4)` | `(ram, 0x8cc030, 4)` | Direct copy/assignment of a value |
| 310 | `0x4fb253` | **COPY** | `(ram, 0x8cc038, 4)` | `(ram, 0x8cc038, 4)` | Direct copy/assignment of a value |
| 311 | `0x4fb253` | **COPY** | `(ram, 0x8cc040, 4)` | `(ram, 0x8cc040, 4)` | Direct copy/assignment of a value |
| 312 | `0x4fb253` | **COPY** | `(ram, 0x8cc044, 4)` | `(ram, 0x8cc044, 4)` | Direct copy/assignment of a value |
| 313 | `0x4fb253` | **COPY** | `(ram, 0xb6bab0, 4)` | `(ram, 0xb6bab0, 4)` | Direct copy/assignment of a value |
| 314 | `0x4fb253` | **COPY** | `(ram, 0xb6bab4, 4)` | `(ram, 0xb6bab4, 4)` | Direct copy/assignment of a value |
| 315 | `0x4fb253` | **COPY** | `(ram, 0xb6bab8, 4)` | `(ram, 0xb6bab8, 4)` | Direct copy/assignment of a value |
| 316 | `0x4fb253` | **COPY** | `(ram, 0xb6babc, 4)` | `(ram, 0xb6babc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |