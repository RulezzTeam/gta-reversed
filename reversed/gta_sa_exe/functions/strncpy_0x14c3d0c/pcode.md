# P-code Listing: `_strncpy`

> **Function:** `_strncpy` | **Entry:** `0x14c3d0c` | **Total ops:** 168

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c3d11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14c3d13` | **CBRANCH** | `` | `(ram, 0x14c3d8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14c3d1d` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100000a4, 4), (const, 0x3, 4)` | Bitwise AND |
| 3 | `0x14c3d1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x14c3d1d` | **CAST** | `(unique, 0x100000a4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x14c3d27` | **CBRANCH** | `` | `(ram, 0x14c3d30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 6 | `0x14c3d27` | **COPY** | `(unique, 0x100000a0, 4)` | `(unique, 0x100000a8, 4)` | Direct copy/assignment of a value |
| 7 | `0x14c3d27` | **CAST** | `(unique, 0x100000a8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x14c3d29` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x14c3d29` | **INT_NOTEQUAL** | `(unique, 0x4a500, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x14c3d2c` | **CBRANCH** | `` | `(ram, 0x14c3d9d, 1), (unique, 0x4a500, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x14c3d30` | **LOAD** | `(unique, 0x10000084, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ac, 4)` | Load value from memory address |
| 12 | `0x14c3d30` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x14c3d30` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x14c3d30` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x14c3d30` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000084, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 16 | `0x14c3d30` | **CAST** | `(unique, 0x100000ac, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x14c3d32` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000b0, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x14c3d32` | **CAST** | `(unique, 0x100000b0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 19 | `0x14c3d32` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x14c3d33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b8, 4), (unique, 0x17...` | Store value to memory address |
| 21 | `0x14c3d33` | **CAST** | `(unique, 0x100000b8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x14c3d35` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000bc, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x14c3d35` | **CAST** | `(unique, 0x100000bc, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 24 | `0x14c3d35` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x14c3d36` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 26 | `0x14c3d36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x14c3d37` | **CBRANCH** | `` | `(ram, 0x14c3d5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x14c3d39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x14c3d3b` | **CBRANCH** | `` | `(ram, 0x14c3d66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x14c3d3d` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100000d4, 4), (const, 0x3, 4)` | Bitwise AND |
| 31 | `0x14c3d3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x14c3d3d` | **CAST** | `(unique, 0x100000d4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x14c3d43` | **CBRANCH** | `` | `(ram, 0x14c3d30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x14c3d47` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x14c3d47` | **INT_NOTEQUAL** | `(unique, 0x10000052, 1)` | `(unique, 0x1000004e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x14c3d4a` | **CBRANCH** | `` | `(ram, 0x14c3d9d, 1), (unique, 0x10000052, 1)` | Conditional branch based on boolean condition |
| 37 | `0x14c3d4a` | **MULTIEQUAL** | `(unique, 0x10000042, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x14c3d4a` | **MULTIEQUAL** | `(unique, 0x10000046, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x14c3d4a` | **MULTIEQUAL** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x14c3d4a` | **MULTIEQUAL** | `(unique, 0x1000004e, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x14c3d4c` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x1000004a, 4), (const, 0x3, 4)` | Bitwise AND |
| 42 | `0x14c3d4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x14c3d4f` | **CBRANCH** | `` | `(ram, 0x14c3d5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 44 | `0x14c3d4f` | **COPY** | `(unique, 0x10000098, 4)` | `(unique, 0x10000046, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x14c3d51` | **LOAD** | `(unique, 0x10000088, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e8, 4)` | Load value from memory address |
| 46 | `0x14c3d51` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x14c3d51` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x10000042, 4), (stack, 0x8...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x14c3d51` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000098, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x14c3d51` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000088, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 50 | `0x14c3d51` | **CAST** | `(unique, 0x100000e8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x14c3d53` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000ec, 4), (const, 0x1, 4)` | Integer addition |
| 52 | `0x14c3d53` | **CAST** | `(unique, 0x100000ec, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 53 | `0x14c3d53` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x14c3d54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f4, 4), (unique, 0x17...` | Store value to memory address |
| 55 | `0x14c3d54` | **CAST** | `(unique, 0x100000f4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x14c3d56` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x100000f8, 4), (const, 0x1, 4)` | Integer addition |
| 57 | `0x14c3d56` | **CAST** | `(unique, 0x100000f8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 58 | `0x14c3d56` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x14c3d57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x14c3d59` | **CBRANCH** | `` | `(ram, 0x14c3d8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x14c3d5b` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 62 | `0x14c3d5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x14c3d5c` | **CBRANCH** | `` | `(ram, 0x14c3d51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 64 | `0x14c3d5c` | **COPY** | `(unique, 0x10000094, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x14c3d5e` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 66 | `0x14c3d5e` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 67 | `0x14c3d5e` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x14c3d65` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x14c3d65` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 70 | `0x14c3d65` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 71 | `0x14c3d66` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100000c4, 4), (const, 0x3, 4)` | Bitwise AND |
| 72 | `0x14c3d66` | **INT_EQUAL** | `(unique, 0x10000041, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 73 | `0x14c3d66` | **CAST** | `(unique, 0x100000c4, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x14c3d6c` | **CBRANCH** | `` | `(ram, 0x14c3d80, 1), (unique, 0x10000041, 1)` | Conditional branch based on boolean condition |
| 75 | `0x14c3d6c` | **MULTIEQUAL** | `(unique, 0x10000039, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x14c3d6c` | **MULTIEQUAL** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x14c3d6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c8, 4), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x14c3d6e` | **CAST** | `(unique, 0x100000c8, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x14c3d70` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000cc, 4), (const, 0x1, 4)` | Integer addition |
| 80 | `0x14c3d70` | **CAST** | `(unique, 0x100000cc, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| 81 | `0x14c3d70` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x14c3d71` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000003d, 4), (const, 0x1, 4)` | Integer subtraction |
| 83 | `0x14c3d71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x14c3d72` | **CBRANCH** | `` | `(ram, 0x14c3e02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x14c3d82` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000003d, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x14c3d82` | **INT_EQUAL** | `(unique, 0x4a500, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x14c3d85` | **CBRANCH** | `` | `(ram, 0x14c3df3, 1), (unique, 0x4a500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x14c3d85` | **COPY** | `(unique, 0x10000053, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x14c3d87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000100, 4), (register, 0x...` | Store value to memory address |
| 90 | `0x14c3d87` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (unique, 0x100000...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x14c3d87` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x1000006d, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x14c3d87` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (unique, 0x100000...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x14c3d87` | **CAST** | `(unique, 0x10000100, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x14c3d89` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x10000104, 4), (const, 0x1, 4)` | Integer addition |
| 95 | `0x14c3d89` | **CAST** | `(unique, 0x10000104, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 96 | `0x14c3d89` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x14c3d8a` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 98 | `0x14c3d8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x14c3d8a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x14c3d8a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x14c3d8a` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x14c3d8b` | **CBRANCH** | `` | `(ram, 0x14c3d87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x14c3d8f` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 104 | `0x14c3d8f` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x14c3d94` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 106 | `0x14c3d94` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 107 | `0x14c3d95` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 108 | `0x14c3d97` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x14c3d9a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 110 | `0x14c3d9d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x1000004e, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x14c3d9d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x1000004a, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x14c3d9d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (unique, 0x10000042, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x14c3d9d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a0, 4), (unique, 0x10000046, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x14c3da2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| 115 | `0x14c3da2` | **CAST** | `(unique, 0x100000d8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x14c3da4` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 117 | `0x14c3da6` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 118 | `0x14c3da9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 119 | `0x14c3dab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000dc, 4)` | Load value from memory address |
| 120 | `0x14c3dab` | **CAST** | `(unique, 0x100000dc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x14c3dad` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000e0, 4), (const, 0x4, 4)` | Integer addition |
| 122 | `0x14c3dad` | **CAST** | `(unique, 0x100000e0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 123 | `0x14c3dad` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x14c3db0` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 125 | `0x14c3db0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x14c3db5` | **CBRANCH** | `` | `(ram, 0x14c3d95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x14c3db7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 128 | `0x14c3db7` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 129 | `0x14c3db9` | **CBRANCH** | `` | `(ram, 0x14c3de7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x14c3dbb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 131 | `0x14c3dbb` | **SUBPIECE** | `(register, 0x9, 1)` | `(unique, 0x1000008c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 132 | `0x14c3dbb` | **INT_RIGHT** | `(unique, 0x1000008c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 133 | `0x14c3dbd` | **CBRANCH** | `` | `(ram, 0x14c3ddd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x14c3dbf` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 135 | `0x14c3dbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x14c3dc5` | **CBRANCH** | `` | `(ram, 0x14c3dd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x14c3dc7` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 138 | `0x14c3dc7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x14c3dcd` | **CBRANCH** | `` | `(ram, 0x14c3d95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x14c3dcf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 141 | `0x14c3dd1` | **BRANCH** | `` | `(ram, 0x14c3deb, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x14c3dd3` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 143 | `0x14c3dd9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 144 | `0x14c3ddb` | **BRANCH** | `` | `(ram, 0x14c3deb, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x14c3ddd` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 146 | `0x14c3de3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 147 | `0x14c3de5` | **BRANCH** | `` | `(ram, 0x14c3deb, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x14c3de9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 149 | `0x14c3deb` | **PTRADD** | `(unique, 0x1000006d, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x14c3df0` | **INT_SUB** | `(unique, 0x10000071, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 151 | `0x14c3df0` | **INT_EQUAL** | `(unique, 0x10000075, 1)` | `(unique, 0x10000071, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x14c3df1` | **CBRANCH** | `` | `(ram, 0x14c3dfd, 1), (unique, 0x10000075, 1)` | Conditional branch based on boolean condition |
| 153 | `0x14c3df1` | **MULTIEQUAL** | `(unique, 0x10000076, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x14c3df1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x14c3df1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x14c3df5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 157 | `0x14c3df5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000071, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x14c3df5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000006d, 4), (unique, 0x10000039, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x14c3df5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000076, 4), (unique, 0x1000003d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x14c3dfd` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x10000076, 4), (const, 0x3, 4)` | Bitwise AND |
| 161 | `0x14c3dfd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 162 | `0x14c3dfd` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x14c3e00` | **CBRANCH** | `` | `(ram, 0x14c3d87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x14c3e02` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 165 | `0x14c3e02` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x14c3e09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 167 | `0x14c3e09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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