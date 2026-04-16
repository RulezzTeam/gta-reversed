# P-code Listing: `FUN_01156f50`

> **Function:** `FUN_01156f50` | **Entry:** `0x1156f50` | **Total ops:** 145

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort[4] | ushort[4 | — |
| int | int | — |
| uint | uint | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1156f5c` | **COPY** | `(stack, 0xfffffffffffffff8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1156f61` | **COPY** | `(stack, 0xfffffffffffffffa, 2)` | `(const, 0x8000, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1156f66` | **COPY** | `(stack, 0xfffffffffffffffc, 2)` | `(const, 0x8000, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1156f6b` | **COPY** | `(stack, 0xfffffffffffffffe, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1156f70` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1156f72` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x1156f74` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x1156f77` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 8 | `0x1156f77` | **PTRSUB** | `(unique, 0x10000024, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x1156f77` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000024, 4), (register, 0x0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x1156f7c` | **INT_OR** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (register, 0x8, 2)` | Bitwise OR |
| 11 | `0x1156f7c` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 12 | `0x1156f7f` | **INT_RIGHT** | `(register, 0x0, 2)` | `(unique, 0x10000160, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x1156f7f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x1156f7f` | **CAST** | `(unique, 0x10000160, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x1156f84` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x1156f87` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 17 | `0x1156f87` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x1156f87` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000034, 4), (register, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x1156f8c` | **INT_OR** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | Bitwise OR |
| | | | | | |
| 20 | `0x1156f8f` | **INT_RIGHT** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x1156f8f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 22 | `0x1156f94` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 23 | `0x1156f97` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 24 | `0x1156f97` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x1156f97` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000044, 4), (register, 0x0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x1156f9c` | **INT_OR** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (register, 0x4, 2)` | Bitwise OR |
| | | | | | |
| 27 | `0x1156f9f` | **INT_RIGHT** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x1156f9f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 29 | `0x1156fa4` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 30 | `0x1156fa7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 31 | `0x1156fa7` | **PTRSUB** | `(unique, 0x10000054, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x1156fa7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000054, 4), (register, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x1156fac` | **INT_OR** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | Bitwise OR |
| | | | | | |
| 34 | `0x1156faf` | **INT_RIGHT** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x1156faf` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 36 | `0x1156fb4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 37 | `0x1156fb7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 38 | `0x1156fb7` | **PTRSUB** | `(unique, 0x10000064, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x1156fb7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000064, 4), (register, 0x0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x1156fbc` | **INT_OR** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (register, 0x4, 2)` | Bitwise OR |
| | | | | | |
| 41 | `0x1156fbf` | **INT_RIGHT** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x1156fbf` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 43 | `0x1156fc4` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 44 | `0x1156fc7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 45 | `0x1156fc7` | **PTRSUB** | `(unique, 0x10000074, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x1156fc7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000074, 4), (register, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x1156fcc` | **INT_OR** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | Bitwise OR |
| | | | | | |
| 48 | `0x1156fcf` | **INT_RIGHT** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x1156fcf` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 50 | `0x1156fd4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 51 | `0x1156fd7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 52 | `0x1156fd7` | **PTRSUB** | `(unique, 0x10000084, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x1156fd7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000084, 4), (register, 0x0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x1156fdc` | **INT_OR** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (register, 0x4, 2)` | Bitwise OR |
| | | | | | |
| 55 | `0x1156fdf` | **INT_RIGHT** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x1156fdf` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 57 | `0x1156fe4` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 58 | `0x1156fe7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 59 | `0x1156fe7` | **PTRSUB** | `(unique, 0x10000094, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x1156fe7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000094, 4), (register, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x1156fec` | **INT_OR** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | Bitwise OR |
| | | | | | |
| 62 | `0x1156fef` | **INT_RIGHT** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 63 | `0x1156ff2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 2)` | Store value to memory address |
| 64 | `0x1156ff2` | **PTRSUB** | `(unique, 0x10000018, 4)` | `(const, 0x0, 4), (const, 0x14238c0, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x1156ff2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000018, 4), (register, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x1156ffa` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 67 | `0x1157001` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000162, 4), (const, 0x200, 4)` | Signed integer less-than (<) |
| 68 | `0x1157001` | **CBRANCH** | `` | `(ram, 0x1156f72, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 69 | `0x1157001` | **CAST** | `(unique, 0x10000162, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x1157007` | **COPY** | `(stack, 0xfffffffffffffff8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x115700c` | **COPY** | `(stack, 0xfffffffffffffffe, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x1157012` | **COPY** | `(stack, 0xfffffffffffffffa, 2)` | `(const, 0x8000, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x1157017` | **COPY** | `(stack, 0xfffffffffffffffc, 2)` | `(const, 0x8000, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x115701c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x1157021` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x1157024` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x1157024` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x1157026` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 79 | `0x1157029` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 80 | `0x1157029` | **PTRSUB** | `(unique, 0x100000c4, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x1157029` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c4, 4), (register, 0x0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x115702d` | **INT_OR** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (register, 0x4, 2)` | Bitwise OR |
| 83 | `0x115702d` | **SUBPIECE** | `(register, 0x4, 2)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 84 | `0x1157030` | **INT_RIGHT** | `(register, 0x0, 2)` | `(unique, 0x10000166, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x1157030` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| 86 | `0x1157030` | **CAST** | `(unique, 0x10000166, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x1157033` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000014, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x1157033` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 89 | `0x1157033` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 90 | `0x1157033` | **PTRSUB** | `(unique, 0x10000014, 4)` | `(const, 0x0, 4), (const, 0x1422f80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x115703b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 92 | `0x115703e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 93 | `0x115703e` | **PTRSUB** | `(unique, 0x100000d0, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x115703e` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d0, 4), (register, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x1157042` | **INT_OR** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | Bitwise OR |
| | | | | | |
| 96 | `0x1157045` | **INT_RIGHT** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 97 | `0x1157045` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 98 | `0x115704a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 99 | `0x115704d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 100 | `0x115704d` | **PTRSUB** | `(unique, 0x100000dc, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x115704d` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100000dc, 4), (register, 0x0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x1157051` | **INT_OR** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (register, 0x4, 2)` | Bitwise OR |
| | | | | | |
| 103 | `0x1157054` | **INT_RIGHT** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x1157054` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 105 | `0x1157059` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 106 | `0x115705c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 107 | `0x115705c` | **PTRSUB** | `(unique, 0x100000e8, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x115705c` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e8, 4), (register, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x1157060` | **INT_OR** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | Bitwise OR |
| | | | | | |
| 110 | `0x1157063` | **INT_RIGHT** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 111 | `0x1157063` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 112 | `0x1157068` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 113 | `0x115706b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 114 | `0x115706b` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x115706b` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f4, 4), (register, 0x0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x115706f` | **INT_OR** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (register, 0x4, 2)` | Bitwise OR |
| | | | | | |
| 117 | `0x1157072` | **INT_RIGHT** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 118 | `0x1157072` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 119 | `0x1157077` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 120 | `0x115707a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 121 | `0x115707a` | **PTRSUB** | `(unique, 0x10000100, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x115707a` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000100, 4), (register, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x115707e` | **INT_OR** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | Bitwise OR |
| | | | | | |
| 124 | `0x1157081` | **INT_RIGHT** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 125 | `0x1157081` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 126 | `0x1157086` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 127 | `0x1157089` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 128 | `0x1157089` | **PTRSUB** | `(unique, 0x1000010c, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x1157089` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000010c, 4), (register, 0x0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x115708d` | **INT_OR** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (register, 0x4, 2)` | Bitwise OR |
| | | | | | |
| 131 | `0x1157090` | **INT_RIGHT** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 132 | `0x1157090` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 133 | `0x1157095` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 134 | `0x1157098` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 135 | `0x1157098` | **PTRSUB** | `(unique, 0x10000118, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x1157098` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000118, 4), (register, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x115709c` | **INT_OR** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | Bitwise OR |
| | | | | | |
| 138 | `0x115709f` | **INT_RIGHT** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 139 | `0x115709f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000168, 2)` | Zero-extend integer to a larger bit-width |
| 140 | `0x115709f` | **CAST** | `(unique, 0x10000168, 2)` | `(register, 0x4, 2)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x11570a2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 142 | `0x11570a9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (const, 0x930, 4)` | Signed integer less-than (<) |
| 143 | `0x11570a9` | **CBRANCH** | `` | `(ram, 0x1157024, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x11570b2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |