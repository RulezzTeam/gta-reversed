# P-code Listing: `FUN_0080d070`

> **Function:** `FUN_0080d070` | **Entry:** `0x80d070` | **Total ops:** 105

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 * | undefined8 | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80d07b` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x10000178, 4), (const, 0xf, 4)` | Bitwise AND |
| 1 | `0x80d07b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x80d07b` | **CAST** | `(unique, 0x10000178, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x80d080` | **CBRANCH** | `` | `(ram, 0x80d093, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4 | `0x80d080` | **COPY** | `(unique, 0x10000174, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x80d082` | **LOAD** | `(unique, 0x10000020, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 6 | `0x80d082` | **LOAD** | `(unique, 0x10000024, 4)` | `(const, 0x1a1, 4), (unique, 0x10000028, 4)` | Load value from memory address |
| 7 | `0x80d082` | **LOAD** | `(unique, 0x1000002c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000030, 4)` | Load value from memory address |
| 8 | `0x80d082` | **PTRADD** | `(unique, 0x10000028, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x80d082` | **PTRADD** | `(unique, 0x10000030, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x80d085` | **LOAD** | `(unique, 0x1000003c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x80d085` | **LOAD** | `(unique, 0x10000040, 4)` | `(const, 0x1a1, 4), (unique, 0x10000044, 4)` | Load value from memory address |
| 12 | `0x80d085` | **LOAD** | `(unique, 0x10000048, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4)` | Load value from memory address |
| 13 | `0x80d085` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x80d085` | **PTRADD** | `(unique, 0x10000044, 4)` | `(stack, 0x10, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x80d085` | **PTRADD** | `(unique, 0x1000004c, 4)` | `(stack, 0x10, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x80d089` | **LOAD** | `(unique, 0x10000058, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x80d089` | **LOAD** | `(unique, 0x1000005c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000060, 4)` | Load value from memory address |
| 18 | `0x80d089` | **LOAD** | `(unique, 0x10000064, 4)` | `(const, 0x1a1, 4), (unique, 0x10000068, 4)` | Load value from memory address |
| 19 | `0x80d089` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x80d089` | **PTRADD** | `(unique, 0x10000060, 4)` | `(stack, 0x10, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x80d089` | **PTRADD** | `(unique, 0x10000068, 4)` | `(stack, 0x10, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x80d08d` | **LOAD** | `(unique, 0x10000074, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x80d08d` | **LOAD** | `(unique, 0x10000078, 4)` | `(const, 0x1a1, 4), (unique, 0x1000007c, 4)` | Load value from memory address |
| 24 | `0x80d08d` | **LOAD** | `(unique, 0x10000080, 4)` | `(const, 0x1a1, 4), (unique, 0x10000084, 4)` | Load value from memory address |
| 25 | `0x80d08d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x80d08d` | **PTRADD** | `(unique, 0x1000007c, 4)` | `(stack, 0x10, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x80d08d` | **PTRADD** | `(unique, 0x10000084, 4)` | `(stack, 0x10, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x80d091` | **BRANCH** | `` | `(ram, 0x80d0a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x80d093` | **LOAD** | `(unique, 0x10000090, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 30 | `0x80d093` | **LOAD** | `(unique, 0x10000094, 4)` | `(const, 0x1a1, 4), (unique, 0x10000098, 4)` | Load value from memory address |
| 31 | `0x80d093` | **LOAD** | `(unique, 0x1000009c, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a0, 4)` | Load value from memory address |
| 32 | `0x80d093` | **PTRADD** | `(unique, 0x10000098, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x80d093` | **PTRADD** | `(unique, 0x100000a0, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x80d096` | **LOAD** | `(unique, 0x100000ac, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x80d096` | **LOAD** | `(unique, 0x100000b0, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b4, 4)` | Load value from memory address |
| 36 | `0x80d096` | **LOAD** | `(unique, 0x100000b8, 4)` | `(const, 0x1a1, 4), (unique, 0x100000bc, 4)` | Load value from memory address |
| 37 | `0x80d096` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x80d096` | **PTRADD** | `(unique, 0x100000b4, 4)` | `(stack, 0x10, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x80d096` | **PTRADD** | `(unique, 0x100000bc, 4)` | `(stack, 0x10, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x80d09a` | **LOAD** | `(unique, 0x100000c8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x80d09a` | **LOAD** | `(unique, 0x100000cc, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d0, 4)` | Load value from memory address |
| 42 | `0x80d09a` | **LOAD** | `(unique, 0x100000d4, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| 43 | `0x80d09a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x80d09a` | **PTRADD** | `(unique, 0x100000d0, 4)` | `(stack, 0x10, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x80d09a` | **PTRADD** | `(unique, 0x100000d8, 4)` | `(stack, 0x10, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x80d09e` | **LOAD** | `(unique, 0x100000e4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x80d09e` | **LOAD** | `(unique, 0x100000e8, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ec, 4)` | Load value from memory address |
| 48 | `0x80d09e` | **LOAD** | `(unique, 0x100000f0, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f4, 4)` | Load value from memory address |
| 49 | `0x80d09e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x80d09e` | **PTRADD** | `(unique, 0x100000ec, 4)` | `(stack, 0x10, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x80d09e` | **PTRADD** | `(unique, 0x100000f4, 4)` | `(stack, 0x10, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x80d0b8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 53 | `0x80d0b8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x80d0b8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x80d0b8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000168, 4), (unique, 0x10000174, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x80d0b8` | **MULTIEQUAL** | `(register, 0x1388, 4)` | `(register, 0x1388, 4), (unique, 0x10000080, 4), (unique, ...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x80d0b8` | **MULTIEQUAL** | `(register, 0x1384, 4)` | `(register, 0x1384, 4), (unique, 0x10000078, 4), (unique, ...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x80d0b8` | **MULTIEQUAL** | `(register, 0x1380, 4)` | `(register, 0x1380, 4), (unique, 0x10000074, 4), (unique, ...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x80d0b8` | **MULTIEQUAL** | `(register, 0x1348, 4)` | `(register, 0x1348, 4), (unique, 0x10000064, 4), (unique, ...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x80d0b8` | **MULTIEQUAL** | `(register, 0x1344, 4)` | `(register, 0x1344, 4), (unique, 0x1000005c, 4), (unique, ...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x80d0b8` | **MULTIEQUAL** | `(register, 0x1340, 4)` | `(register, 0x1340, 4), (unique, 0x10000058, 4), (unique, ...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x80d0b8` | **MULTIEQUAL** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (unique, 0x10000048, 4), (unique, ...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x80d0b8` | **MULTIEQUAL** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (unique, 0x10000040, 4), (unique, ...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x80d0b8` | **MULTIEQUAL** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (unique, 0x1000003c, 4), (unique, ...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x80d0b8` | **MULTIEQUAL** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (unique, 0x1000002c, 4), (unique, ...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x80d0b8` | **MULTIEQUAL** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (unique, 0x10000024, 4), (unique, ...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x80d0b8` | **MULTIEQUAL** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (unique, 0x10000020, 4), (unique, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x80d0bc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x80d0bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x80d0c1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x80d0c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x80d0d2` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0xa300, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 73 | `0x80d0d2` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0xa300, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 74 | `0x80d0d2` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0xa300, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x80d0d5` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0xa300, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| 76 | `0x80d0d5` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0xa300, 4), (register, 0x1304, 4)` | Floating-point multiplication |
| 77 | `0x80d0d5` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0xa300, 4), (register, 0x1308, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x80d0d8` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0xa300, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| 79 | `0x80d0d8` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0xa300, 4), (register, 0x1344, 4)` | Floating-point multiplication |
| 80 | `0x80d0d8` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0xa300, 4), (register, 0x1348, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x80d0db` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x80d0de` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1380, 4)` | Floating-point addition |
| 83 | `0x80d0de` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1384, 4)` | Floating-point addition |
| 84 | `0x80d0de` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1388, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x80d0e1` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x1240, 4)` | Floating-point addition |
| 86 | `0x80d0e1` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x1244, 4)` | Floating-point addition |
| 87 | `0x80d0e1` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x1248, 4)` | Floating-point addition |
| | | | | | |
| 88 | `0x80d0e4` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x1000017c, 4), (const, 0xc, 4)` | Integer addition |
| 89 | `0x80d0e4` | **CAST** | `(unique, 0x1000017c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 90 | `0x80d0e4` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x80d0e7` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x1200, 4)` | Floating-point addition |
| 92 | `0x80d0e7` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x1204, 4)` | Floating-point addition |
| 93 | `0x80d0e7` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x1208, 4)` | Floating-point addition |
| | | | | | |
| 94 | `0x80d0ea` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 95 | `0x80d0ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x80d0ee` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100000...` | Store value to memory address |
| 97 | `0x80d0ee` | **PIECE** | `(unique, 0x10000000, 8)` | `(register, 0x1284, 4), (register, 0x1280, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 98 | `0x80d0f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000184, 4), (register, 0x...` | Store value to memory address |
| 99 | `0x80d0f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x80d0f2` | **CAST** | `(unique, 0x10000184, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x80d0f7` | **CBRANCH** | `` | `(ram, 0x80d0b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 102 | `0x80d0f7` | **COPY** | `(unique, 0x10000168, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x80d0f9` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x80d0ff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |