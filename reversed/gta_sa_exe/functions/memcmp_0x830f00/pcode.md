# P-code Listing: `_memcmp`

> **Function:** `_memcmp` | **Entry:** `0x830f00` | **Total ops:** 162

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| bool | bool | — |
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x830f04` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x830f06` | **CBRANCH** | `` | `(ram, 0x830f52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x830f14` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x100000c4, 4), (unique, 0x100000c8, 4)` | Bitwise OR |
| 3 | `0x830f14` | **CAST** | `(unique, 0x100000c4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4 | `0x830f14` | **CAST** | `(unique, 0x100000c8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x830f16` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| 6 | `0x830f16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x830f19` | **CBRANCH** | `` | `(ram, 0x830f53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x830f1b` | **INT_AND** | `(unique, 0xad800, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x830f1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x830f20` | **CBRANCH** | `` | `(ram, 0x830f33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x830f22` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000e4, 4)` | Load value from memory address |
| 12 | `0x830f22` | **CAST** | `(unique, 0x100000e4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x830f24` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000e8, 4)` | Load value from memory address |
| 14 | `0x830f24` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 15 | `0x830f24` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 16 | `0x830f24` | **CAST** | `(unique, 0x100000e8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x830f26` | **CBRANCH** | `` | `(ram, 0x830f80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x830f28` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000ec, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x830f28` | **CAST** | `(unique, 0x100000ec, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 20 | `0x830f28` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x830f2b` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000f4, 4), (const, 0x1, 4)` | Integer addition |
| 22 | `0x830f2b` | **CAST** | `(unique, 0x100000f4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 23 | `0x830f2b` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x830f2e` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 25 | `0x830f2e` | **INT_NOTEQUAL** | `(unique, 0x1000005c, 1)` | `(unique, 0x10000058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x830f31` | **CBRANCH** | `` | `(ram, 0x830f50, 1), (unique, 0x1000005c, 1)` | Conditional branch based on boolean condition |
| 27 | `0x830f31` | **MULTIEQUAL** | `(unique, 0x10000050, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x830f31` | **MULTIEQUAL** | `(unique, 0x10000054, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x830f31` | **MULTIEQUAL** | `(unique, 0x10000058, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x830f33` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000fc, 4)` | Load value from memory address |
| 31 | `0x830f33` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (unique, 0x10000058, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x830f33` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (unique, 0x10000050, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x830f33` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (unique, 0x10000054, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x830f33` | **CAST** | `(unique, 0x100000fc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x830f35` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000100, 4)` | Load value from memory address |
| 36 | `0x830f35` | **CAST** | `(unique, 0x10000100, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x830f37` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 38 | `0x830f37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x830f39` | **CBRANCH** | `` | `(ram, 0x830f80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x830f3b` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x10000104, 4), (const, 0x1, 4)` | Integer addition |
| 41 | `0x830f3b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x830f3b` | **CAST** | `(unique, 0x10000104, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 43 | `0x830f3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x830f3e` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x1000010c, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x830f3e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x830f3e` | **CAST** | `(unique, 0x1000010c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 47 | `0x830f3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x830f41` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 49 | `0x830f41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x830f43` | **CBRANCH** | `` | `(ram, 0x830f80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x830f45` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x10000114, 4), (const, 0x2, 4)` | Integer addition |
| 52 | `0x830f45` | **CAST** | `(unique, 0x10000114, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 53 | `0x830f45` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x830f48` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x1000011c, 4), (const, 0x2, 4)` | Integer addition |
| 55 | `0x830f48` | **CAST** | `(unique, 0x1000011c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 56 | `0x830f48` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x830f4b` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 58 | `0x830f52` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 59 | `0x830f52` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x830f55` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 61 | `0x830f58` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x830f58` | **INT_NOTEQUAL** | `(unique, 0x4a500, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x830f5b` | **CBRANCH** | `` | `(ram, 0x830f88, 1), (unique, 0x4a500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x830f5b` | **COPY** | `(unique, 0x1000005d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 65 | `0x830f5b` | **COPY** | `(unique, 0x100000ac, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 66 | `0x830f5b` | **COPY** | `(unique, 0x100000b8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x830f5d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 68 | `0x830f5d` | **CBRANCH** | `` | `(ram, 0x830f5f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 69 | `0x830f5d` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 70 | `0x830f5d` | **LOAD** | `(unique, 0x16f00, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 71 | `0x830f5d` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 72 | `0x830f5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x14800, 4), (unique, 0x16f00, 4)` | Integer equality comparison (==) |
| 73 | `0x830f5d` | **CBRANCH** | `` | `(ram, 0x830f5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 74 | `0x830f5d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x830f5d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x830f5d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000b8, 4), (unique, 0x100000bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x830f5d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005d, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x830f5d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x830f5d` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x830f5d` | **COPY** | `(unique, 0x100000b0, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 81 | `0x830f5d` | **COPY** | `(unique, 0x100000b4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 82 | `0x830f5d` | **COPY** | `(unique, 0x100000bc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 83 | `0x830f5d` | **COPY** | `(unique, 0x100000c0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x830f5f` | **CBRANCH** | `` | `(ram, 0x830f88, 1), (unique, 0x10000085, 1)` | Conditional branch based on boolean condition |
| 85 | `0x830f5f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b4, 4), (unique, 0x14400, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x830f5f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000c0, 4), (unique, 0x16b00, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x830f5f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x830f5f` | **BOOL_NEGATE** | `(unique, 0x10000085, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 89 | `0x830f61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x830f61` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000d4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 91 | `0x830f61` | **CAST** | `(unique, 0x100000d4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 92 | `0x830f61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x830f64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x830f64` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x100000dc, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 95 | `0x830f64` | **CAST** | `(unique, 0x100000dc, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 96 | `0x830f64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x830f67` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 1), (register, 0x8, 1)` | Unsigned integer less-than (<) |
| 98 | `0x830f67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (register, 0x8, 1)` | Integer equality comparison (==) |
| 99 | `0x830f67` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 100 | `0x830f67` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 101 | `0x830f69` | **CBRANCH** | `` | `(ram, 0x830f7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x830f6b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x5, 1), (register, 0x9, 1)` | Unsigned integer less-than (<) |
| 103 | `0x830f6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x5, 1), (register, 0x9, 1)` | Integer equality comparison (==) |
| 104 | `0x830f6b` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x1000008c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 105 | `0x830f6b` | **SUBPIECE** | `(register, 0x9, 1)` | `(unique, 0x10000090, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 106 | `0x830f6b` | **INT_RIGHT** | `(unique, 0x1000008c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x830f6b` | **INT_RIGHT** | `(unique, 0x10000090, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 108 | `0x830f6d` | **CBRANCH** | `` | `(ram, 0x830f7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x830f75` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 1), (register, 0x8, 1)` | Unsigned integer less-than (<) |
| 110 | `0x830f75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (register, 0x8, 1)` | Integer equality comparison (==) |
| 111 | `0x830f75` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000094, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 112 | `0x830f75` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 113 | `0x830f75` | **INT_RIGHT** | `(unique, 0x10000094, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 114 | `0x830f75` | **INT_RIGHT** | `(unique, 0x10000098, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 115 | `0x830f77` | **CBRANCH** | `` | `(ram, 0x830f7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x830f79` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x5, 1), (register, 0x9, 1)` | Unsigned integer less-than (<) |
| 117 | `0x830f79` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x1000009c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 118 | `0x830f79` | **SUBPIECE** | `(register, 0x9, 1)` | `(unique, 0x100000a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 119 | `0x830f79` | **INT_RIGHT** | `(unique, 0x1000009c, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x830f79` | **INT_RIGHT** | `(unique, 0x100000a0, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 121 | `0x830f80` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0x830f80` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 123 | `0x830f80` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x830f83` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 125 | `0x830f83` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 126 | `0x830f83` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 127 | `0x830f87` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 128 | `0x830f88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 129 | `0x830f88` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x830f88` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x830f8a` | **CBRANCH** | `` | `(ram, 0x830f50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x830f8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cc, 4)` | Load value from memory address |
| 133 | `0x830f8c` | **CAST** | `(unique, 0x100000cc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x830f8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d0, 4)` | Load value from memory address |
| 135 | `0x830f8e` | **CAST** | `(unique, 0x100000d0, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x830f90` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 1), (register, 0x4, 1)` | Unsigned integer less-than (<) |
| 137 | `0x830f90` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (register, 0x4, 1)` | Integer inequality comparison (!=) |
| 138 | `0x830f90` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 139 | `0x830f90` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 140 | `0x830f92` | **CBRANCH** | `` | `(ram, 0x830f7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x830f94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x830f97` | **CBRANCH** | `` | `(ram, 0x830fb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 143 | `0x830f97` | **COPY** | `(unique, 0x10000062, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x830f99` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x9, 1), (register, 0x5, 1)` | Unsigned integer less-than (<) |
| 145 | `0x830f99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x9, 1), (register, 0x5, 1)` | Integer inequality comparison (!=) |
| 146 | `0x830f99` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x100000a4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 147 | `0x830f99` | **SUBPIECE** | `(register, 0x9, 1)` | `(unique, 0x100000a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 148 | `0x830f99` | **INT_RIGHT** | `(unique, 0x100000a4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 149 | `0x830f99` | **INT_RIGHT** | `(unique, 0x100000a8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 150 | `0x830f9b` | **CBRANCH** | `` | `(ram, 0x830f7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x830f9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x830fa0` | **CBRANCH** | `` | `(ram, 0x830fb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 153 | `0x830fa0` | **COPY** | `(unique, 0x10000066, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x830fa2` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| | | | | | |
| 155 | `0x830fa8` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| | | | | | |
| 156 | `0x830fae` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 157 | `0x830fae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x830fb0` | **CBRANCH** | `` | `(ram, 0x830f7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x830fb2` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer subtraction |
| | | | | | |
| 160 | `0x830fb5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000062, 4), (unique, 0x10000066, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x830fb7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |