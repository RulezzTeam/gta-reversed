# P-code Listing: `FUN_014c3b5c`

> **Function:** `FUN_014c3b5c` | **Entry:** `0x14c3b5c` | **Total ops:** 150

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| byte * | byte | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c3b68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x14c3b68` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x14c3b6c` | **LOAD** | `(unique, 0x100000c2, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 3 | `0x14c3b6c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x14c3b6e` | **PTRADD** | `(unique, 0x100000c6, 4)` | `(stack, 0x4, 4), (const, 0x3e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x14c3b6e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x14c3b74` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100000ca, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| 7 | `0x14c3b74` | **CAST** | `(unique, 0x100000ca, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x14c3b7e` | **CBRANCH** | `` | `(ram, 0x14c3ba1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 9 | `0x14c3b7e` | **SUBPIECE** | `(register, 0x8, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 10 | `0x14c3b80` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x14c3b83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 12 | `0x14c3b85` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x6c00, 4), (unique, 0x6800, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 13 | `0x14c3b87` | **CBRANCH** | `` | `(ram, 0x14c3b90, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x14c3b89` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 15 | `0x14c3b89` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (stack, 0xc, 4)` | Integer addition |
| 16 | `0x14c3b89` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 17 | `0x14c3b8b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x14c3b8b` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (stack, 0xc, 4)` | Integer subtraction |
| 19 | `0x14c3b8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 20 | `0x14c3b8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x14c3b8e` | **BRANCH** | `` | `(ram, 0x14c3b99, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x14c3b90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x14c3b90` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x14c3b94` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x14c3b97` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x100000ce, 4)` | Store value to memory address |
| 26 | `0x14c3b97` | **CAST** | `(unique, 0x100000ce, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x14c3b99` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x14c3b9c` | **BRANCH** | `` | `(ram, 0x14c3c6f, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x14c3ba1` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x14c3ba3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 31 | `0x14c3ba3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x14c3ba6` | **CBRANCH** | `` | `(ram, 0x14c3baa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 33 | `0x14c3ba6` | **COPY** | `(unique, 0x100000aa, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x14c3ba8` | **COPY** | `(unique, 0x100000ae, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x14c3baa` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000052, 4), (stack, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x14c3bad` | **INT_LESSEQUAL** | `(unique, 0x10000051, 1)` | `(unique, 0x6800, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 37 | `0x14c3baf` | **CBRANCH** | `` | `(ram, 0x14c3bf4, 1), (unique, 0x10000051, 1)` | Conditional branch based on boolean condition |
| 38 | `0x14c3baf` | **MULTIEQUAL** | `(unique, 0x10000052, 4)` | `(unique, 0x100000aa, 4), (unique, 0x100000ae, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x14c3baf` | **MULTIEQUAL** | `(unique, 0x10000056, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (unique, 0x10000056, 4)...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x14c3bb1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000052, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x14c3bb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x14c3bb5` | **CBRANCH** | `` | `(ram, 0x14c3be7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x14c3bb9` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x10000043, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x14c3bbc` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 45 | `0x14c3bbc` | **COPY** | `(unique, 0x100000a2, 4)` | `(unique, 0x10000052, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x14c3bbd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 47 | `0x14c3bbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x14c3bbd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x87300, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x14c3bbd` | **MULTIEQUAL** | `(unique, 0x10000043, 4)` | `(unique, 0x100000a2, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x14c3bc0` | **CBRANCH** | `` | `(ram, 0x14c3bc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x14c3bc3` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 52 | `0x14c3bc4` | **BRANCH** | `` | `(ram, 0x14c3bbd, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x14c3bc6` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (register, 0x18, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 54 | `0x14c3bc8` | **CBRANCH** | `` | `(ram, 0x14c3c18, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x14c3bca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000052, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x14c3bcd` | **CBRANCH** | `` | `(ram, 0x14c3bd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x14c3bcf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 58 | `0x14c3bcf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x14c3bd2` | **BRANCH** | `` | `(ram, 0x14c3be0, 1)` | Unconditional jump to target address |
| 60 | `0x14c3bd2` | **COPY** | `(unique, 0x100000b6, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x14c3bd4` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x10000056, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 62 | `0x14c3bd7` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 63 | `0x14c3bda` | **CBRANCH** | `` | `(ram, 0x14c3c79, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 64 | `0x14c3bda` | **COPY** | `(unique, 0x100000ba, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x14c3be7` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 66 | `0x14c3bea` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000052, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 67 | `0x14c3bea` | **COPY** | `(unique, 0x100000b2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x14c3bf4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x14c3bf4` | **COPY** | `(unique, 0x10000096, 4)` | `(unique, 0x100000d2, 4)` | Direct copy/assignment of a value |
| 70 | `0x14c3bf4` | **CAST** | `(unique, 0x100000d2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x14c3bf7` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Unsigned integer less-than-or-equal (<=) |
| 72 | `0x14c3bf7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000096, 4), (unique, 0x1000009a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x14c3bf7` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000056, 4), (stack, 0x8, 4), (unique, 0xa300...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x14c3bf9` | **CBRANCH** | `` | `(ram, 0x14c3c79, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x14c3bfb` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (stack, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x14c3bfe` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6800, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 77 | `0x14c3c01` | **CBRANCH** | `` | `(ram, 0x14c3c79, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x14c3c03` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 79 | `0x14c3c05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x14c3c07` | **CBRANCH** | `` | `(ram, 0x14c3c49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x14c3c0b` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x10000047, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x14c3c0e` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 83 | `0x14c3c0e` | **COPY** | `(unique, 0x100000a6, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x14c3c0f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 85 | `0x14c3c0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 86 | `0x14c3c0f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x87300, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x14c3c0f` | **MULTIEQUAL** | `(unique, 0x10000047, 4)` | `(unique, 0x100000a6, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x14c3c12` | **CBRANCH** | `` | `(ram, 0x14c3c39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x14c3c15` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 90 | `0x14c3c16` | **BRANCH** | `` | `(ram, 0x14c3c0f, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x14c3c18` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000052, 4), (stack, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x14c3c1b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x6c00, 4), (unique, 0x6800, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 93 | `0x14c3c1e` | **CBRANCH** | `` | `(ram, 0x14c3c29, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x14c3c20` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 95 | `0x14c3c22` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x100000e2, 4)` | Store value to memory address |
| 96 | `0x14c3c22` | **CAST** | `(unique, 0x100000e2, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x14c3c24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 98 | `0x14c3c24` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x14c3c27` | **BRANCH** | `` | `(ram, 0x14c3c32, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x14c3c29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 101 | `0x14c3c29` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x14c3c2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x14c3c30` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x100000de, 4)` | Store value to memory address |
| 104 | `0x14c3c30` | **CAST** | `(unique, 0x100000de, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x14c3c32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000052, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 106 | `0x14c3c34` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000052, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x14c3c37` | **BRANCH** | `` | `(ram, 0x14c3c6f, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x14c3c39` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 109 | `0x14c3c3b` | **CBRANCH** | `` | `(ram, 0x14c3c50, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x14c3c3d` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 111 | `0x14c3c40` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 112 | `0x14c3c43` | **CBRANCH** | `` | `(ram, 0x14c3c79, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 113 | `0x14c3c43` | **COPY** | `(unique, 0x1000009e, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x14c3c49` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 115 | `0x14c3c4c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x14c3c4e` | **BRANCH** | `` | `(ram, 0x14c3bf7, 1)` | Unconditional jump to target address |
| 117 | `0x14c3c4e` | **COPY** | `(unique, 0x1000009a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x14c3c50` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (stack, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x14c3c53` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x6c00, 4), (unique, 0x6800, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 120 | `0x14c3c56` | **CBRANCH** | `` | `(ram, 0x14c3c61, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x14c3c58` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 122 | `0x14c3c5a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x100000da, 4)` | Store value to memory address |
| 123 | `0x14c3c5a` | **CAST** | `(unique, 0x100000da, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x14c3c5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 125 | `0x14c3c5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x14c3c5f` | **BRANCH** | `` | `(ram, 0x14c3c6a, 1)` | Unconditional jump to target address |
| | | | | | |
| 127 | `0x14c3c61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 128 | `0x14c3c61` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x14c3c65` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x14c3c68` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x100000d6, 4)` | Store value to memory address |
| 131 | `0x14c3c68` | **CAST** | `(unique, 0x100000d6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x14c3c6a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 133 | `0x14c3c6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x14c3c6f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x14c3c72` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x100000e6, 4), (const, 0x10, 4)` | Integer multiplication |
| 136 | `0x14c3c72` | **CAST** | `(unique, 0x100000e6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x14c3c75` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x1000003f, 4)` | Integer addition |
| 138 | `0x14c3c75` | **INT_MULT** | `(unique, 0x1000003f, 4)` | `(unique, 0x100000ea, 4), (const, 0xfffffff1, 4)` | Integer multiplication |
| 139 | `0x14c3c75` | **CAST** | `(unique, 0x100000ea, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x14c3c7b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 141 | `0x14c3c7b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 142 | `0x14c3c7b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 143 | `0x14c3c7b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 144 | `0x14c3c7b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x14c3c7f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 146 | `0x14c3c7f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 147 | `0x14c3c7f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 148 | `0x14c3c7f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 149 | `0x14c3c7f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |