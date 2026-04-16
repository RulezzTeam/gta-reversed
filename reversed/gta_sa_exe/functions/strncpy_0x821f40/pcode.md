# P-code Listing: `_strncpy`

> **Function:** `_strncpy` | **Entry:** `0x821f40` | **Total ops:** 168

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
| uint | uint | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x821f45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x821f47` | **CBRANCH** | `` | `(ram, 0x821fdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x821f55` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100000a4, 4), (const, 0x3, 4)` | Bitwise AND |
| 3 | `0x821f55` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x821f55` | **CAST** | `(unique, 0x100000a4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x821f5f` | **CBRANCH** | `` | `(ram, 0x821f6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 6 | `0x821f5f` | **COPY** | `(unique, 0x100000a0, 4)` | `(unique, 0x100000a8, 4)` | Direct copy/assignment of a value |
| 7 | `0x821f5f` | **CAST** | `(unique, 0x100000a8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x821f61` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x821f61` | **INT_NOTEQUAL** | `(unique, 0x4a500, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x821f64` | **CBRANCH** | `` | `(ram, 0x821fef, 1), (unique, 0x4a500, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x821f6c` | **LOAD** | `(unique, 0x10000084, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ac, 4)` | Load value from memory address |
| 12 | `0x821f6c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x821f6c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x821f6c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x821f6c` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000084, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 16 | `0x821f6c` | **CAST** | `(unique, 0x100000ac, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x821f6e` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000b0, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x821f6e` | **CAST** | `(unique, 0x100000b0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 19 | `0x821f6e` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x821f71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b8, 4), (unique, 0x17...` | Store value to memory address |
| 21 | `0x821f71` | **CAST** | `(unique, 0x100000b8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x821f73` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000bc, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x821f73` | **CAST** | `(unique, 0x100000bc, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 24 | `0x821f73` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x821f76` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 26 | `0x821f76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x821f79` | **CBRANCH** | `` | `(ram, 0x821fa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x821f7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x821f7d` | **CBRANCH** | `` | `(ram, 0x821fae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x821f7f` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100000d4, 4), (const, 0x3, 4)` | Bitwise AND |
| 31 | `0x821f7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x821f7f` | **CAST** | `(unique, 0x100000d4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x821f85` | **CBRANCH** | `` | `(ram, 0x821f6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x821f89` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x821f89` | **INT_NOTEQUAL** | `(unique, 0x10000052, 1)` | `(unique, 0x1000004e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x821f8c` | **CBRANCH** | `` | `(ram, 0x821fef, 1), (unique, 0x10000052, 1)` | Conditional branch based on boolean condition |
| 37 | `0x821f8c` | **MULTIEQUAL** | `(unique, 0x10000042, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x821f8c` | **MULTIEQUAL** | `(unique, 0x10000046, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x821f8c` | **MULTIEQUAL** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x821f8c` | **MULTIEQUAL** | `(unique, 0x1000004e, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x821f8e` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x1000004a, 4), (const, 0x3, 4)` | Bitwise AND |
| 42 | `0x821f8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x821f91` | **CBRANCH** | `` | `(ram, 0x821fa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 44 | `0x821f91` | **COPY** | `(unique, 0x10000098, 4)` | `(unique, 0x10000046, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x821f93` | **LOAD** | `(unique, 0x10000088, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e8, 4)` | Load value from memory address |
| 46 | `0x821f93` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x821f93` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x10000042, 4), (stack, 0x8...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x821f93` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000098, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x821f93` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000088, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 50 | `0x821f93` | **CAST** | `(unique, 0x100000e8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x821f95` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000ec, 4), (const, 0x1, 4)` | Integer addition |
| 52 | `0x821f95` | **CAST** | `(unique, 0x100000ec, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 53 | `0x821f95` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x821f98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f4, 4), (unique, 0x17...` | Store value to memory address |
| 55 | `0x821f98` | **CAST** | `(unique, 0x100000f4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x821f9a` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x100000f8, 4), (const, 0x1, 4)` | Integer addition |
| 57 | `0x821f9a` | **CAST** | `(unique, 0x100000f8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 58 | `0x821f9a` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x821f9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x821f9f` | **CBRANCH** | `` | `(ram, 0x821fd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x821fa1` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 62 | `0x821fa1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x821fa4` | **CBRANCH** | `` | `(ram, 0x821f93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 64 | `0x821fa4` | **COPY** | `(unique, 0x10000094, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x821fa6` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 66 | `0x821fa6` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 67 | `0x821fa6` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x821fad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x821fad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 70 | `0x821fad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 71 | `0x821fae` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100000c4, 4), (const, 0x3, 4)` | Bitwise AND |
| 72 | `0x821fae` | **INT_EQUAL** | `(unique, 0x10000041, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 73 | `0x821fae` | **CAST** | `(unique, 0x100000c4, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x821fb4` | **CBRANCH** | `` | `(ram, 0x821fcc, 1), (unique, 0x10000041, 1)` | Conditional branch based on boolean condition |
| 75 | `0x821fb4` | **MULTIEQUAL** | `(unique, 0x10000039, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x821fb4` | **MULTIEQUAL** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x821fb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c8, 4), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x821fb6` | **CAST** | `(unique, 0x100000c8, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x821fb8` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000cc, 4), (const, 0x1, 4)` | Integer addition |
| 80 | `0x821fb8` | **CAST** | `(unique, 0x100000cc, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| 81 | `0x821fb8` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x821fbb` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000003d, 4), (const, 0x1, 4)` | Integer subtraction |
| 83 | `0x821fbb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x821fbe` | **CBRANCH** | `` | `(ram, 0x82205c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x821fce` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000003d, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x821fce` | **INT_EQUAL** | `(unique, 0x4a500, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x821fd1` | **CBRANCH** | `` | `(ram, 0x822047, 1), (unique, 0x4a500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x821fd1` | **COPY** | `(unique, 0x10000053, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x821fd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000100, 4), (register, 0x...` | Store value to memory address |
| 90 | `0x821fd3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (unique, 0x100000...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x821fd3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x1000006d, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x821fd3` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (unique, 0x100000...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x821fd3` | **CAST** | `(unique, 0x10000100, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x821fd5` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x10000104, 4), (const, 0x1, 4)` | Integer addition |
| 95 | `0x821fd5` | **CAST** | `(unique, 0x10000104, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 96 | `0x821fd5` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x821fd8` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 98 | `0x821fd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x821fd8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x821fd8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x821fd8` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x821fdb` | **CBRANCH** | `` | `(ram, 0x821fd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x821fdf` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 104 | `0x821fdf` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x821fe4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 106 | `0x821fe4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 107 | `0x821fe5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 108 | `0x821fe7` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x821fea` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 110 | `0x821fef` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x1000004e, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x821fef` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x1000004a, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x821fef` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (unique, 0x10000042, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x821fef` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a0, 4), (unique, 0x10000046, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x821ff4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| 115 | `0x821ff4` | **CAST** | `(unique, 0x100000d8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x821ff6` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 117 | `0x821ff8` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 118 | `0x821ffb` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 119 | `0x821ffd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000dc, 4)` | Load value from memory address |
| 120 | `0x821ffd` | **CAST** | `(unique, 0x100000dc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x821fff` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000e0, 4), (const, 0x4, 4)` | Integer addition |
| 122 | `0x821fff` | **CAST** | `(unique, 0x100000e0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 123 | `0x821fff` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x822002` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 125 | `0x822002` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x822007` | **CBRANCH** | `` | `(ram, 0x821fe5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x822009` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 128 | `0x822009` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 129 | `0x82200b` | **CBRANCH** | `` | `(ram, 0x822039, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x82200d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 131 | `0x82200d` | **SUBPIECE** | `(register, 0x9, 1)` | `(unique, 0x1000008c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 132 | `0x82200d` | **INT_RIGHT** | `(unique, 0x1000008c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 133 | `0x82200f` | **CBRANCH** | `` | `(ram, 0x82202f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x822011` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 135 | `0x822011` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x822017` | **CBRANCH** | `` | `(ram, 0x822025, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x822019` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 138 | `0x822019` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x82201f` | **CBRANCH** | `` | `(ram, 0x821fe5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x822021` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 141 | `0x822023` | **BRANCH** | `` | `(ram, 0x82203d, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x822025` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 143 | `0x82202b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 144 | `0x82202d` | **BRANCH** | `` | `(ram, 0x82203d, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x82202f` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 146 | `0x822035` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 147 | `0x822037` | **BRANCH** | `` | `(ram, 0x82203d, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x82203b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 149 | `0x82203d` | **PTRADD** | `(unique, 0x1000006d, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x822042` | **INT_SUB** | `(unique, 0x10000071, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 151 | `0x822042` | **INT_EQUAL** | `(unique, 0x10000075, 1)` | `(unique, 0x10000071, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x822045` | **CBRANCH** | `` | `(ram, 0x822053, 1), (unique, 0x10000075, 1)` | Conditional branch based on boolean condition |
| 153 | `0x822045` | **MULTIEQUAL** | `(unique, 0x10000076, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x822045` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x822045` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x822049` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 157 | `0x822049` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000071, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x822049` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000006d, 4), (unique, 0x10000039, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x822049` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000076, 4), (unique, 0x1000003d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x822053` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x10000076, 4), (const, 0x3, 4)` | Bitwise AND |
| 161 | `0x822053` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 162 | `0x822053` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x822056` | **CBRANCH** | `` | `(ram, 0x821fd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x82205c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 165 | `0x82205c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x822063` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 167 | `0x822063` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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