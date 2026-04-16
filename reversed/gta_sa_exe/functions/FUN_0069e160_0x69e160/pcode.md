# P-code Listing: `FUN_0069e160`

> **Function:** `FUN_0069e160` | **Entry:** `0x69e160` | **Total ops:** 264

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0069dbd0` | `0x69dbd0` | — | [method.md](../FUN_0069dbd0_0x69dbd0/method.md) | No |
| `FUN_005303d0` | `0x5303d0` | — | [method.md](../FUN_005303d0_0x5303d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| char[400] | char[400 | — |
| ushort | ushort | — |
| char * | char | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69e16b` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x69e16d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x69e16f` | **CBRANCH** | `` | `(ram, 0x69e351, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x69e175` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x69e17b` | **INT_NOTEQUAL** | `(unique, 0x100000f8, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x69e17e` | **COPY** | `(stack, 0xfffffffffffffcd8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x69e184` | **CBRANCH** | `` | `(ram, 0x69e193, 1), (unique, 0x100000f8, 1)` | Conditional branch based on boolean condition |
| 7 | `0x69e184` | **MULTIEQUAL** | `(unique, 0x100000f9, 4)` | `(unique, 0x10000176, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x69e184` | **MULTIEQUAL** | `(unique, 0x100000fd, 2)` | `(stack, 0xfffffffffffffcd8, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x69e184` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x69e184` | **COPY** | `(unique, 0x10000176, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x69e186` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000f9, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x69e186` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x69e189` | **INT_ADD** | `(register, 0x18, 2)` | `(unique, 0x100000fd, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 14 | `0x69e18a` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000f9, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x69e198` | **COPY** | `(register, 0x4, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x69e19d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x69e19d` | **COPY** | `(unique, 0x1000016e, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x69e1a4` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x69e1a4` | **CBRANCH** | `` | `(ram, 0x69e1a6, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x69e1a4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 21 | `0x69e1a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000010e, 4), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x69e1a4` | **BRANCH** | `` | `(ram, 0x69e1a4, 1)` | Unconditional jump to target address |
| 23 | `0x69e1a4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x69e1a4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000016e, 4), (unique, 0x10000172, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x69e1a4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x69e1a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x69e1a4` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x69e1a4` | **PTRADD** | `(unique, 0x1000010e, 4)` | `(register, 0x1c, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x69e1a4` | **PTRADD** | `(unique, 0x10000112, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x69e1a4` | **PTRADD** | `(unique, 0x10000116, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x69e1a4` | **PTRADD** | `(unique, 0x1000011a, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x69e1a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000112, 4), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x69e1a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000116, 4), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x69e1a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000011a, 4), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x69e1a4` | **COPY** | `(unique, 0x10000172, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x69e1a6` | **COPY** | `(stack, 0xfffffffffffffcd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x69e1aa` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x100000fd, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 38 | `0x69e1aa` | **CBRANCH** | `` | `(ram, 0x69e2e3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x69e1b0` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x14, 4), (const, 0xffff, 4)` | Bitwise AND |
| 40 | `0x69e1b0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x69e1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x69e1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce0, 1)` | `(stack, 0xfffffffffffffce0, 1), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x69e1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x69e1b3` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x69e1b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 46 | `0x69e1b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x69e1bb` | **CBRANCH** | `` | `(ram, 0x69e2c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x69e1c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (unique, 0x100000ac, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x69e1c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x69e1c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6b, 1)` | Integer equality comparison (==) |
| 51 | `0x69e1c1` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 52 | `0x69e1c5` | **CBRANCH** | `` | `(ram, 0x69e2c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x69e1cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (unique, 0x100000b0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x69e1cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x69e1cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7e, 1)` | Integer equality comparison (==) |
| 56 | `0x69e1cb` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 57 | `0x69e1ce` | **CBRANCH** | `` | `(ram, 0x69e2c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x69e1d4` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 59 | `0x69e1d7` | **COPY** | `(unique, 0x1000009b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x69e1dc` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x69e1e0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x69e1e0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x69e1e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x69e1e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce0, 1)` | `(stack, 0xfffffffffffffce0, 1), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x69e1e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x69e1e0` | **MULTIEQUAL** | `(unique, 0x10000097, 1)` | `(unique, 0x1000009b, 1), (unique, 0x1000009a, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x69e1e6` | **CBRANCH** | `` | `(ram, 0x69e2d8, 1), (unique, 0x10000097, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x69e1ec` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 69 | `0x69e1f2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 70 | `0x69e1f2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a0, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 71 | `0x69e1f2` | **PTRSUB** | `(unique, 0x100000a0, 4)` | `(const, 0x0, 4), (const, 0xb703bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x69e1fb` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x69e1fd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 74 | `0x69e1fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x69e200` | **CBRANCH** | `` | `(ram, 0x69e2ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 76 | `0x69e200` | **COPY** | `(unique, 0x1000012e, 4)` | `(unique, 0x6f00, 4)` | Direct copy/assignment of a value |
| 77 | `0x69e200` | **COPY** | `(unique, 0x1000013a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x69e206` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 79 | `0x69e206` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000012e, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x69e206` | **MULTIEQUAL** | `(unique, 0x10000142, 4)` | `(unique, 0x1000013a, 4), (unique, 0x1000013e, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x69e206` | **COPY** | `(register, 0x18, 4)` | `(unique, 0x10000142, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x69e207` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x69e208` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 84 | `0x69e208` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x69e20b` | **CBRANCH** | `` | `(ram, 0x69e206, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 86 | `0x69e20b` | **COPY** | `(unique, 0x1000013e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x69e20d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 88 | `0x69e20d` | **SUBPIECE** | `(register, 0x18, 2)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 89 | `0x69e210` | **CBRANCH** | `` | `(ram, 0x69e2ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x69e216` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x14, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 91 | `0x69e21b` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x69e21f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x69dbd0, 8), (unique, 0x6c00, 4), (unique, 0x6f00,...` | Direct function call |
| 93 | `0x69e21f` | **INDIRECT** | `(stack, 0xfffffffffffffce0, 1)` | `(stack, 0xfffffffffffffce0, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x69e21f` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x69e227` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x69e229` | **CBRANCH** | `` | `(ram, 0x69e2b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x69e236` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x18, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 98 | `0x69e239` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 99 | `0x69e23b` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x69e23b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 101 | `0x69e23b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x69e23f` | **CBRANCH** | `` | `(ram, 0x69e2b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x69e246` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x69e254` | **COPY** | `(unique, 0x10000099, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x69e259` | **CALL** | `` | `(ram, 0x5303d0, 8), (register, 0xc, 4), (unique, 0x7f00, ...` | Direct function call |
| 106 | `0x69e259` | **INDIRECT** | `(stack, 0xfffffffffffffce0, 1)` | `(stack, 0xfffffffffffffce0, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x69e259` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x69e265` | **COPY** | `(register, 0x4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x69e267` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x69e269` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer addition |
| 111 | `0x69e269` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 112 | `0x69e26d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x69e274` | **CBRANCH** | `` | `(ram, 0x69e2b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x69e276` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x69e276` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x69e276` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7f00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x69e276` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x69e279` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 119 | `0x69e27a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x69e27b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 121 | `0x69e27d` | **CBRANCH** | `` | `(ram, 0x69e276, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x69e27f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x69e282` | **CBRANCH** | `` | `(ram, 0x69e2b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x69e284` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x69e28b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 126 | `0x69e290` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0xffff, 4)` | Bitwise AND |
| 127 | `0x69e290` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7f00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x69e290` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x69e290` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x69e290` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce0, 1)` | `(stack, 0xfffffffffffffce0, 1), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x69e290` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x69e29d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 133 | `0x69e29f` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 134 | `0x69e2a0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 135 | `0x69e2a0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x69e2a3` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x69e2a4` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 138 | `0x69e2a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x69e2a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 140 | `0x69e2a5` | **INDIRECT** | `(stack, 0xfffffffffffffce0, 1)` | `(stack, 0xfffffffffffffce0, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x69e2a5` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x69e2a5` | **PTRSUB** | `(unique, 0x100000c8, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x69e2a5` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000c8, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x69e2b1` | **CBRANCH** | `` | `(ram, 0x69e290, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x69e2ba` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 146 | `0x69e2ba` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x69e2ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x69e2ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce0, 1)` | `(stack, 0xfffffffffffffce0, 1), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x69e2ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x69e2ba` | **MULTIEQUAL** | `(unique, 0x1000009a, 1)` | `(unique, 0x10000097, 1), (unique, 0x10000097, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x69e2bb` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 2), (const, 0x3b, 2)` | Unsigned integer less-than (<) |
| 152 | `0x69e2bb` | **SUBPIECE** | `(register, 0xc, 2)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 153 | `0x69e2bf` | **CBRANCH** | `` | `(ram, 0x69e1e0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x69e2cb` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 155 | `0x69e2ce` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 156 | `0x69e2cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 157 | `0x69e2cf` | **INDIRECT** | `(stack, 0xfffffffffffffce0, 1)` | `(stack, 0xfffffffffffffce0, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x69e2cf` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x69e2cf` | **PTRSUB** | `(unique, 0x100000d8, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x69e2cf` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000d8, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x69e2d7` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 162 | `0x69e2d8` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 2), (unique, 0x100000fd, 2)` | Unsigned integer less-than (<) |
| 163 | `0x69e2d8` | **SUBPIECE** | `(register, 0x14, 2)` | `(register, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 164 | `0x69e2d8` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x69e2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x69e2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce0, 1)` | `(stack, 0xfffffffffffffce0, 1), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x69e2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x69e2dd` | **CBRANCH** | `` | `(ram, 0x69e1b0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x69e2e3` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0xffff, 4)` | Bitwise AND |
| 170 | `0x69e2e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x69e2e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce0, 1)` | `(stack, 0xfffffffffffffce0, 1), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x69e2e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 173 | `0x69e2e8` | **INDIRECT** | `(stack, 0xfffffffffffffce0, 1)` | `(stack, 0xfffffffffffffce0, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x69e2e8` | **PTRSUB** | `(unique, 0x100000e8, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x69e2e8` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000e8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x69e2f1` | **COPY** | `(register, 0x4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x69e2f3` | **INT_NOTEQUAL** | `(unique, 0x10000101, 1)` | `(unique, 0x1000010b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 178 | `0x69e2f5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 179 | `0x69e2f9` | **CBRANCH** | `` | `(ram, 0x69e309, 1), (unique, 0x10000101, 1)` | Conditional branch based on boolean condition |
| 180 | `0x69e2f9` | **MULTIEQUAL** | `(unique, 0x10000102, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x69e2f9` | **MULTIEQUAL** | `(unique, 0x10000106, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x69e2f9` | **MULTIEQUAL** | `(unique, 0x1000010b, 1)` | `(stack, 0xfffffffffffffce0, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x69e300` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 184 | `0x69e300` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 185 | `0x69e303` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x10000106, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 186 | `0x69e304` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000102, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x69e309` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x69e30b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000106, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 189 | `0x69e30e` | **CBRANCH** | `` | `(ram, 0x69e32f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x69e310` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000106, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 191 | `0x69e317` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x1000005a, 2)` | Zero-extend integer to a larger bit-width |
| 192 | `0x69e317` | **INT_RIGHT** | `(unique, 0x1000005a, 2)` | `(unique, 0x10000106, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 193 | `0x69e31a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 194 | `0x69e31e` | **COPY** | `(unique, 0x10000146, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 195 | `0x69e31e` | **COPY** | `(unique, 0x10000166, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x69e320` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 197 | `0x69e320` | **CBRANCH** | `` | `(ram, 0x69e322, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 198 | `0x69e320` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 199 | `0x69e320` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 200 | `0x69e320` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 201 | `0x69e320` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x1000017a, 4)` | Load value from memory address |
| 202 | `0x69e320` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000017e, 4), (unique, 0x14...` | Store value to memory address |
| 203 | `0x69e320` | **BRANCH** | `` | `(ram, 0x69e320, 1)` | Unconditional jump to target address |
| 204 | `0x69e320` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x69e320` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000146, 4), (unique, 0x1000014a, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x69e320` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000166, 4), (unique, 0x1000016a, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x69e320` | **COPY** | `(unique, 0x1000014a, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 208 | `0x69e320` | **COPY** | `(unique, 0x1000016a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 209 | `0x69e320` | **CAST** | `(unique, 0x1000017a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 210 | `0x69e320` | **CAST** | `(unique, 0x1000017e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x69e324` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 212 | `0x69e327` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x18f, 2), (unique, 0x10000106, 2)` | Unsigned integer less-than (<) |
| 213 | `0x69e327` | **COPY** | `(unique, 0x10000132, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 214 | `0x69e327` | **COPY** | `(unique, 0x10000156, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x69e32b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 216 | `0x69e32b` | **CBRANCH** | `` | `(ram, 0x69e32d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 217 | `0x69e32b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 218 | `0x69e32b` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 219 | `0x69e32b` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 220 | `0x69e32b` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 221 | `0x69e32b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 222 | `0x69e32b` | **BRANCH** | `` | `(ram, 0x69e32b, 1)` | Unconditional jump to target address |
| 223 | `0x69e32b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x69e32b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000132, 4), (unique, 0x10000136, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x69e32b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000156, 4), (unique, 0x1000015a, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x69e32b` | **COPY** | `(unique, 0x10000136, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 227 | `0x69e32b` | **COPY** | `(unique, 0x1000015a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x69e32d` | **CBRANCH** | `` | `(ram, 0x69e34e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x69e32f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x69e334` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x190, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 231 | `0x69e336` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 232 | `0x69e33c` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x69e340` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 234 | `0x69e343` | **COPY** | `(unique, 0x1000015e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x69e345` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 236 | `0x69e345` | **CBRANCH** | `` | `(ram, 0x69e347, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 237 | `0x69e345` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 238 | `0x69e345` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 239 | `0x69e345` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000011e, 4), (const, 0x0, 1)` | Store value to memory address |
| 240 | `0x69e345` | **BRANCH** | `` | `(ram, 0x69e345, 1)` | Unconditional jump to target address |
| 241 | `0x69e345` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x69e345` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000015e, 4), (unique, 0x10000162, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x69e345` | **PTRADD** | `(unique, 0x1000011e, 4)` | `(register, 0x1c, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 244 | `0x69e345` | **PTRADD** | `(unique, 0x10000122, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 245 | `0x69e345` | **PTRADD** | `(unique, 0x10000126, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 246 | `0x69e345` | **PTRADD** | `(unique, 0x1000012a, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 247 | `0x69e345` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000122, 4), (const, 0x0, 1)` | Store value to memory address |
| 248 | `0x69e345` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000126, 4), (const, 0x0, 1)` | Store value to memory address |
| 249 | `0x69e345` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000012a, 4), (const, 0x0, 1)` | Store value to memory address |
| 250 | `0x69e345` | **COPY** | `(unique, 0x10000162, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x69e349` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 252 | `0x69e349` | **COPY** | `(unique, 0x1000014e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x69e34c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 254 | `0x69e34c` | **CBRANCH** | `` | `(ram, 0x69e34e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 255 | `0x69e34c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 256 | `0x69e34c` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 257 | `0x69e34c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 1)` | Store value to memory address |
| 258 | `0x69e34c` | **BRANCH** | `` | `(ram, 0x69e34c, 1)` | Unconditional jump to target address |
| 259 | `0x69e34c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x69e34c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000014e, 4), (unique, 0x10000152, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x69e34c` | **COPY** | `(unique, 0x10000152, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x69e358` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 263 | `0x69e358` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |