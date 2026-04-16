# P-code Listing: `_strncpy`

> **Function:** `_strncpy` | **Entry:** `0x148eeec` | **Total ops:** 168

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
| char | char | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148eef1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x148eef3` | **CBRANCH** | `` | `(ram, 0x148ef8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x148ef01` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100000a4, 4), (const, 0x3, 4)` | Bitwise AND |
| 3 | `0x148ef01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x148ef01` | **CAST** | `(unique, 0x100000a4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x148ef0b` | **CBRANCH** | `` | `(ram, 0x148ef18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 6 | `0x148ef0b` | **COPY** | `(unique, 0x100000a0, 4)` | `(unique, 0x100000a8, 4)` | Direct copy/assignment of a value |
| 7 | `0x148ef0b` | **CAST** | `(unique, 0x100000a8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x148ef0d` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x148ef0d` | **INT_NOTEQUAL** | `(unique, 0x4a500, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x148ef10` | **CBRANCH** | `` | `(ram, 0x148ef9b, 1), (unique, 0x4a500, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x148ef18` | **LOAD** | `(unique, 0x10000084, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ac, 4)` | Load value from memory address |
| 12 | `0x148ef18` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x148ef18` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x148ef18` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x148ef18` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000084, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 16 | `0x148ef18` | **CAST** | `(unique, 0x100000ac, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x148ef1a` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000b0, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x148ef1a` | **CAST** | `(unique, 0x100000b0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 19 | `0x148ef1a` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x148ef1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b8, 4), (unique, 0x17...` | Store value to memory address |
| 21 | `0x148ef1d` | **CAST** | `(unique, 0x100000b8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x148ef1f` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000bc, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x148ef1f` | **CAST** | `(unique, 0x100000bc, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 24 | `0x148ef1f` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x148ef22` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 26 | `0x148ef22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x148ef25` | **CBRANCH** | `` | `(ram, 0x148ef52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x148ef27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x148ef29` | **CBRANCH** | `` | `(ram, 0x148ef5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x148ef2b` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100000d4, 4), (const, 0x3, 4)` | Bitwise AND |
| 31 | `0x148ef2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x148ef2b` | **CAST** | `(unique, 0x100000d4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x148ef31` | **CBRANCH** | `` | `(ram, 0x148ef18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x148ef35` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x148ef35` | **INT_NOTEQUAL** | `(unique, 0x10000052, 1)` | `(unique, 0x1000004e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x148ef38` | **CBRANCH** | `` | `(ram, 0x148ef9b, 1), (unique, 0x10000052, 1)` | Conditional branch based on boolean condition |
| 37 | `0x148ef38` | **MULTIEQUAL** | `(unique, 0x10000042, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x148ef38` | **MULTIEQUAL** | `(unique, 0x10000046, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x148ef38` | **MULTIEQUAL** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x148ef38` | **MULTIEQUAL** | `(unique, 0x1000004e, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x148ef3a` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x1000004a, 4), (const, 0x3, 4)` | Bitwise AND |
| 42 | `0x148ef3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x148ef3d` | **CBRANCH** | `` | `(ram, 0x148ef52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 44 | `0x148ef3d` | **COPY** | `(unique, 0x10000098, 4)` | `(unique, 0x10000046, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x148ef3f` | **LOAD** | `(unique, 0x10000088, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e8, 4)` | Load value from memory address |
| 46 | `0x148ef3f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x148ef3f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x10000042, 4), (stack, 0x8...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x148ef3f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000098, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x148ef3f` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000088, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 50 | `0x148ef3f` | **CAST** | `(unique, 0x100000e8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x148ef41` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000ec, 4), (const, 0x1, 4)` | Integer addition |
| 52 | `0x148ef41` | **CAST** | `(unique, 0x100000ec, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 53 | `0x148ef41` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x148ef44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f4, 4), (unique, 0x17...` | Store value to memory address |
| 55 | `0x148ef44` | **CAST** | `(unique, 0x100000f4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x148ef46` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x100000f8, 4), (const, 0x1, 4)` | Integer addition |
| 57 | `0x148ef46` | **CAST** | `(unique, 0x100000f8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 58 | `0x148ef46` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x148ef49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x148ef4b` | **CBRANCH** | `` | `(ram, 0x148ef84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x148ef4d` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 62 | `0x148ef4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x148ef50` | **CBRANCH** | `` | `(ram, 0x148ef3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 64 | `0x148ef50` | **COPY** | `(unique, 0x10000094, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x148ef52` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 66 | `0x148ef52` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 67 | `0x148ef52` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x148ef59` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x148ef59` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 70 | `0x148ef59` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 71 | `0x148ef5a` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100000c4, 4), (const, 0x3, 4)` | Bitwise AND |
| 72 | `0x148ef5a` | **INT_EQUAL** | `(unique, 0x10000041, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 73 | `0x148ef5a` | **CAST** | `(unique, 0x100000c4, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x148ef60` | **CBRANCH** | `` | `(ram, 0x148ef78, 1), (unique, 0x10000041, 1)` | Conditional branch based on boolean condition |
| 75 | `0x148ef60` | **MULTIEQUAL** | `(unique, 0x10000039, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x148ef60` | **MULTIEQUAL** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x148ef62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c8, 4), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x148ef62` | **CAST** | `(unique, 0x100000c8, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x148ef64` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000cc, 4), (const, 0x1, 4)` | Integer addition |
| 80 | `0x148ef64` | **CAST** | `(unique, 0x100000cc, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| 81 | `0x148ef64` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x148ef67` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000003d, 4), (const, 0x1, 4)` | Integer subtraction |
| 83 | `0x148ef67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x148ef6a` | **CBRANCH** | `` | `(ram, 0x148f008, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x148ef7a` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000003d, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x148ef7a` | **INT_EQUAL** | `(unique, 0x4a500, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x148ef7d` | **CBRANCH** | `` | `(ram, 0x148eff3, 1), (unique, 0x4a500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x148ef7d` | **COPY** | `(unique, 0x10000053, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x148ef7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000100, 4), (register, 0x...` | Store value to memory address |
| 90 | `0x148ef7f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (unique, 0x100000...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x148ef7f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x1000006d, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x148ef7f` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (unique, 0x100000...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x148ef7f` | **CAST** | `(unique, 0x10000100, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x148ef81` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x10000104, 4), (const, 0x1, 4)` | Integer addition |
| 95 | `0x148ef81` | **CAST** | `(unique, 0x10000104, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 96 | `0x148ef81` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x148ef84` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 98 | `0x148ef84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x148ef84` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x148ef84` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x148ef84` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x148ef87` | **CBRANCH** | `` | `(ram, 0x148ef7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x148ef8b` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 104 | `0x148ef8b` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x148ef90` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 106 | `0x148ef90` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 107 | `0x148ef91` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 108 | `0x148ef93` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x148ef96` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 110 | `0x148ef9b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x1000004e, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x148ef9b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x1000004a, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x148ef9b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (unique, 0x10000042, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x148ef9b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a0, 4), (unique, 0x10000046, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x148efa0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| 115 | `0x148efa0` | **CAST** | `(unique, 0x100000d8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x148efa2` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 117 | `0x148efa4` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 118 | `0x148efa7` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 119 | `0x148efa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000dc, 4)` | Load value from memory address |
| 120 | `0x148efa9` | **CAST** | `(unique, 0x100000dc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x148efab` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000e0, 4), (const, 0x4, 4)` | Integer addition |
| 122 | `0x148efab` | **CAST** | `(unique, 0x100000e0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 123 | `0x148efab` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x148efae` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 125 | `0x148efae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x148efb3` | **CBRANCH** | `` | `(ram, 0x148ef91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x148efb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 128 | `0x148efb5` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 129 | `0x148efb7` | **CBRANCH** | `` | `(ram, 0x148efe5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x148efb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 131 | `0x148efb9` | **SUBPIECE** | `(register, 0x9, 1)` | `(unique, 0x1000008c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 132 | `0x148efb9` | **INT_RIGHT** | `(unique, 0x1000008c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 133 | `0x148efbb` | **CBRANCH** | `` | `(ram, 0x148efdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x148efbd` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 135 | `0x148efbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x148efc3` | **CBRANCH** | `` | `(ram, 0x148efd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x148efc5` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 138 | `0x148efc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x148efcb` | **CBRANCH** | `` | `(ram, 0x148ef91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x148efcd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 141 | `0x148efcf` | **BRANCH** | `` | `(ram, 0x148efe9, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x148efd1` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 143 | `0x148efd7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 144 | `0x148efd9` | **BRANCH** | `` | `(ram, 0x148efe9, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x148efdb` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 146 | `0x148efe1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 147 | `0x148efe3` | **BRANCH** | `` | `(ram, 0x148efe9, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x148efe7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 149 | `0x148efe9` | **PTRADD** | `(unique, 0x1000006d, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x148efee` | **INT_SUB** | `(unique, 0x10000071, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 151 | `0x148efee` | **INT_EQUAL** | `(unique, 0x10000075, 1)` | `(unique, 0x10000071, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x148eff1` | **CBRANCH** | `` | `(ram, 0x148efff, 1), (unique, 0x10000075, 1)` | Conditional branch based on boolean condition |
| 153 | `0x148eff1` | **MULTIEQUAL** | `(unique, 0x10000076, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x148eff1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x148eff1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x148eff5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 157 | `0x148eff5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000071, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x148eff5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000006d, 4), (unique, 0x10000039, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x148eff5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000076, 4), (unique, 0x1000003d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x148efff` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x10000076, 4), (const, 0x3, 4)` | Bitwise AND |
| 161 | `0x148efff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 162 | `0x148efff` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x148f002` | **CBRANCH** | `` | `(ram, 0x148ef7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x148f008` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 165 | `0x148f008` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x148f00f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 167 | `0x148f00f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_XOR** | Bitwise exclusive OR |
| **BRANCH** | Unconditional jump to target address |