# P-code Listing: `FUN_00803790`

> **Function:** `FUN_00803790` | **Entry:** `0x803790` | **Total ops:** 139

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x803790` | **COPY** | `(unique, 0x1000006e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x80379c` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 2 | `0x80379c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x80379c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x80379f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x8037a1` | **CBRANCH** | `` | `(ram, 0x8037ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x8037a3` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 7 | `0x8037a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x8037a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x8037a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x8037a8` | **CBRANCH** | `` | `(ram, 0x8037ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x8037aa` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 12 | `0x8037aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x8037aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x8037b0` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 15 | `0x8037b0` | **CBRANCH** | `` | `(ram, 0x8037ca, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x8037b7` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 17 | `0x8037b7` | **INT_LEFT** | `(register, 0xc, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 18 | `0x8037b7` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 19 | `0x8037be` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0xc, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 20 | `0x8037be` | **COPY** | `(unique, 0x1000008a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 21 | `0x8037be` | **COPY** | `(unique, 0x100000aa, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x8037c1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x8037c1` | **CBRANCH** | `` | `(ram, 0x8037c3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x8037c1` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 25 | `0x8037c1` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 26 | `0x8037c1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 27 | `0x8037c1` | **BRANCH** | `` | `(ram, 0x8037c1, 1)` | Unconditional jump to target address |
| 28 | `0x8037c1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x8037c1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000008a, 4), (unique, 0x1000008e, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x8037c1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000aa, 4), (unique, 0x100000ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x8037c1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x8037c1` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x8037c1` | **COPY** | `(unique, 0x1000008e, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 34 | `0x8037c1` | **COPY** | `(unique, 0x100000ae, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x8037c5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x8037c5` | **COPY** | `(unique, 0x1000007a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 37 | `0x8037c5` | **COPY** | `(unique, 0x1000009a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x8037c8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x8037c8` | **CBRANCH** | `` | `(ram, 0x8037ca, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x8037c8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 41 | `0x8037c8` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000be, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x8037c8` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000c6, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x8037c8` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100000ce, 4)` | Load value from memory address |
| 44 | `0x8037c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d2, 4), (unique, 0x12...` | Store value to memory address |
| 45 | `0x8037c8` | **BRANCH** | `` | `(ram, 0x8037c8, 1)` | Unconditional jump to target address |
| 46 | `0x8037c8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x8037c8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000007a, 4), (unique, 0x1000007e, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x8037c8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000009a, 4), (unique, 0x1000009e, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x8037c8` | **COPY** | `(unique, 0x1000007e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 50 | `0x8037c8` | **COPY** | `(unique, 0x1000009e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 51 | `0x8037c8` | **CAST** | `(unique, 0x100000be, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 52 | `0x8037c8` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| 53 | `0x8037c8` | **CAST** | `(unique, 0x100000c6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 54 | `0x8037c8` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| 55 | `0x8037c8` | **CAST** | `(unique, 0x100000ce, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 56 | `0x8037c8` | **CAST** | `(unique, 0x100000d2, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x8037ca` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 58 | `0x8037ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x8037ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x8037cd` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 61 | `0x8037cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x8037cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x8037d0` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 64 | `0x8037d3` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 65 | `0x8037d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x8037d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x8037d6` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 68 | `0x8037d9` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 69 | `0x8037d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x8037d9` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 71 | `0x8037d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x8037dd` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 73 | `0x8037dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x8037dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x8037e6` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x8037ee` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 77 | `0x8037ee` | **CBRANCH** | `` | `(ram, 0x803828, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x8037f7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x8037f7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x8037f7` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x8037fd` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 82 | `0x8037fd` | **COPY** | `(unique, 0x10000082, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 83 | `0x8037fd` | **COPY** | `(unique, 0x100000a2, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x803800` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 85 | `0x803800` | **CBRANCH** | `` | `(ram, 0x803802, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 86 | `0x803800` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 87 | `0x803800` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 88 | `0x803800` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 89 | `0x803800` | **BRANCH** | `` | `(ram, 0x803800, 1)` | Unconditional jump to target address |
| 90 | `0x803800` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x803800` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000082, 4), (unique, 0x10000086, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x803800` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a2, 4), (unique, 0x100000a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x803800` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x803800` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x803800` | **COPY** | `(unique, 0x10000086, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 96 | `0x803800` | **COPY** | `(unique, 0x100000a6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x803804` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 98 | `0x803804` | **COPY** | `(unique, 0x10000072, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 99 | `0x803804` | **COPY** | `(unique, 0x10000092, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x803807` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 101 | `0x803807` | **CBRANCH** | `` | `(ram, 0x803809, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 102 | `0x803807` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 103 | `0x803807` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000ea, 4), (const, 0x1, 4)` | Integer addition |
| 104 | `0x803807` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000f2, 4), (const, 0x1, 4)` | Integer addition |
| 105 | `0x803807` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100000fa, 4)` | Load value from memory address |
| 106 | `0x803807` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000fe, 4), (unique, 0x12...` | Store value to memory address |
| 107 | `0x803807` | **BRANCH** | `` | `(ram, 0x803807, 1)` | Unconditional jump to target address |
| 108 | `0x803807` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x803807` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000072, 4), (unique, 0x10000076, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x803807` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000092, 4), (unique, 0x10000096, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x803807` | **COPY** | `(unique, 0x10000076, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 112 | `0x803807` | **COPY** | `(unique, 0x10000096, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 113 | `0x803807` | **CAST** | `(unique, 0x100000ea, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 114 | `0x803807` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| 115 | `0x803807` | **CAST** | `(unique, 0x100000f2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 116 | `0x803807` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| 117 | `0x803807` | **CAST** | `(unique, 0x100000fa, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 118 | `0x803807` | **CAST** | `(unique, 0x100000fe, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x803809` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x1000006e, 4), (const, 0x10, 4)` | Integer addition |
| 120 | `0x803809` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x803809` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x80380c` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(unique, 0x1000006e, 4), (const, 0x8, 4)` | Integer addition |
| 123 | `0x80380c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x80380c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x80380f` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x1000010a, 4), (unique, 0x17200, 4)` | Integer addition |
| 126 | `0x80380f` | **CAST** | `(unique, 0x1000010a, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 127 | `0x80380f` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x803815` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 129 | `0x803815` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x803815` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x80381c` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(unique, 0x10000116, 4), (unique, 0x17200, 4)` | Integer addition |
| 132 | `0x80381c` | **CAST** | `(unique, 0x10000116, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 133 | `0x80381c` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x80381e` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 135 | `0x803825` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 136 | `0x803825` | **CBRANCH** | `` | `(ram, 0x8037f3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x80382a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x803831` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |