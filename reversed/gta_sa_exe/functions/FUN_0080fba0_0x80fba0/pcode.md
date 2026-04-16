# P-code Listing: `FUN_0080fba0`

> **Function:** `FUN_0080fba0` | **Entry:** `0x80fba0` | **Total ops:** 89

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
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80fba6` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x80fba8` | **LOAD** | `(unique, 0x10000055, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 2 | `0x80fba8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x80fbaa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x80fbac` | **CBRANCH** | `` | `(ram, 0x80fc1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x80fbb0` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x80fbb0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x80fbb0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x80fbb2` | **COPY** | `(unique, 0x10000045, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x80fbb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 10 | `0x80fbb4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000045, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x80fbb4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000022, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x80fbb6` | **INT_NOTEQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0x1000001d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x80fbb8` | **CBRANCH** | `` | `(ram, 0x80fbc7, 1), (unique, 0x10000021, 1)` | Conditional branch based on boolean condition |
| 14 | `0x80fbb8` | **MULTIEQUAL** | `(unique, 0x1000001d, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x80fbb8` | **MULTIEQUAL** | `(unique, 0x10000022, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x80fbba` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x1000001d, 4), (const, 0x14, 4)` | Integer addition |
| 17 | `0x80fbba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x80fbba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x80fbbd` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(unique, 0x1000001d, 4), (const, 0x10, 4)` | Integer addition |
| 20 | `0x80fbbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x80fbbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x80fbc0` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 23 | `0x80fbc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x80fbc0` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x10000022, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 25 | `0x80fbc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x80fbc7` | **LOAD** | `(unique, 0x10000069, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x80fbc7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x80fbc7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x80fbca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x80fbcc` | **CBRANCH** | `` | `(ram, 0x80fbb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x80fbce` | **INT_NOTEQUAL** | `(unique, 0x1000002a, 1)` | `(unique, 0x10000033, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x80fbce` | **INT_AND** | `(unique, 0x10000033, 4)` | `(unique, 0x1000002b, 4), (const, 0x1, 4)` | Bitwise AND |
| 33 | `0x80fbce` | **COPY** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x80fbd1` | **CBRANCH** | `` | `(ram, 0x80fbdb, 1), (unique, 0x1000002a, 1)` | Conditional branch based on boolean condition |
| 35 | `0x80fbd1` | **MULTIEQUAL** | `(unique, 0x10000026, 4)` | `(unique, 0x1000002f, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x80fbd1` | **MULTIEQUAL** | `(unique, 0x1000002b, 4)` | `(unique, 0x10000022, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x80fbd3` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000002b, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 38 | `0x80fbd5` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000026, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 39 | `0x80fbdb` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x14, 4), (unique, 0x10000026, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 40 | `0x80fbdd` | **CBRANCH** | `` | `(ram, 0x80fbe2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 41 | `0x80fbdd` | **COPY** | `(unique, 0x1000004d, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x80fbdf` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 43 | `0x80fbe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 44 | `0x80fbe4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000049, 4), (unique, 0x1000004d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x80fbe4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (unique, 0x6600...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x80fbe6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x80fbe8` | **CBRANCH** | `` | `(ram, 0x80fc01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x80fbef` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 49 | `0x80fbef` | **INT_LEFT** | `(register, 0x18, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 50 | `0x80fbef` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000026, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 51 | `0x80fbf1` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 52 | `0x80fbf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x80fbf1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x80fbf1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x80fbf4` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 56 | `0x80fbf4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 57 | `0x80fbf4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x80fbf7` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 59 | `0x80fbf7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x80fbf7` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise OR |
| 61 | `0x80fbf7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 62 | `0x80fbf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x80fbfa` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 64 | `0x80fbfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x80fbfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x80fbfd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x80fbff` | **CBRANCH** | `` | `(ram, 0x80fbf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x80fc01` | **LOAD** | `(unique, 0x1000007d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x80fc01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x80fc01` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x80fc04` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x80fc06` | **CBRANCH** | `` | `(ram, 0x80fbe4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 73 | `0x80fc06` | **COPY** | `(unique, 0x10000049, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x80fc08` | **LOAD** | `(unique, 0x10000081, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x80fc08` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x80fc08` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x80fc0b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x80fc0d` | **CBRANCH** | `` | `(ram, 0x80fbb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x80fc15` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x80fc17` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 81 | `0x80fc17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 82 | `0x80fc17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x80fc1c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 84 | `0x80fc21` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x80fc23` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 86 | `0x80fc23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x80fc23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x80fc28` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_OR** | Bitwise OR |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |