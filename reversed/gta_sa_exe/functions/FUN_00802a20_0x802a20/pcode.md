# P-code Listing: `FUN_00802a20`

> **Function:** `FUN_00802a20` | **Entry:** `0x802a20` | **Total ops:** 104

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
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x802a20` | **COPY** | `(unique, 0x10000040, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x802a27` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 2 | `0x802a27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x802a27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x802a2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x802a2d` | **CBRANCH** | `` | `(ram, 0x802aa8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x802a2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x802a32` | **CBRANCH** | `` | `(ram, 0x802aa8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x802a34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x802a37` | **CBRANCH** | `` | `(ram, 0x802ae0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x802a3d` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 11 | `0x802a3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x802a3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x802a40` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x802a40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x802a40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x802a45` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x802a4d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 18 | `0x802a4d` | **CBRANCH** | `` | `(ram, 0x802ae0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x802a53` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x10000040, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x802a53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x802a53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x802a57` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x802a57` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x802a57` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x802a57` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x802a5b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 27 | `0x802a5b` | **CBRANCH** | `` | `(ram, 0x802a8c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x802a5d` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 29 | `0x802a5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x802a60` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x802a60` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x802a64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x802a64` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x802a67` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x802a67` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x802a6e` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 37 | `0x802a6e` | **CBRANCH** | `` | `(ram, 0x802a72, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x802a6e` | **COPY** | `(unique, 0x10000046, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x802a70` | **COPY** | `(unique, 0x10000047, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x802a72` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x10000046, 1), (unique, 0x10000047, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x802a74` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x802a7a` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 43 | `0x802a7a` | **CBRANCH** | `` | `(ram, 0x802a7e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x802a7a` | **COPY** | `(unique, 0x10000044, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x802a7c` | **COPY** | `(unique, 0x10000045, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x802a7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x802a7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 48 | `0x802a7e` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x10000044, 1), (unique, 0x10000045, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x802a81` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x10000040, 4), (const, 0x4, 4)` | Integer addition |
| 50 | `0x802a81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x802a81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x802a84` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 53 | `0x802a85` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x802a8a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 55 | `0x802a8a` | **CBRANCH** | `` | `(ram, 0x802a60, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x802a8c` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000040, 4), (const, 0x10, 4)` | Integer addition |
| 57 | `0x802a8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x802a8c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x802a8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x802a93` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x10000040, 4), (const, 0x8, 4)` | Integer addition |
| 61 | `0x802a93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x802a93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x802a96` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 64 | `0x802a98` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 65 | `0x802a9f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 66 | `0x802a9f` | **CBRANCH** | `` | `(ram, 0x802a57, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x802aa3` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000040, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x802aa7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 69 | `0x802aad` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 70 | `0x802aad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x802aad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x802ab0` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 73 | `0x802ab0` | **INT_LEFT** | `(register, 0x18, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 74 | `0x802ab0` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 75 | `0x802ab4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 76 | `0x802ab4` | **CBRANCH** | `` | `(ram, 0x802ae0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x802ab6` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 78 | `0x802ab6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x802ab9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x802ab9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x802abd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x802abd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 83 | `0x802ac0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x802ac0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 85 | `0x802ac7` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 86 | `0x802ac7` | **CBRANCH** | `` | `(ram, 0x802acb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x802ac7` | **COPY** | `(unique, 0x1000004a, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x802ac9` | **COPY** | `(unique, 0x1000004b, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x802acb` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x1000004a, 1), (unique, 0x1000004b, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x802acd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 91 | `0x802ad3` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 92 | `0x802ad3` | **CBRANCH** | `` | `(ram, 0x802ad7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x802ad3` | **COPY** | `(unique, 0x10000048, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x802ad5` | **COPY** | `(unique, 0x10000049, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x802ad7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x802ad7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 97 | `0x802ad7` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x10000048, 1), (unique, 0x10000049, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x802ada` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x802add` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 100 | `0x802add` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x802ade` | **CBRANCH** | `` | `(ram, 0x802ab9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x802ae1` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000040, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x802ae5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |