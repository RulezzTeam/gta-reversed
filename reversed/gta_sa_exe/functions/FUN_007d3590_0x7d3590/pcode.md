# P-code Listing: `FUN_007d3590`

> **Function:** `FUN_007d3590` | **Entry:** `0x7d3590` | **Total ops:** 91

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d359b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7d359d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7d359f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x7d359f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x7d35a1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x18, 4), (const, 0x11c, 4)` | Integer addition |
| 5 | `0x7d35a1` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 6 | `0x7d35a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 7 | `0x7d35a1` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x7d35a1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7d35a8` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x7d35ac` | **INT_LESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x29, 1)` | Unsigned integer less-than (<) |
| 11 | `0x7d35ac` | **CBRANCH** | `` | `(ram, 0x7d35c2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7d35ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x7a, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x7d35b1` | **INT_LESS** | `(unique, 0x18e00, 1)` | `(const, 0x79, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 14 | `0x7d35b1` | **BOOL_AND** | `(unique, 0x19000, 1)` | `(register, 0x206, 1), (unique, 0x18e00, 1)` | Boolean AND |
| 15 | `0x7d35b1` | **CBRANCH** | `` | `(ram, 0x7d35c2, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7d35b6` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(const, 0x5a, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 17 | `0x7d35b6` | **CBRANCH** | `` | `(ram, 0x7d35bd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7d35bb` | **INT_LESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x61, 1)` | Unsigned integer less-than (<) |
| 19 | `0x7d35bb` | **CBRANCH** | `` | `(ram, 0x7d35c2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7d35bd` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| 21 | `0x7d35bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 22 | `0x7d35bd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7d35c0` | **BRANCH** | `` | `(ram, 0x7d35eb, 1)` | Unconditional jump to target address |
| 24 | `0x7d35c0` | **COPY** | `(unique, 0x10000043, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7d35c4` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| 26 | `0x7d35c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x5b, 1)` | Store value to memory address |
| 27 | `0x7d35c4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7d35c8` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000005f, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 29 | `0x7d35c8` | **CAST** | `(unique, 0x1000005f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7d35cf` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000001c, 4), (const, 0xf, 4)` | Bitwise AND |
| 31 | `0x7d35cf` | **INT_ZEXT** | `(unique, 0x1000001c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 32 | `0x7d35d2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 33 | `0x7d35d3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000033, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7d35d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x7d35d3` | **COPY** | `(unique, 0x10000033, 4)` | `(const, 0x883234, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x7d35d9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 37 | `0x7d35d9` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 38 | `0x7d35d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 39 | `0x7d35d9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7d35dd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000037, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7d35dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x7d35dd` | **COPY** | `(unique, 0x10000037, 4)` | `(const, 0x883234, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7d35e3` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| 44 | `0x7d35e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 45 | `0x7d35e3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7d35e6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 47 | `0x7d35e7` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| 48 | `0x7d35e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x5d, 1)` | Store value to memory address |
| 49 | `0x7d35e7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7d35eb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 51 | `0x7d35eb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000043, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x7d35ef` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 53 | `0x7d35ef` | **CBRANCH** | `` | `(ram, 0x7d359f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7d35f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x7d35f7` | **CBRANCH** | `` | `(ram, 0x7d3601, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x7d35f9` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| 57 | `0x7d35f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x7d35f9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7d3600` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 60 | `0x7d3601` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| 61 | `0x7d3601` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x3a, 1)` | Store value to memory address |
| 62 | `0x7d3601` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7d3605` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 64 | `0x7d3606` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x7d360b` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| 66 | `0x7d360b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x20, 1)` | Store value to memory address |
| 67 | `0x7d360b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7d360f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| 69 | `0x7d360f` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 70 | `0x7d360f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7d3613` | **COPY** | `(unique, 0x10000047, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 72 | `0x7d3613` | **COPY** | `(unique, 0x1000004f, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x7d3615` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 74 | `0x7d3615` | **CBRANCH** | `` | `(ram, 0x7d3617, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 75 | `0x7d3615` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 76 | `0x7d3615` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 77 | `0x7d3615` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 78 | `0x7d3615` | **BRANCH** | `` | `(ram, 0x7d3615, 1)` | Unconditional jump to target address |
| 79 | `0x7d3615` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x7d3615` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000047, 4), (unique, 0x1000004b, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7d3615` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000004f, 4), (unique, 0x10000053, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x7d3615` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x7d3615` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7d3615` | **COPY** | `(unique, 0x1000004b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 85 | `0x7d3615` | **COPY** | `(unique, 0x10000053, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x7d3619` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x1000007f, 4), (const, 0x3f, 4)` | Integer addition |
| 87 | `0x7d3619` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 88 | `0x7d3619` | **CAST** | `(unique, 0x1000007f, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 89 | `0x7d3619` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7d361e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_AND** | Boolean AND |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |