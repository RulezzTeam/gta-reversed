# P-code Listing: `FUN_0080d600`

> **Function:** `FUN_0080d600` | **Entry:** `0x80d600` | **Total ops:** 75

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80d606` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x10000104, 4), (const, 0xf, 4)` | Bitwise AND |
| 1 | `0x80d606` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x80d606` | **CAST** | `(unique, 0x10000104, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x80d60b` | **CBRANCH** | `` | `(ram, 0x80d61a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x80d60d` | **LOAD** | `(unique, 0x1000000c, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 5 | `0x80d60d` | **LOAD** | `(unique, 0x10000010, 4)` | `(const, 0x1a1, 4), (unique, 0x10000014, 4)` | Load value from memory address |
| 6 | `0x80d60d` | **LOAD** | `(unique, 0x10000018, 4)` | `(const, 0x1a1, 4), (unique, 0x1000001c, 4)` | Load value from memory address |
| 7 | `0x80d60d` | **PTRADD** | `(unique, 0x10000014, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x80d60d` | **PTRADD** | `(unique, 0x1000001c, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x80d610` | **LOAD** | `(unique, 0x10000028, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x80d610` | **LOAD** | `(unique, 0x1000002c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000030, 4)` | Load value from memory address |
| 11 | `0x80d610` | **LOAD** | `(unique, 0x10000034, 4)` | `(const, 0x1a1, 4), (unique, 0x10000038, 4)` | Load value from memory address |
| 12 | `0x80d610` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x80d610` | **PTRADD** | `(unique, 0x10000030, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x80d610` | **PTRADD** | `(unique, 0x10000038, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x80d614` | **LOAD** | `(unique, 0x10000044, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x80d614` | **LOAD** | `(unique, 0x10000048, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4)` | Load value from memory address |
| 17 | `0x80d614` | **LOAD** | `(unique, 0x10000050, 4)` | `(const, 0x1a1, 4), (unique, 0x10000054, 4)` | Load value from memory address |
| 18 | `0x80d614` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x80d614` | **PTRADD** | `(unique, 0x1000004c, 4)` | `(stack, 0xc, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x80d614` | **PTRADD** | `(unique, 0x10000054, 4)` | `(stack, 0xc, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x80d618` | **BRANCH** | `` | `(ram, 0x80d625, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x80d61a` | **LOAD** | `(unique, 0x10000060, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 23 | `0x80d61a` | **LOAD** | `(unique, 0x10000064, 4)` | `(const, 0x1a1, 4), (unique, 0x10000068, 4)` | Load value from memory address |
| 24 | `0x80d61a` | **LOAD** | `(unique, 0x1000006c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000070, 4)` | Load value from memory address |
| 25 | `0x80d61a` | **PTRADD** | `(unique, 0x10000068, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x80d61a` | **PTRADD** | `(unique, 0x10000070, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x80d61d` | **LOAD** | `(unique, 0x1000007c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x80d61d` | **LOAD** | `(unique, 0x10000080, 4)` | `(const, 0x1a1, 4), (unique, 0x10000084, 4)` | Load value from memory address |
| 29 | `0x80d61d` | **LOAD** | `(unique, 0x10000088, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008c, 4)` | Load value from memory address |
| 30 | `0x80d61d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x80d61d` | **PTRADD** | `(unique, 0x10000084, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x80d61d` | **PTRADD** | `(unique, 0x1000008c, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x80d621` | **LOAD** | `(unique, 0x10000098, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x80d621` | **LOAD** | `(unique, 0x1000009c, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a0, 4)` | Load value from memory address |
| 35 | `0x80d621` | **LOAD** | `(unique, 0x100000a4, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a8, 4)` | Load value from memory address |
| 36 | `0x80d621` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x80d621` | **PTRADD** | `(unique, 0x100000a0, 4)` | `(stack, 0xc, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x80d621` | **PTRADD** | `(unique, 0x100000a8, 4)` | `(stack, 0xc, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x80d625` | **MULTIEQUAL** | `(register, 0x12c0, 4)` | `(unique, 0x1000000c, 4), (unique, 0x10000060, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x80d625` | **MULTIEQUAL** | `(register, 0x12c4, 4)` | `(unique, 0x10000010, 4), (unique, 0x10000064, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x80d625` | **MULTIEQUAL** | `(register, 0x12c8, 4)` | `(unique, 0x10000018, 4), (unique, 0x1000006c, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x80d625` | **MULTIEQUAL** | `(register, 0x1300, 4)` | `(unique, 0x10000028, 4), (unique, 0x1000007c, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x80d625` | **MULTIEQUAL** | `(register, 0x1304, 4)` | `(unique, 0x1000002c, 4), (unique, 0x10000080, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x80d625` | **MULTIEQUAL** | `(register, 0x1308, 4)` | `(unique, 0x10000034, 4), (unique, 0x10000088, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x80d625` | **MULTIEQUAL** | `(register, 0x1340, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000098, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x80d625` | **MULTIEQUAL** | `(register, 0x1344, 4)` | `(unique, 0x10000048, 4), (unique, 0x1000009c, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x80d625` | **MULTIEQUAL** | `(register, 0x1348, 4)` | `(unique, 0x10000050, 4), (unique, 0x100000a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x80d634` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x80d638` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x80d638` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x80d63d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x80d63d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x80d64e` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0xa300, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 54 | `0x80d64e` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0xa300, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 55 | `0x80d64e` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0xa300, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x80d651` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0xa300, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| 57 | `0x80d651` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0xa300, 4), (register, 0x1304, 4)` | Floating-point multiplication |
| 58 | `0x80d651` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0xa300, 4), (register, 0x1308, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x80d654` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0xa300, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| 60 | `0x80d654` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0xa300, 4), (register, 0x1344, 4)` | Floating-point multiplication |
| 61 | `0x80d654` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0xa300, 4), (register, 0x1348, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x80d657` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1200, 4)` | Floating-point addition |
| 63 | `0x80d657` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1204, 4)` | Floating-point addition |
| 64 | `0x80d657` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x1208, 4)` | Floating-point addition |
| | | | | | |
| 65 | `0x80d65d` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x1240, 4)` | Floating-point addition |
| 66 | `0x80d65d` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x1244, 4)` | Floating-point addition |
| 67 | `0x80d65d` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x1248, 4)` | Floating-point addition |
| | | | | | |
| 68 | `0x80d660` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1280, 4)` | Store value to memory address |
| | | | | | |
| 69 | `0x80d66b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1284...` | Store value to memory address |
| 70 | `0x80d66b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x80d670` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1288...` | Store value to memory address |
| 72 | `0x80d670` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x80d675` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x80d679` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |