# P-code Listing: `FUN_007daf10`

> **Function:** `FUN_007daf10` | **Entry:** `0x7daf10` | **Total ops:** 140

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007d2be0` | `0x7d2be0` | — | [method.md](../FUN_007d2be0_0x7d2be0/method.md) | No |
| `FUN_007d2e10` | `0x7d2e10` | — | [method.md](../FUN_007d2e10_0x7d2e10/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| char * | char | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7daf10` | **COPY** | `(unique, 0x1000010f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x7daf10` | **COPY** | `(unique, 0x10000113, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7daf1a` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(stack, 0x4, 4), (const, 0x1e0, 4)` | Integer addition |
| 3 | `0x7daf1a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x7daf1a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x7daf1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x7daf1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7daf21` | **CBRANCH** | `` | `(ram, 0x7daf27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7daf23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x7daf25` | **CBRANCH** | `` | `(ram, 0x7daf2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7daf2d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x100, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| 11 | `0x7daf2d` | **CBRANCH** | `` | `(ram, 0x7daf47, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7daf2f` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(stack, 0x4, 4), (const, 0x126, 4)` | Integer addition |
| 13 | `0x7daf2f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x7daf2f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7daf35` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x8dfdc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x7daf3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x7daf3d` | **CBRANCH** | `` | `(ram, 0x7daf56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7daf3f` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x100000e3, 4)` | Direct function call |
| 19 | `0x7daf3f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7daf3f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7daf3f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7daf3f` | **PTRSUB** | `(unique, 0x100000e3, 4)` | `(const, 0x0, 4), (const, 0x8dfdc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x7daf47` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x1000010f, 4), (const, 0x126, 4)` | Integer addition |
| 24 | `0x7daf47` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x7daf47` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 26 | `0x7daf47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x7daf47` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7daf47` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7daf47` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7daf47` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7daf4e` | **CBRANCH** | `` | `(ram, 0x7daf61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7daf50` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x8dfd90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x7daf56` | **CALL** | `` | `(ram, 0x7d3510, 8), (unique, 0x1000010f, 4), (stack, 0xff...` | Direct function call |
| 34 | `0x7daf56` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7daf56` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7daf56` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7daf56` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7daf56` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7daf56` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7daf56` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x7daf60` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 42 | `0x7daf61` | **INT_MULT** | `(unique, 0x100000c6, 4)` | `(unique, 0x10000113, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 43 | `0x7daf71` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000f7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 44 | `0x7daf71` | **INT_RIGHT** | `(unique, 0x100000f7, 4)` | `(unique, 0x10000123, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x7daf71` | **CAST** | `(unique, 0x10000123, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7daf75` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100000fb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 47 | `0x7daf75` | **PIECE** | `(stack, 0xc, 2)` | `(register, 0x8, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 48 | `0x7daf75` | **INT_RIGHT** | `(unique, 0x100000fb, 4)` | `(unique, 0x10000127, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x7daf75` | **CAST** | `(unique, 0x10000127, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7daf7b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x7daf84` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x1000010f, 4), (const, 0x118, 4)` | Integer addition |
| 52 | `0x7daf84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 2)` | Store value to memory address |
| 53 | `0x7daf84` | **SUBPIECE** | `(register, 0x14, 2)` | `(unique, 0x10000113, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 54 | `0x7daf84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7daf8b` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000ff, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 56 | `0x7daf8b` | **PIECE** | `(stack, 0xc, 3)` | `(register, 0x4, 1), (stack, 0xc, 2)` | Concatenate two values into a larger one |
| 57 | `0x7daf8b` | **INT_RIGHT** | `(unique, 0x100000ff, 4)` | `(unique, 0x1000012f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x7daf8b` | **CAST** | `(unique, 0x1000012f, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7daf8f` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x100000c6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 60 | `0x7daf8f` | **PIECE** | `(stack, 0xc, 4)` | `(register, 0x0, 1), (stack, 0xc, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 61 | `0x7daf93` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x1000010f, 4), (unique, 0x7...` | Direct function call |
| 62 | `0x7daf93` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7daf93` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7daf93` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x7dafa0` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x1000010f, 4), (unique, 0x1...` | Direct function call |
| 66 | `0x7dafa0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7dafa0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7dafa0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7dafa0` | **PTRSUB** | `(unique, 0x100000db, 4)` | `(const, 0x0, 4), (const, 0x8830fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x7dafa6` | **CALL** | `` | `(ram, 0x7d2e10, 8), (unique, 0x1000010f, 4)` | Direct function call |
| 71 | `0x7dafa6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7dafa6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7dafa6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x7dafb3` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x1000010f, 4), (unique, 0x1...` | Direct function call |
| 75 | `0x7dafb3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7dafb3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7dafb3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7dafb3` | **PTRSUB** | `(unique, 0x100000df, 4)` | `(const, 0x0, 4), (const, 0x8830fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x7dafbb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000113, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x7dafbd` | **CBRANCH** | `` | `(ram, 0x7dafff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x7dafc4` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer addition |
| 82 | `0x7dafc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x7dafc7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7dafc7` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000113, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7dafc7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7dafc7` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x7dafc7` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x7dafc7` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x7dafca` | **LOAD** | `(unique, 0x100000d9, 2)` | `(const, 0x1a1, 4), (unique, 0x10000137, 4)` | Load value from memory address |
| 90 | `0x7dafca` | **CAST** | `(unique, 0x10000137, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7dafcd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 92 | `0x7dafd3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x7dafdf` | **SUBPIECE** | `(stack, 0x7, 1)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 94 | `0x7dafdf` | **PIECE** | `(stack, 0x4, 3)` | `(unique, 0x17000, 1), (unique, 0x100000d9, 2)` | Concatenate two values into a larger one |
| 95 | `0x7dafdf` | **PIECE** | `(stack, 0x4, 4)` | `(stack, 0x7, 1), (stack, 0x4, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 96 | `0x7dafe3` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x1000010f, 4), (unique, 0x7...` | Direct function call |
| 97 | `0x7dafe3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7dafe3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7dafe3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x7dafe8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x7daff0` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x1000010f, 4), (unique, 0x7...` | Direct function call |
| 102 | `0x7daff0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7daff0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7daff0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x7daff8` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x7daffb` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer subtraction |
| 107 | `0x7daffb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x7daffc` | **CBRANCH** | `` | `(ram, 0x7dafc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x7dafff` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(unique, 0x1000010f, 4), (const, 0x110, 4)` | Integer addition |
| 110 | `0x7dafff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x7dafff` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x7dafff` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7dafff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7db011` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000103, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 115 | `0x7db011` | **INT_RIGHT** | `(unique, 0x10000103, 4)` | `(unique, 0x1000013f, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 116 | `0x7db011` | **CAST** | `(unique, 0x1000013f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x7db015` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000107, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 118 | `0x7db015` | **PIECE** | `(stack, 0xc, 2)` | `(register, 0x8, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 119 | `0x7db015` | **INT_RIGHT** | `(unique, 0x10000107, 4)` | `(unique, 0x10000143, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x7db015` | **CAST** | `(unique, 0x10000143, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x7db01b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x7db024` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000010b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 123 | `0x7db024` | **PIECE** | `(stack, 0xc, 3)` | `(register, 0x4, 1), (stack, 0xc, 2)` | Concatenate two values into a larger one |
| 124 | `0x7db024` | **INT_RIGHT** | `(unique, 0x1000010b, 4)` | `(unique, 0x10000147, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 125 | `0x7db024` | **CAST** | `(unique, 0x10000147, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x7db028` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 127 | `0x7db028` | **PIECE** | `(stack, 0xc, 4)` | `(register, 0x0, 1), (stack, 0xc, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 128 | `0x7db02c` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x1000010f, 4), (unique, 0x7...` | Direct function call |
| 129 | `0x7db02c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7db02c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7db02c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x7db031` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(unique, 0x1000010f, 4), (const, 0x68, 4)` | Integer addition |
| 133 | `0x7db031` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x7db031` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x7db037` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 136 | `0x7db039` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x1000010f, 4), (const, 0x68, 4)` | Integer addition |
| 137 | `0x7db039` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 138 | `0x7db039` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x7db03e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |