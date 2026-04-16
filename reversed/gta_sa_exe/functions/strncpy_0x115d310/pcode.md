# P-code Listing: `_strncpy`

> **Function:** `_strncpy` | **Entry:** `0x115d310` | **Total ops:** 168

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
| 0 | `0x115d315` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x115d317` | **CBRANCH** | `` | `(ram, 0x115d3af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x115d325` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100000a4, 4), (const, 0x3, 4)` | Bitwise AND |
| 3 | `0x115d325` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x115d325` | **CAST** | `(unique, 0x100000a4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x115d32f` | **CBRANCH** | `` | `(ram, 0x115d33c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 6 | `0x115d32f` | **COPY** | `(unique, 0x100000a0, 4)` | `(unique, 0x100000a8, 4)` | Direct copy/assignment of a value |
| 7 | `0x115d32f` | **CAST** | `(unique, 0x100000a8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x115d331` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x115d331` | **INT_NOTEQUAL** | `(unique, 0x4a500, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x115d334` | **CBRANCH** | `` | `(ram, 0x115d3bf, 1), (unique, 0x4a500, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x115d33c` | **LOAD** | `(unique, 0x10000084, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ac, 4)` | Load value from memory address |
| 12 | `0x115d33c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x115d33c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x115d33c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x115d33c` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000084, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 16 | `0x115d33c` | **CAST** | `(unique, 0x100000ac, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x115d33e` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000b0, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x115d33e` | **CAST** | `(unique, 0x100000b0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 19 | `0x115d33e` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x115d341` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b8, 4), (unique, 0x17...` | Store value to memory address |
| 21 | `0x115d341` | **CAST** | `(unique, 0x100000b8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x115d343` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000bc, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x115d343` | **CAST** | `(unique, 0x100000bc, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 24 | `0x115d343` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x115d346` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 26 | `0x115d346` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x115d349` | **CBRANCH** | `` | `(ram, 0x115d376, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x115d34b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x115d34d` | **CBRANCH** | `` | `(ram, 0x115d37e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x115d34f` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100000d4, 4), (const, 0x3, 4)` | Bitwise AND |
| 31 | `0x115d34f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x115d34f` | **CAST** | `(unique, 0x100000d4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x115d355` | **CBRANCH** | `` | `(ram, 0x115d33c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x115d359` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x115d359` | **INT_NOTEQUAL** | `(unique, 0x10000052, 1)` | `(unique, 0x1000004e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x115d35c` | **CBRANCH** | `` | `(ram, 0x115d3bf, 1), (unique, 0x10000052, 1)` | Conditional branch based on boolean condition |
| 37 | `0x115d35c` | **MULTIEQUAL** | `(unique, 0x10000042, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x115d35c` | **MULTIEQUAL** | `(unique, 0x10000046, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x115d35c` | **MULTIEQUAL** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x115d35c` | **MULTIEQUAL** | `(unique, 0x1000004e, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x115d35e` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x1000004a, 4), (const, 0x3, 4)` | Bitwise AND |
| 42 | `0x115d35e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x115d361` | **CBRANCH** | `` | `(ram, 0x115d376, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 44 | `0x115d361` | **COPY** | `(unique, 0x10000098, 4)` | `(unique, 0x10000046, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x115d363` | **LOAD** | `(unique, 0x10000088, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e8, 4)` | Load value from memory address |
| 46 | `0x115d363` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x115d363` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x10000042, 4), (stack, 0x8...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x115d363` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000098, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x115d363` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000088, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 50 | `0x115d363` | **CAST** | `(unique, 0x100000e8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x115d365` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000ec, 4), (const, 0x1, 4)` | Integer addition |
| 52 | `0x115d365` | **CAST** | `(unique, 0x100000ec, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 53 | `0x115d365` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x115d368` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f4, 4), (unique, 0x17...` | Store value to memory address |
| 55 | `0x115d368` | **CAST** | `(unique, 0x100000f4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x115d36a` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x100000f8, 4), (const, 0x1, 4)` | Integer addition |
| 57 | `0x115d36a` | **CAST** | `(unique, 0x100000f8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 58 | `0x115d36a` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x115d36d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x115d36f` | **CBRANCH** | `` | `(ram, 0x115d3a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x115d371` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 62 | `0x115d371` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x115d374` | **CBRANCH** | `` | `(ram, 0x115d363, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 64 | `0x115d374` | **COPY** | `(unique, 0x10000094, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x115d376` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 66 | `0x115d376` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 67 | `0x115d376` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x115d37d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x115d37d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 70 | `0x115d37d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 71 | `0x115d37e` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100000c4, 4), (const, 0x3, 4)` | Bitwise AND |
| 72 | `0x115d37e` | **INT_EQUAL** | `(unique, 0x10000041, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 73 | `0x115d37e` | **CAST** | `(unique, 0x100000c4, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x115d384` | **CBRANCH** | `` | `(ram, 0x115d39c, 1), (unique, 0x10000041, 1)` | Conditional branch based on boolean condition |
| 75 | `0x115d384` | **MULTIEQUAL** | `(unique, 0x10000039, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x115d384` | **MULTIEQUAL** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x115d386` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c8, 4), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x115d386` | **CAST** | `(unique, 0x100000c8, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x115d388` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000cc, 4), (const, 0x1, 4)` | Integer addition |
| 80 | `0x115d388` | **CAST** | `(unique, 0x100000cc, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| 81 | `0x115d388` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x115d38b` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000003d, 4), (const, 0x1, 4)` | Integer subtraction |
| 83 | `0x115d38b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x115d38e` | **CBRANCH** | `` | `(ram, 0x115d42c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x115d39e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000003d, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x115d39e` | **INT_EQUAL** | `(unique, 0x4a500, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x115d3a1` | **CBRANCH** | `` | `(ram, 0x115d417, 1), (unique, 0x4a500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x115d3a1` | **COPY** | `(unique, 0x10000053, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x115d3a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000100, 4), (register, 0x...` | Store value to memory address |
| 90 | `0x115d3a3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (unique, 0x100000...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x115d3a3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x1000006d, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x115d3a3` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (unique, 0x100000...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x115d3a3` | **CAST** | `(unique, 0x10000100, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x115d3a5` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x10000104, 4), (const, 0x1, 4)` | Integer addition |
| 95 | `0x115d3a5` | **CAST** | `(unique, 0x10000104, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 96 | `0x115d3a5` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x115d3a8` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 98 | `0x115d3a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x115d3a8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x115d3a8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x115d3a8` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x115d3ab` | **CBRANCH** | `` | `(ram, 0x115d3a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x115d3af` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 104 | `0x115d3af` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x115d3b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 106 | `0x115d3b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 107 | `0x115d3b5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 108 | `0x115d3b7` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x115d3ba` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 110 | `0x115d3bf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x1000004e, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x115d3bf` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x1000004a, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x115d3bf` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (unique, 0x10000042, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x115d3bf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a0, 4), (unique, 0x10000046, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x115d3c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| 115 | `0x115d3c4` | **CAST** | `(unique, 0x100000d8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x115d3c6` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 117 | `0x115d3c8` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 118 | `0x115d3cb` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 119 | `0x115d3cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000dc, 4)` | Load value from memory address |
| 120 | `0x115d3cd` | **CAST** | `(unique, 0x100000dc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x115d3cf` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000e0, 4), (const, 0x4, 4)` | Integer addition |
| 122 | `0x115d3cf` | **CAST** | `(unique, 0x100000e0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 123 | `0x115d3cf` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x115d3d2` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 125 | `0x115d3d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x115d3d7` | **CBRANCH** | `` | `(ram, 0x115d3b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x115d3d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 128 | `0x115d3d9` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 129 | `0x115d3db` | **CBRANCH** | `` | `(ram, 0x115d409, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x115d3dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 131 | `0x115d3dd` | **SUBPIECE** | `(register, 0x9, 1)` | `(unique, 0x1000008c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 132 | `0x115d3dd` | **INT_RIGHT** | `(unique, 0x1000008c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 133 | `0x115d3df` | **CBRANCH** | `` | `(ram, 0x115d3ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x115d3e1` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 135 | `0x115d3e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x115d3e7` | **CBRANCH** | `` | `(ram, 0x115d3f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x115d3e9` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 138 | `0x115d3e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x115d3ef` | **CBRANCH** | `` | `(ram, 0x115d3b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x115d3f1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 141 | `0x115d3f3` | **BRANCH** | `` | `(ram, 0x115d40d, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x115d3f5` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 143 | `0x115d3fb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 144 | `0x115d3fd` | **BRANCH** | `` | `(ram, 0x115d40d, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x115d3ff` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 146 | `0x115d405` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 147 | `0x115d407` | **BRANCH** | `` | `(ram, 0x115d40d, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x115d40b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 149 | `0x115d40d` | **PTRADD** | `(unique, 0x1000006d, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x115d412` | **INT_SUB** | `(unique, 0x10000071, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 151 | `0x115d412` | **INT_EQUAL** | `(unique, 0x10000075, 1)` | `(unique, 0x10000071, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x115d415` | **CBRANCH** | `` | `(ram, 0x115d423, 1), (unique, 0x10000075, 1)` | Conditional branch based on boolean condition |
| 153 | `0x115d415` | **MULTIEQUAL** | `(unique, 0x10000076, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x115d415` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x115d415` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x115d419` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 157 | `0x115d419` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000071, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x115d419` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000006d, 4), (unique, 0x10000039, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x115d419` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000076, 4), (unique, 0x1000003d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x115d423` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x10000076, 4), (const, 0x3, 4)` | Bitwise AND |
| 161 | `0x115d423` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 162 | `0x115d423` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x115d426` | **CBRANCH** | `` | `(ram, 0x115d3a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x115d42c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 165 | `0x115d42c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x115d433` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 167 | `0x115d433` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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