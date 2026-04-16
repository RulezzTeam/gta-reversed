# P-code Listing: `_memcmp`

> **Function:** `_memcmp` | **Entry:** `0x14b0e1c` | **Total ops:** 162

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
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |
| byte | byte | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b0e20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x14b0e22` | **CBRANCH** | `` | `(ram, 0x14b0e6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14b0e30` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x100000c4, 4), (unique, 0x100000c8, 4)` | Bitwise OR |
| 3 | `0x14b0e30` | **CAST** | `(unique, 0x100000c4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4 | `0x14b0e30` | **CAST** | `(unique, 0x100000c8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x14b0e32` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| 6 | `0x14b0e32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x14b0e35` | **CBRANCH** | `` | `(ram, 0x14b0e6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x14b0e37` | **INT_AND** | `(unique, 0xad800, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x14b0e37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x14b0e3c` | **CBRANCH** | `` | `(ram, 0x14b0e4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x14b0e3e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000e4, 4)` | Load value from memory address |
| 12 | `0x14b0e3e` | **CAST** | `(unique, 0x100000e4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x14b0e40` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000e8, 4)` | Load value from memory address |
| 14 | `0x14b0e40` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 15 | `0x14b0e40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 16 | `0x14b0e40` | **CAST** | `(unique, 0x100000e8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x14b0e42` | **CBRANCH** | `` | `(ram, 0x14b0e9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x14b0e44` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000ec, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x14b0e44` | **CAST** | `(unique, 0x100000ec, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 20 | `0x14b0e44` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x14b0e47` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000f4, 4), (const, 0x1, 4)` | Integer addition |
| 22 | `0x14b0e47` | **CAST** | `(unique, 0x100000f4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 23 | `0x14b0e47` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x14b0e4a` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 25 | `0x14b0e4a` | **INT_NOTEQUAL** | `(unique, 0x1000005c, 1)` | `(unique, 0x10000058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x14b0e4d` | **CBRANCH** | `` | `(ram, 0x14b0e6c, 1), (unique, 0x1000005c, 1)` | Conditional branch based on boolean condition |
| 27 | `0x14b0e4d` | **MULTIEQUAL** | `(unique, 0x10000050, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x14b0e4d` | **MULTIEQUAL** | `(unique, 0x10000054, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x14b0e4d` | **MULTIEQUAL** | `(unique, 0x10000058, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x14b0e4f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000fc, 4)` | Load value from memory address |
| 31 | `0x14b0e4f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (unique, 0x10000058, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x14b0e4f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (unique, 0x10000050, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x14b0e4f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (unique, 0x10000054, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x14b0e4f` | **CAST** | `(unique, 0x100000fc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x14b0e51` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000100, 4)` | Load value from memory address |
| 36 | `0x14b0e51` | **CAST** | `(unique, 0x10000100, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x14b0e53` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 38 | `0x14b0e53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x14b0e55` | **CBRANCH** | `` | `(ram, 0x14b0e9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x14b0e57` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x10000104, 4), (const, 0x1, 4)` | Integer addition |
| 41 | `0x14b0e57` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x14b0e57` | **CAST** | `(unique, 0x10000104, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 43 | `0x14b0e57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x14b0e5a` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x1000010c, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x14b0e5a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x14b0e5a` | **CAST** | `(unique, 0x1000010c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 47 | `0x14b0e5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x14b0e5d` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 49 | `0x14b0e5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x14b0e5f` | **CBRANCH** | `` | `(ram, 0x14b0e9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x14b0e61` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x10000114, 4), (const, 0x2, 4)` | Integer addition |
| 52 | `0x14b0e61` | **CAST** | `(unique, 0x10000114, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 53 | `0x14b0e61` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x14b0e64` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x1000011c, 4), (const, 0x2, 4)` | Integer addition |
| 55 | `0x14b0e64` | **CAST** | `(unique, 0x1000011c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 56 | `0x14b0e64` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x14b0e67` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 58 | `0x14b0e6e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 59 | `0x14b0e6e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x14b0e71` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 61 | `0x14b0e74` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x14b0e74` | **INT_NOTEQUAL** | `(unique, 0x4a500, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x14b0e77` | **CBRANCH** | `` | `(ram, 0x14b0ea4, 1), (unique, 0x4a500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x14b0e77` | **COPY** | `(unique, 0x1000005d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 65 | `0x14b0e77` | **COPY** | `(unique, 0x100000ac, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 66 | `0x14b0e77` | **COPY** | `(unique, 0x100000b8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x14b0e79` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 68 | `0x14b0e79` | **CBRANCH** | `` | `(ram, 0x14b0e7b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 69 | `0x14b0e79` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 70 | `0x14b0e79` | **LOAD** | `(unique, 0x16f00, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 71 | `0x14b0e79` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 72 | `0x14b0e79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x14800, 4), (unique, 0x16f00, 4)` | Integer equality comparison (==) |
| 73 | `0x14b0e79` | **CBRANCH** | `` | `(ram, 0x14b0e79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 74 | `0x14b0e79` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x14b0e79` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x14b0e79` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000b8, 4), (unique, 0x100000bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x14b0e79` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005d, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x14b0e79` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x14b0e79` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x14b0e79` | **COPY** | `(unique, 0x100000b0, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 81 | `0x14b0e79` | **COPY** | `(unique, 0x100000b4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 82 | `0x14b0e79` | **COPY** | `(unique, 0x100000bc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 83 | `0x14b0e79` | **COPY** | `(unique, 0x100000c0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x14b0e7b` | **CBRANCH** | `` | `(ram, 0x14b0ea4, 1), (unique, 0x10000085, 1)` | Conditional branch based on boolean condition |
| 85 | `0x14b0e7b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b4, 4), (unique, 0x14400, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x14b0e7b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000c0, 4), (unique, 0x16b00, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x14b0e7b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x14b0e7b` | **BOOL_NEGATE** | `(unique, 0x10000085, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 89 | `0x14b0e7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x14b0e7d` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000d4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 91 | `0x14b0e7d` | **CAST** | `(unique, 0x100000d4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 92 | `0x14b0e7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x14b0e80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x14b0e80` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x100000dc, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 95 | `0x14b0e80` | **CAST** | `(unique, 0x100000dc, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 96 | `0x14b0e80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x14b0e83` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 1), (register, 0x8, 1)` | Unsigned integer less-than (<) |
| 98 | `0x14b0e83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (register, 0x8, 1)` | Integer equality comparison (==) |
| 99 | `0x14b0e83` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 100 | `0x14b0e83` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 101 | `0x14b0e85` | **CBRANCH** | `` | `(ram, 0x14b0e97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x14b0e87` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x5, 1), (register, 0x9, 1)` | Unsigned integer less-than (<) |
| 103 | `0x14b0e87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x5, 1), (register, 0x9, 1)` | Integer equality comparison (==) |
| 104 | `0x14b0e87` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x1000008c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 105 | `0x14b0e87` | **SUBPIECE** | `(register, 0x9, 1)` | `(unique, 0x10000090, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 106 | `0x14b0e87` | **INT_RIGHT** | `(unique, 0x1000008c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x14b0e87` | **INT_RIGHT** | `(unique, 0x10000090, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 108 | `0x14b0e89` | **CBRANCH** | `` | `(ram, 0x14b0e97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x14b0e91` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 1), (register, 0x8, 1)` | Unsigned integer less-than (<) |
| 110 | `0x14b0e91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (register, 0x8, 1)` | Integer equality comparison (==) |
| 111 | `0x14b0e91` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000094, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 112 | `0x14b0e91` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 113 | `0x14b0e91` | **INT_RIGHT** | `(unique, 0x10000094, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 114 | `0x14b0e91` | **INT_RIGHT** | `(unique, 0x10000098, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 115 | `0x14b0e93` | **CBRANCH** | `` | `(ram, 0x14b0e97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x14b0e95` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x5, 1), (register, 0x9, 1)` | Unsigned integer less-than (<) |
| 117 | `0x14b0e95` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x1000009c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 118 | `0x14b0e95` | **SUBPIECE** | `(register, 0x9, 1)` | `(unique, 0x100000a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 119 | `0x14b0e95` | **INT_RIGHT** | `(unique, 0x1000009c, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x14b0e95` | **INT_RIGHT** | `(unique, 0x100000a0, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 121 | `0x14b0e9c` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0x14b0e9c` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 123 | `0x14b0e9c` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x14b0e9f` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 125 | `0x14b0e9f` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 126 | `0x14b0e9f` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 127 | `0x14b0ea3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 128 | `0x14b0ea4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 129 | `0x14b0ea4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x14b0ea4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x14b0ea6` | **CBRANCH** | `` | `(ram, 0x14b0e6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x14b0ea8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cc, 4)` | Load value from memory address |
| 133 | `0x14b0ea8` | **CAST** | `(unique, 0x100000cc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x14b0eaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d0, 4)` | Load value from memory address |
| 135 | `0x14b0eaa` | **CAST** | `(unique, 0x100000d0, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x14b0eac` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 1), (register, 0x4, 1)` | Unsigned integer less-than (<) |
| 137 | `0x14b0eac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (register, 0x4, 1)` | Integer inequality comparison (!=) |
| 138 | `0x14b0eac` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 139 | `0x14b0eac` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 140 | `0x14b0eae` | **CBRANCH** | `` | `(ram, 0x14b0e97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x14b0eb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x14b0eb3` | **CBRANCH** | `` | `(ram, 0x14b0ed1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 143 | `0x14b0eb3` | **COPY** | `(unique, 0x10000062, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x14b0eb5` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x9, 1), (register, 0x5, 1)` | Unsigned integer less-than (<) |
| 145 | `0x14b0eb5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x9, 1), (register, 0x5, 1)` | Integer inequality comparison (!=) |
| 146 | `0x14b0eb5` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x100000a4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 147 | `0x14b0eb5` | **SUBPIECE** | `(register, 0x9, 1)` | `(unique, 0x100000a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 148 | `0x14b0eb5` | **INT_RIGHT** | `(unique, 0x100000a4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 149 | `0x14b0eb5` | **INT_RIGHT** | `(unique, 0x100000a8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 150 | `0x14b0eb7` | **CBRANCH** | `` | `(ram, 0x14b0e97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x14b0eb9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x14b0ebc` | **CBRANCH** | `` | `(ram, 0x14b0ed1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 153 | `0x14b0ebc` | **COPY** | `(unique, 0x10000066, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x14b0ebe` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| | | | | | |
| 155 | `0x14b0ec4` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| | | | | | |
| 156 | `0x14b0eca` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 157 | `0x14b0eca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x14b0ecc` | **CBRANCH** | `` | `(ram, 0x14b0e97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x14b0ece` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer subtraction |
| | | | | | |
| 160 | `0x14b0ed1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000062, 4), (unique, 0x10000066, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x14b0ed3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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