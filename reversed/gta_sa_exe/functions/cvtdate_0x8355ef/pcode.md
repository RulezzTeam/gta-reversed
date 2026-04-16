# P-code Listing: `cvtdate`

> **Function:** `cvtdate` | **Entry:** `0x8355ef` | **Total ops:** 141

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x835602` | **INT_SREM** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 1 | `0x835604` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x835608` | **CBRANCH** | `` | `(ram, 0x8356f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x83560e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x835613` | **CBRANCH** | `` | `(ram, 0x835621, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x83561b` | **INT_SREM** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x64, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 6 | `0x83561d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x83561f` | **CBRANCH** | `` | `(ram, 0x835640, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x835621` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x76c, 4)` | Integer addition |
| | | | | | |
| 9 | `0x83562d` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x6800, 4), (const, 0x190, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 10 | `0x83562f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x835631` | **CBRANCH** | `` | `(ram, 0x835640, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x835635` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 13 | `0x835638` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000117, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x835638` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000013e, 4)` | Load value from memory address |
| 15 | `0x835638` | **PTRSUB** | `(unique, 0x10000117, 4)` | `(const, 0x0, 4), (const, 0x8e3bc8, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x835638` | **CAST** | `(unique, 0x1000013e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x83563e` | **BRANCH** | `` | `(ram, 0x83564b, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x835645` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x835645` | **PTRSUB** | `(unique, 0x1000010b, 4)` | `(const, 0x0, 4), (const, 0x8e3b94, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x835645` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000010b, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x83564b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 22 | `0x83564b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x83564e` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x12b, 4)` | Integer addition |
| | | | | | |
| 24 | `0x835655` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 25 | `0x83565d` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (const, 0x190, 4)` | Signed integer division |
| | | | | | |
| 26 | `0x835662` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 27 | `0x83566b` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x64, 4)` | Signed integer division |
| | | | | | |
| 28 | `0x835673` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 29 | `0x835678` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 30 | `0x83567c` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Signed integer division |
| | | | | | |
| 31 | `0x835683` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x16d, 4)` | Integer multiplication |
| | | | | | |
| 32 | `0x835689` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 33 | `0x83568b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 34 | `0x83568d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xffff9c25, 4)` | Integer addition |
| 35 | `0x83568d` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 36 | `0x835696` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x7, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 37 | `0x83569b` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x7, 4)` | Integer multiplication |
| | | | | | |
| 38 | `0x83569e` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 39 | `0x8356a0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x14, 4)` | Integer addition |
| | | | | | |
| 40 | `0x8356a6` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x8, 4), (stack, 0x14, 4)` | Signed integer less-than-or-equal (<=) |
| 41 | `0x8356a6` | **CBRANCH** | `` | `(ram, 0x8356ae, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x8356a8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xfffffffa, 4)` | Integer addition |
| 43 | `0x8356a8` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 44 | `0x8356ac` | **BRANCH** | `` | `(ram, 0x8356b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x8356b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 46 | `0x8356b0` | **MULTIEQUAL** | `(unique, 0x10000100, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x8356b4` | **CBRANCH** | `` | `(ram, 0x83572c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x8356b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x8356ba` | **CBRANCH** | `` | `(ram, 0x8356c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x8356c2` | **INT_SREM** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x64, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 51 | `0x8356c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x8356c6` | **CBRANCH** | `` | `(ram, 0x8356e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x8356c8` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x76c, 4)` | Integer addition |
| | | | | | |
| 54 | `0x8356d4` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x6800, 4), (const, 0x190, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 55 | `0x8356d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x8356d8` | **CBRANCH** | `` | `(ram, 0x8356e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x8356dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x8356dd` | **PTRSUB** | `(unique, 0x1000011f, 4)` | `(const, 0x0, 4), (const, 0x8e3bcc, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x8356dd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000011f, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x8356e3` | **BRANCH** | `` | `(ram, 0x8356ee, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x8356e8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000113, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x8356e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000142, 4)` | Load value from memory address |
| 63 | `0x8356e8` | **PTRSUB** | `(unique, 0x10000113, 4)` | `(const, 0x0, 4), (const, 0x8e3b98, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x8356e8` | **CAST** | `(unique, 0x10000142, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x8356ee` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x8356f0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 67 | `0x8356f0` | **CBRANCH** | `` | `(ram, 0x83572c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x8356f2` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff9, 4)` | Integer addition |
| | | | | | |
| 69 | `0x8356f5` | **BRANCH** | `` | `(ram, 0x83572c, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x8356f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x8356f9` | **CBRANCH** | `` | `(ram, 0x835707, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x835701` | **INT_SDIV** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x64, 4)` | Signed integer division |
| 73 | `0x835701` | **INT_SREM** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x64, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 74 | `0x835703` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x835705` | **CBRANCH** | `` | `(ram, 0x835722, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x835707` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x76c, 4)` | Integer addition |
| | | | | | |
| 77 | `0x835713` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (const, 0x190, 4)` | Signed integer division |
| 78 | `0x835713` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x6800, 4), (const, 0x190, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 79 | `0x835715` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x835717` | **CBRANCH** | `` | `(ram, 0x835722, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x835719` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 82 | `0x835719` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000011b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 83 | `0x835719` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000013a, 4)` | Load value from memory address |
| 84 | `0x835719` | **PTRSUB** | `(unique, 0x1000011b, 4)` | `(const, 0x0, 4), (const, 0x8e3bc8, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x835719` | **CAST** | `(unique, 0x1000013a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x835720` | **BRANCH** | `` | `(ram, 0x835729, 1)` | Unconditional jump to target address |
| | | | | | |
| 87 | `0x835722` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 88 | `0x835722` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x835722` | **PTRSUB** | `(unique, 0x1000010f, 4)` | `(const, 0x0, 4), (const, 0x8e3b94, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x835722` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000010f, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x835729` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x18, 4)` | Integer addition |
| 92 | `0x835729` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x835729` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x83572c` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer multiplication |
| 95 | `0x83572c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x83572c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x83572f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x1c, 4)` | Integer addition |
| | | | | | |
| 98 | `0x835732` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 99 | `0x835735` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x835739` | **CBRANCH** | `` | `(ram, 0x83575b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x83573b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x20, 4)` | Integer addition |
| | | | | | |
| 102 | `0x835744` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3e8, 4)` | Integer multiplication |
| | | | | | |
| 103 | `0x83574a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x24, 4)` | Integer addition |
| | | | | | |
| 104 | `0x83574d` | **COPY** | `(ram, 0x8e3b80, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x835759` | **BRANCH** | `` | `(ram, 0x8357a2, 1)` | Unconditional jump to target address |
| 106 | `0x835759` | **COPY** | `(unique, 0x10000132, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x83575b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (ram, 0x8e3af0, 4)` | Integer addition |
| | | | | | |
| 108 | `0x835767` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x20, 4)` | Integer addition |
| | | | | | |
| 109 | `0x83576a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3e8, 4)` | Integer multiplication |
| | | | | | |
| 110 | `0x835770` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x24, 4)` | Integer addition |
| 111 | `0x835770` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 112 | `0x835779` | **CBRANCH** | `` | `(ram, 0x835784, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x83577b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5265c00, 4)` | Integer addition |
| | | | | | |
| 114 | `0x835781` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 115 | `0x835782` | **BRANCH** | `` | `(ram, 0x835790, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x835784` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5265c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x83578b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x5265bff, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 118 | `0x83578b` | **CBRANCH** | `` | `(ram, 0x83579c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 119 | `0x83578b` | **COPY** | `(unique, 0x10000136, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x83578d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfad9a400, 4)` | Integer addition |
| | | | | | |
| 121 | `0x83578f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 122 | `0x83579c` | **COPY** | `(ram, 0x8e3b8c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 123 | `0x83579c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x83579c` | **MULTIEQUAL** | `(ram, 0x8e3b90, 4)` | `(unique, 0x10000136, 4), (register, 0x18, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x83579c` | **MULTIEQUAL** | `(ram, 0x8e3b94, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x8357a2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x8357a2` | **MULTIEQUAL** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (ram, 0x8e3b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x8357a2` | **MULTIEQUAL** | `(ram, 0x8e3b84, 4)` | `(unique, 0x10000132, 4), (ram, 0x8e3b84, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x8357a2` | **MULTIEQUAL** | `(ram, 0x8e3b88, 4)` | `(register, 0x4, 4), (ram, 0x8e3b88, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x8357a2` | **MULTIEQUAL** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (ram, 0x8e3b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x8357a2` | **MULTIEQUAL** | `(ram, 0x8e3b90, 4)` | `(ram, 0x8e3b90, 4), (ram, 0x8e3b90, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x8357a2` | **MULTIEQUAL** | `(ram, 0x8e3b94, 4)` | `(ram, 0x8e3b94, 4), (ram, 0x8e3b94, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x8357a6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 134 | `0x8357a6` | **COPY** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4)` | Direct copy/assignment of a value |
| 135 | `0x8357a6` | **COPY** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4)` | Direct copy/assignment of a value |
| 136 | `0x8357a6` | **COPY** | `(ram, 0x8e3b84, 4)` | `(ram, 0x8e3b84, 4)` | Direct copy/assignment of a value |
| 137 | `0x8357a6` | **COPY** | `(ram, 0x8e3b88, 4)` | `(ram, 0x8e3b88, 4)` | Direct copy/assignment of a value |
| 138 | `0x8357a6` | **COPY** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4)` | Direct copy/assignment of a value |
| 139 | `0x8357a6` | **COPY** | `(ram, 0x8e3b90, 4)` | `(ram, 0x8e3b90, 4)` | Direct copy/assignment of a value |
| 140 | `0x8357a6` | **COPY** | `(ram, 0x8e3b94, 4)` | `(ram, 0x8e3b94, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SDIV** | Signed integer division |
| **INT_SUB** | Integer subtraction |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |