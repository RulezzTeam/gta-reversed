# P-code Listing: `FUN_006df3d9`

> **Function:** `FUN_006df3d9` | **Entry:** `0x6df3d9` | **Total ops:** 86

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_004185a0` | `0x4185a0` | — | [method.md](../FUN_004185a0_0x4185a0/method.md) | No |
| `thunk_FUN_0156deb0` | `0x40f810` | — | [method.md](../thunk_FUN_0156deb0_0x40f810/method.md) | No |
| `thunk_FUN_015697f0` | `0x40f7c0` | — | [method.md](../thunk_FUN_015697f0_0x40f7c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint * | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6df3db` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 1), (register, 0x0, 1)` | Signed integer less-than (<) |
| 1 | `0x6df3db` | **CBRANCH** | `` | `(ram, 0x6df3ed, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6df3dd` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x6df3e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 4 | `0x6df3e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| 5 | `0x6df3e0` | **PTRSUB** | `(unique, 0x10000074, 4)` | `(const, 0x0, 4), (const, 0xc1cc08, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6df3e0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000074, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x6df3e7` | **CBRANCH** | `` | `(ram, 0x6df3ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6df3e9` | **INT_SRIGHT** | `(register, 0x1, 3)` | `(register, 0x0, 1), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| 9 | `0x6df3e9` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 10 | `0x6df3ec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 11 | `0x6df3ee` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x6df3f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 13 | `0x6df3f0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x6df3f0` | **PTRSUB** | `(unique, 0x10000078, 4)` | `(const, 0x0, 4), (const, 0xc1cc08, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x6df3f0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000078, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x6df3f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x6df3f9` | **CBRANCH** | `` | `(ram, 0x6df406, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x6df3fb` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 19 | `0x6df3ff` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 20 | `0x6df3ff` | **CBRANCH** | `` | `(ram, 0x6df3f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x6df402` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x6df405` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 23 | `0x6df406` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(register, 0x18, 4), (const, 0x40, 4)` | Integer addition |
| 24 | `0x6df406` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x6df406` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6df40a` | **PTRSUB** | `(unique, 0x1000007c, 4)` | `(const, 0x0, 4), (const, 0xc1cc08, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x6df40a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007c, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x6df412` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise OR |
| | | | | | |
| 29 | `0x6df418` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(register, 0x18, 4), (const, 0x48b, 4)` | Integer addition |
| 30 | `0x6df418` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 31 | `0x6df418` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 32 | `0x6df418` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6df41e` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(register, 0x18, 4), (const, 0x40, 4)` | Integer addition |
| 34 | `0x6df41e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 35 | `0x6df41e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6df424` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x18, 4)` | Store value to memory address |
| | | | | | |
| 37 | `0x6df426` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6f00, 4)` | Direct function call |
| | | | | | |
| 38 | `0x6df42e` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0xc, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 39 | `0x6df431` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000080, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 40 | `0x6df431` | **PTRSUB** | `(unique, 0x10000080, 4)` | `(const, 0x0, 4), (const, 0xc1cc78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x6df438` | **CALL** | `` | `(ram, 0x4185a0, 8), (unique, 0x6800, 4)` | Direct function call |
| | | | | | |
| 42 | `0x6df43d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x6df43d` | **PTRSUB** | `(unique, 0x10000084, 4)` | `(const, 0x0, 4), (const, 0xc1cca4, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x6df43d` | **INT_MULT** | `(unique, 0x10000094, 4)` | `(register, 0xc, 4), (const, 0xc, 4)` | Integer multiplication |
| 45 | `0x6df43d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000084, 4), (unique, 0x10000094, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x6df446` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x6df448` | **CBRANCH** | `` | `(ram, 0x6df451, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x6df44c` | **CALL** | `` | `(ram, 0x40f810, 8)` | Direct function call |
| | | | | | |
| 49 | `0x6df451` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 50 | `0x6df451` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x6df451` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 52 | `0x6df451` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6df455` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 54 | `0x6df455` | **PTRSUB** | `(unique, 0x1000005c, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x6df455` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005c, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x6df45c` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 57 | `0x6df45c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x6df45c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x6df462` | **CALL** | `` | `(ram, 0x40f7c0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 60 | `0x6df46b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 61 | `0x6df472` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000060, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6df472` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b8, 4), (const, 0x42c...` | Store value to memory address |
| 63 | `0x6df472` | **PTRSUB** | `(unique, 0x10000060, 4)` | `(const, 0x0, 4), (const, 0xc1cb68, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x6df472` | **CAST** | `(unique, 0x100000b8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6df47c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000064, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6df47c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000bc, 4), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x6df47c` | **PTRSUB** | `(unique, 0x10000064, 4)` | `(const, 0x0, 4), (const, 0xc1cb78, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x6df47c` | **CAST** | `(unique, 0x100000bc, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x6df482` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000068, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6df482` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c0, 4), (const, 0x0, 4)` | Store value to memory address |
| 71 | `0x6df482` | **PTRSUB** | `(unique, 0x10000068, 4)` | `(const, 0x0, 4), (const, 0xc1cb7c, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x6df482` | **CAST** | `(unique, 0x100000c0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x6df488` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000006c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6df488` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c4, 4), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x6df488` | **PTRSUB** | `(unique, 0x1000006c, 4)` | `(const, 0x0, 4), (const, 0xc1cb80, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x6df488` | **CAST** | `(unique, 0x100000c4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x6df48e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000070, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x6df48e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c8, 4), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x6df48e` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0xc1cb84, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x6df48e` | **CAST** | `(unique, 0x100000c8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x6df494` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 82 | `0x6df494` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 83 | `0x6df494` | **INT_RIGHT** | `(unique, 0x100000a0, 4)` | `(unique, 0x100000cc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x6df494` | **CAST** | `(unique, 0x100000cc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x6df497` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |