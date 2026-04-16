# P-code Listing: `FUN_0080d4e0`

> **Function:** `FUN_0080d4e0` | **Entry:** `0x80d4e0` | **Total ops:** 85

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80d4eb` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x10000128, 4), (const, 0xf, 4)` | Bitwise AND |
| 1 | `0x80d4eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x80d4eb` | **CAST** | `(unique, 0x10000128, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x80d4f0` | **CBRANCH** | `` | `(ram, 0x80d4ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4 | `0x80d4f0` | **COPY** | `(unique, 0x10000124, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x80d4f2` | **LOAD** | `(unique, 0x10000018, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 6 | `0x80d4f2` | **LOAD** | `(unique, 0x1000001c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000020, 4)` | Load value from memory address |
| 7 | `0x80d4f2` | **LOAD** | `(unique, 0x10000024, 4)` | `(const, 0x1a1, 4), (unique, 0x10000028, 4)` | Load value from memory address |
| 8 | `0x80d4f2` | **PTRADD** | `(unique, 0x10000020, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x80d4f2` | **PTRADD** | `(unique, 0x10000028, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x80d4f5` | **LOAD** | `(unique, 0x10000034, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x80d4f5` | **LOAD** | `(unique, 0x10000038, 4)` | `(const, 0x1a1, 4), (unique, 0x1000003c, 4)` | Load value from memory address |
| 12 | `0x80d4f5` | **LOAD** | `(unique, 0x10000040, 4)` | `(const, 0x1a1, 4), (unique, 0x10000044, 4)` | Load value from memory address |
| 13 | `0x80d4f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x80d4f5` | **PTRADD** | `(unique, 0x1000003c, 4)` | `(stack, 0x10, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x80d4f5` | **PTRADD** | `(unique, 0x10000044, 4)` | `(stack, 0x10, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x80d4f9` | **LOAD** | `(unique, 0x10000050, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x80d4f9` | **LOAD** | `(unique, 0x10000054, 4)` | `(const, 0x1a1, 4), (unique, 0x10000058, 4)` | Load value from memory address |
| 18 | `0x80d4f9` | **LOAD** | `(unique, 0x1000005c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000060, 4)` | Load value from memory address |
| 19 | `0x80d4f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x80d4f9` | **PTRADD** | `(unique, 0x10000058, 4)` | `(stack, 0x10, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x80d4f9` | **PTRADD** | `(unique, 0x10000060, 4)` | `(stack, 0x10, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x80d4fd` | **BRANCH** | `` | `(ram, 0x80d50a, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x80d4ff` | **LOAD** | `(unique, 0x1000006c, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 24 | `0x80d4ff` | **LOAD** | `(unique, 0x10000070, 4)` | `(const, 0x1a1, 4), (unique, 0x10000074, 4)` | Load value from memory address |
| 25 | `0x80d4ff` | **LOAD** | `(unique, 0x10000078, 4)` | `(const, 0x1a1, 4), (unique, 0x1000007c, 4)` | Load value from memory address |
| 26 | `0x80d4ff` | **PTRADD** | `(unique, 0x10000074, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x80d4ff` | **PTRADD** | `(unique, 0x1000007c, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x80d502` | **LOAD** | `(unique, 0x10000088, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x80d502` | **LOAD** | `(unique, 0x1000008c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000090, 4)` | Load value from memory address |
| 30 | `0x80d502` | **LOAD** | `(unique, 0x10000094, 4)` | `(const, 0x1a1, 4), (unique, 0x10000098, 4)` | Load value from memory address |
| 31 | `0x80d502` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x80d502` | **PTRADD** | `(unique, 0x10000090, 4)` | `(stack, 0x10, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x80d502` | **PTRADD** | `(unique, 0x10000098, 4)` | `(stack, 0x10, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x80d506` | **LOAD** | `(unique, 0x100000a4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x80d506` | **LOAD** | `(unique, 0x100000a8, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ac, 4)` | Load value from memory address |
| 36 | `0x80d506` | **LOAD** | `(unique, 0x100000b0, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b4, 4)` | Load value from memory address |
| 37 | `0x80d506` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x80d506` | **PTRADD** | `(unique, 0x100000ac, 4)` | `(stack, 0x10, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x80d506` | **PTRADD** | `(unique, 0x100000b4, 4)` | `(stack, 0x10, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x80d51c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 41 | `0x80d51c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x80d51c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x80d51c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000118, 4), (unique, 0x10000124, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x80d51c` | **MULTIEQUAL** | `(register, 0x1348, 4)` | `(register, 0x1348, 4), (unique, 0x1000005c, 4), (unique, ...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x80d51c` | **MULTIEQUAL** | `(register, 0x1344, 4)` | `(register, 0x1344, 4), (unique, 0x10000054, 4), (unique, ...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x80d51c` | **MULTIEQUAL** | `(register, 0x1340, 4)` | `(register, 0x1340, 4), (unique, 0x10000050, 4), (unique, ...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x80d51c` | **MULTIEQUAL** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (unique, 0x10000040, 4), (unique, ...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x80d51c` | **MULTIEQUAL** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (unique, 0x10000038, 4), (unique, ...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x80d51c` | **MULTIEQUAL** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (unique, 0x10000034, 4), (unique, ...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x80d51c` | **MULTIEQUAL** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (unique, 0x10000024, 4), (unique, ...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x80d51c` | **MULTIEQUAL** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (unique, 0x1000001c, 4), (unique, ...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x80d51c` | **MULTIEQUAL** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (unique, 0x10000018, 4), (unique, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x80d520` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x80d520` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x80d525` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x80d525` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x80d536` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0xa300, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 58 | `0x80d536` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0xa300, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 59 | `0x80d536` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0xa300, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x80d539` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0xa300, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| 61 | `0x80d539` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0xa300, 4), (register, 0x1304, 4)` | Floating-point multiplication |
| 62 | `0x80d539` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0xa300, 4), (register, 0x1308, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x80d53c` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0xa300, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| 64 | `0x80d53c` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0xa300, 4), (register, 0x1344, 4)` | Floating-point multiplication |
| 65 | `0x80d53c` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0xa300, 4), (register, 0x1348, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x80d53f` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x80d542` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1200, 4)` | Floating-point addition |
| 68 | `0x80d542` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1204, 4)` | Floating-point addition |
| 69 | `0x80d542` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x1208, 4)` | Floating-point addition |
| | | | | | |
| 70 | `0x80d545` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x80d548` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x1240, 4)` | Floating-point addition |
| 72 | `0x80d548` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x1244, 4)` | Floating-point addition |
| 73 | `0x80d548` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x1248, 4)` | Floating-point addition |
| | | | | | |
| 74 | `0x80d54b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 75 | `0x80d54b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x80d54c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x1280...` | Store value to memory address |
| | | | | | |
| 77 | `0x80d558` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1284...` | Store value to memory address |
| 78 | `0x80d558` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x80d55d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1288...` | Store value to memory address |
| 80 | `0x80d55d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x80d562` | **CBRANCH** | `` | `(ram, 0x80d51c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 82 | `0x80d562` | **COPY** | `(unique, 0x10000118, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x80d564` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x80d56a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **RETURN** | Return from current function |