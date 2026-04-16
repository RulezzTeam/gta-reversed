# P-code Listing: `FUN_007b7656`

> **Function:** `FUN_007b7656` | **Entry:** `0x7b7656` | **Total ops:** 150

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
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b7662` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000009c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x7b7662` | **INT_AND** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000238, 4), (const, 0xf, 4)` | Bitwise AND |
| 2 | `0x7b7662` | **CAST** | `(unique, 0x10000238, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7b7664` | **CBRANCH** | `` | `(ram, 0x7b7682, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7b7666` | **LOAD** | `(unique, 0x10000188, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 5 | `0x7b7666` | **LOAD** | `(unique, 0x1000018c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000190, 4)` | Load value from memory address |
| 6 | `0x7b7666` | **LOAD** | `(unique, 0x10000194, 4)` | `(const, 0x1a1, 4), (unique, 0x10000198, 4)` | Load value from memory address |
| 7 | `0x7b7666` | **LOAD** | `(unique, 0x1000019c, 4)` | `(const, 0x1a1, 4), (unique, 0x100001a0, 4)` | Load value from memory address |
| 8 | `0x7b7666` | **PTRADD** | `(unique, 0x10000190, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7b7666` | **PTRADD** | `(unique, 0x10000198, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7b7666` | **PTRADD** | `(unique, 0x100001a0, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x7b7669` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x7b766c` | **LOAD** | `(unique, 0x100000ac, 8)` | `(const, 0x1a1, 4), (unique, 0x10000270, 4)` | Load value from memory address |
| 13 | `0x7b766c` | **LOAD** | `(unique, 0x100000b4, 8)` | `(const, 0x1a1, 4), (unique, 0x10000274, 4)` | Load value from memory address |
| 14 | `0x7b766c` | **PTRADD** | `(unique, 0x100000bc, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7b766c` | **CAST** | `(unique, 0x10000270, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 16 | `0x7b766c` | **CAST** | `(unique, 0x10000274, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7b766f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x7b7672` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x7b7675` | **LOAD** | `(unique, 0x100000c0, 8)` | `(const, 0x1a1, 4), (unique, 0x10000278, 4)` | Load value from memory address |
| 20 | `0x7b7675` | **LOAD** | `(unique, 0x100000c8, 8)` | `(const, 0x1a1, 4), (unique, 0x1000027c, 4)` | Load value from memory address |
| 21 | `0x7b7675` | **PTRADD** | `(unique, 0x100000d0, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7b7675` | **CAST** | `(unique, 0x10000278, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 23 | `0x7b7675` | **CAST** | `(unique, 0x1000027c, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7b767d` | **LOAD** | `(unique, 0x100000d4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x7b767d` | **LOAD** | `(unique, 0x100000d8, 4)` | `(const, 0x1a1, 4), (unique, 0x100000dc, 4)` | Load value from memory address |
| 26 | `0x7b767d` | **LOAD** | `(unique, 0x100000e0, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e4, 4)` | Load value from memory address |
| 27 | `0x7b767d` | **LOAD** | `(unique, 0x100000e8, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ec, 4)` | Load value from memory address |
| 28 | `0x7b767d` | **PTRADD** | `(unique, 0x100000dc, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7b767d` | **PTRADD** | `(unique, 0x100000e4, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7b767d` | **PTRADD** | `(unique, 0x100000ec, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x7b7680` | **BRANCH** | `` | `(ram, 0x7b76c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x7b7694` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x7b7697` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x1000023c, 4)` | Load value from memory address |
| 34 | `0x7b7697` | **SUBPIECE** | `(register, 0x120c, 4)` | `(unique, 0x10000200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x7b7697` | **LOAD** | `(unique, 0x10000174, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 36 | `0x7b7697` | **LOAD** | `(unique, 0x10000178, 4)` | `(const, 0x1a1, 4), (unique, 0x1000017c, 4)` | Load value from memory address |
| 37 | `0x7b7697` | **LOAD** | `(unique, 0x10000180, 4)` | `(const, 0x1a1, 4), (unique, 0x10000184, 4)` | Load value from memory address |
| 38 | `0x7b7697` | **PTRADD** | `(unique, 0x1000017c, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7b7697` | **PTRADD** | `(unique, 0x10000184, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7b7697` | **INT_RIGHT** | `(unique, 0x10000200, 8)` | `(unique, 0x10000240, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x7b7697` | **CAST** | `(unique, 0x1000023c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 42 | `0x7b7697` | **CAST** | `(unique, 0x10000240, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7b769a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x7b769d` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x10000248, 4)` | Load value from memory address |
| 45 | `0x7b769d` | **CAST** | `(unique, 0x10000248, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7b76a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x7b76a3` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x1000024c, 4)` | Load value from memory address |
| 48 | `0x7b76a3` | **CAST** | `(unique, 0x1000024c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7b76b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x7b76b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x7b76b6` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x10000250, 4)` | Load value from memory address |
| 52 | `0x7b76b6` | **SUBPIECE** | `(register, 0x1200, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 53 | `0x7b76b6` | **SUBPIECE** | `(register, 0x1204, 4)` | `(unique, 0x10000208, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 54 | `0x7b76b6` | **INT_RIGHT** | `(unique, 0x10000208, 8)` | `(unique, 0x10000254, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x7b76b6` | **CAST** | `(unique, 0x10000250, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 56 | `0x7b76b6` | **CAST** | `(unique, 0x10000254, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7b76b9` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x1000025c, 4)` | Load value from memory address |
| 58 | `0x7b76b9` | **SUBPIECE** | `(register, 0x1208, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 59 | `0x7b76b9` | **SUBPIECE** | `(register, 0x120c, 4)` | `(unique, 0x10000210, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 60 | `0x7b76b9` | **INT_RIGHT** | `(unique, 0x10000210, 8)` | `(unique, 0x10000260, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 61 | `0x7b76b9` | **CAST** | `(unique, 0x1000025c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 62 | `0x7b76b9` | **CAST** | `(unique, 0x10000260, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7b76bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x7b76bf` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x7b76c2` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x10000268, 4)` | Load value from memory address |
| 66 | `0x7b76c2` | **CAST** | `(unique, 0x10000268, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7b76c5` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x1000026c, 4)` | Load value from memory address |
| 68 | `0x7b76c5` | **CAST** | `(unique, 0x1000026c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x7b76c8` | **MULTIEQUAL** | `(register, 0x1200, 4)` | `(unique, 0x100000d4, 4), (register, 0x1200, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7b76c8` | **MULTIEQUAL** | `(register, 0x1204, 4)` | `(unique, 0x100000d8, 4), (register, 0x1204, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7b76c8` | **MULTIEQUAL** | `(register, 0x1208, 4)` | `(unique, 0x100000e0, 4), (register, 0x1208, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7b76c8` | **MULTIEQUAL** | `(register, 0x120c, 4)` | `(unique, 0x100000e8, 4), (register, 0x120c, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7b76c8` | **MULTIEQUAL** | `(register, 0x1280, 8)` | `(unique, 0x100000c0, 8), (unique, 0xa400, 8)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7b76c8` | **MULTIEQUAL** | `(register, 0x1288, 8)` | `(unique, 0x100000c8, 8), (unique, 0xa400, 8)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x7b76c8` | **MULTIEQUAL** | `(register, 0x13c0, 8)` | `(unique, 0x100000ac, 8), (unique, 0xa400, 8)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x7b76c8` | **MULTIEQUAL** | `(register, 0x13c8, 8)` | `(unique, 0x100000b4, 8), (unique, 0xa400, 8)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x7b76c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000188, 4), (unique, 0x10000174, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x7b76c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000018c, 4), (unique, 0x10000178, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x7b76c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000194, 4), (unique, 0x10000180, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x7b76c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000019c, 4), (register, 0x120c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x7b76cf` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1204, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| 82 | `0x7b76cf` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1208, 4), (register, 0x1284, 4)` | Floating-point multiplication |
| 83 | `0x7b76cf` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x120c, 4), (register, 0x1288, 4)` | Floating-point multiplication |
| 84 | `0x7b76cf` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x1200, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| 85 | `0x7b76cf` | **SUBPIECE** | `(register, 0x1280, 4)` | `(register, 0x1280, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 86 | `0x7b76cf` | **SUBPIECE** | `(register, 0x1284, 4)` | `(unique, 0x10000218, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 87 | `0x7b76cf` | **SUBPIECE** | `(register, 0x1288, 4)` | `(register, 0x1288, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 88 | `0x7b76cf` | **SUBPIECE** | `(register, 0x128c, 4)` | `(unique, 0x10000220, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 89 | `0x7b76cf` | **INT_RIGHT** | `(unique, 0x10000218, 8)` | `(unique, 0x10000280, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x7b76cf` | **INT_RIGHT** | `(unique, 0x10000220, 8)` | `(unique, 0x10000288, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x7b76cf` | **CAST** | `(unique, 0x10000280, 8)` | `(register, 0x1280, 8)` | Type cast without changing bit representation |
| 92 | `0x7b76cf` | **CAST** | `(unique, 0x10000288, 8)` | `(register, 0x1288, 8)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7b76d9` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x1204, 4), (register, 0x1288, 4)` | Floating-point multiplication |
| 94 | `0x7b76d9` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x1208, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| 95 | `0x7b76d9` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x120c, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| 96 | `0x7b76d9` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x1200, 4), (register, 0x1284, 4)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x7b76e0` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1204, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| 98 | `0x7b76e0` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1208, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| 99 | `0x7b76e0` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x120c, 4), (register, 0x1284, 4)` | Floating-point multiplication |
| 100 | `0x7b76e0` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x1200, 4), (register, 0x1288, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x7b76f9` | **FLOAT_SUB** | `(register, 0x1300, 4)` | `(register, 0x12c4, 4), (register, 0x1248, 4)` | Floating-point subtraction |
| 102 | `0x7b76f9` | **FLOAT_SUB** | `(register, 0x1304, 4)` | `(register, 0x12c8, 4), (register, 0x124c, 4)` | Floating-point subtraction |
| 103 | `0x7b76f9` | **FLOAT_SUB** | `(register, 0x1308, 4)` | `(register, 0x12cc, 4), (register, 0x1240, 4)` | Floating-point subtraction |
| 104 | `0x7b76f9` | **FLOAT_SUB** | `(register, 0x130c, 4)` | `(register, 0x12c0, 4), (register, 0x1244, 4)` | Floating-point subtraction |
| | | | | | |
| 105 | `0x7b7703` | **FLOAT_SUB** | `(register, 0x1280, 4)` | `(register, 0x1208, 4), (register, 0x1200, 4)` | Floating-point subtraction |
| 106 | `0x7b7703` | **FLOAT_SUB** | `(register, 0x1284, 4)` | `(register, 0x120c, 4), (register, 0x1204, 4)` | Floating-point subtraction |
| 107 | `0x7b7703` | **FLOAT_SUB** | `(register, 0x1288, 4)` | `(register, 0x1200, 4), (register, 0x1208, 4)` | Floating-point subtraction |
| 108 | `0x7b7703` | **FLOAT_SUB** | `(register, 0x128c, 4)` | `(register, 0x1204, 4), (register, 0x120c, 4)` | Floating-point subtraction |
| | | | | | |
| 109 | `0x7b770f` | **SUBPIECE** | `(register, 0x13c0, 4)` | `(register, 0x13c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 110 | `0x7b770f` | **SUBPIECE** | `(register, 0x13c4, 4)` | `(unique, 0x10000228, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 111 | `0x7b770f` | **SUBPIECE** | `(register, 0x13c8, 4)` | `(register, 0x13c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 112 | `0x7b770f` | **SUBPIECE** | `(register, 0x13cc, 4)` | `(unique, 0x10000230, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 113 | `0x7b770f` | **INT_RIGHT** | `(unique, 0x10000228, 8)` | `(unique, 0x10000290, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 114 | `0x7b770f` | **INT_RIGHT** | `(unique, 0x10000230, 8)` | `(unique, 0x10000298, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x7b770f` | **CAST** | `(unique, 0x10000290, 8)` | `(register, 0x13c0, 8)` | Type cast without changing bit representation |
| 116 | `0x7b770f` | **CAST** | `(unique, 0x10000298, 8)` | `(register, 0x13c8, 8)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x7b7724` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x13c8, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| 118 | `0x7b7724` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x13cc, 4), (register, 0x1284, 4)` | Floating-point multiplication |
| 119 | `0x7b7724` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x13c0, 4), (register, 0x1288, 4)` | Floating-point multiplication |
| 120 | `0x7b7724` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x13c4, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x7b7727` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x13c4, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| 122 | `0x7b7727` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x13c8, 4), (register, 0x1304, 4)` | Floating-point multiplication |
| 123 | `0x7b7727` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x13cc, 4), (register, 0x1308, 4)` | Floating-point multiplication |
| 124 | `0x7b7727` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x13c0, 4), (register, 0x130c, 4)` | Floating-point multiplication |
| | | | | | |
| 125 | `0x7b772a` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point addition |
| 126 | `0x7b772a` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Floating-point addition |
| 127 | `0x7b772a` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Floating-point addition |
| 128 | `0x7b772a` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 129 | `0x7b772d` | **FLOAT_SUB** | `(register, 0x1380, 4)` | `(register, 0x12c0, 4), (register, 0x1244, 4)` | Floating-point subtraction |
| 130 | `0x7b772d` | **FLOAT_SUB** | `(register, 0x1384, 4)` | `(register, 0x12c4, 4), (register, 0x1248, 4)` | Floating-point subtraction |
| 131 | `0x7b772d` | **FLOAT_SUB** | `(register, 0x1388, 4)` | `(register, 0x12c8, 4), (register, 0x124c, 4)` | Floating-point subtraction |
| 132 | `0x7b772d` | **FLOAT_SUB** | `(register, 0x138c, 4)` | `(register, 0x12cc, 4), (register, 0x1240, 4)` | Floating-point subtraction |
| | | | | | |
| 133 | `0x7b7730` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x13cc, 4), (register, 0x1380, 4)` | Floating-point multiplication |
| 134 | `0x7b7730` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x13c0, 4), (register, 0x1384, 4)` | Floating-point multiplication |
| 135 | `0x7b7730` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x13c4, 4), (register, 0x1388, 4)` | Floating-point multiplication |
| 136 | `0x7b7730` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x13c8, 4), (register, 0x138c, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x7b7733` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 138 | `0x7b7733` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x12c4, 4)` | Floating-point addition |
| 139 | `0x7b7733` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 140 | `0x7b7733` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 141 | `0x7b7736` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point multiplication |
| 142 | `0x7b7736` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point multiplication |
| 143 | `0x7b7736` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point multiplication |
| 144 | `0x7b7736` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x7b7741` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1208, 4)` | Floating-point addition |
| 146 | `0x7b7741` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x120c, 4)` | Floating-point addition |
| | | | | | |
| 147 | `0x7b774f` | **FLOAT_SUB** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1204, 4)` | Floating-point subtraction |
| | | | | | |
| 148 | `0x7b7757` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x1200, 4)` | P-code operation |
| | | | | | |
| 149 | `0x7b775e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |