# P-code Listing: `FUN_007dc9b0`

> **Function:** `FUN_007dc9b0` | **Entry:** `0x7dc9b0` | **Total ops:** 104

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007d2be0` | `0x7d2be0` | — | [method.md](../FUN_007d2be0_0x7d2be0/method.md) | No |
| `FUN_007d2e10` | `0x7d2e10` | — | [method.md](../FUN_007d2e10_0x7d2e10/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dc9b0` | **COPY** | `(unique, 0x100000ff, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x7dc9b0` | **COPY** | `(unique, 0x10000107, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7dc9bc` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(stack, 0x4, 4), (const, 0x118, 4)` | Integer addition |
| 3 | `0x7dc9bc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x7dc9bc` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x7dc9bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7dc9c5` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(stack, 0xc, 4), (unique, 0x1000010f, 4)` | Signed integer less-than-or-equal (<=) |
| 7 | `0x7dc9c5` | **CBRANCH** | `` | `(ram, 0x7dc9d8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7dc9c5` | **CAST** | `(unique, 0x1000010f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7dc9cd` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100000d0, 4)` | Direct function call |
| 10 | `0x7dc9cd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7dc9cd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7dc9cd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7dc9cd` | **PTRSUB** | `(unique, 0x100000d0, 4)` | `(const, 0x0, 4), (const, 0x8e0064, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x7dc9d7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x7dc9d8` | **INT_MULT** | `(unique, 0x100000b6, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 16 | `0x7dc9e6` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000e5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x7dc9e6` | **INT_RIGHT** | `(unique, 0x100000e5, 4)` | `(unique, 0x10000113, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x7dc9e6` | **CAST** | `(unique, 0x10000113, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7dc9ea` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100000e9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x7dc9ea` | **PIECE** | `(stack, 0xc, 2)` | `(register, 0x8, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 21 | `0x7dc9ea` | **INT_RIGHT** | `(unique, 0x100000e9, 4)` | `(unique, 0x10000117, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x7dc9ea` | **CAST** | `(unique, 0x10000117, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7dc9f0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x7dc9fb` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000ed, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 25 | `0x7dc9fb` | **PIECE** | `(stack, 0xc, 3)` | `(register, 0x4, 1), (stack, 0xc, 2)` | Concatenate two values into a larger one |
| 26 | `0x7dc9fb` | **INT_RIGHT** | `(unique, 0x100000ed, 4)` | `(unique, 0x1000011b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x7dc9fb` | **CAST** | `(unique, 0x1000011b, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7dc9ff` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x100000b6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 29 | `0x7dc9ff` | **PIECE** | `(stack, 0xc, 4)` | `(register, 0x0, 1), (stack, 0xc, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 30 | `0x7dca03` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 31 | `0x7dca03` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7dca03` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7dca03` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x7dca10` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100000ff, 4), (unique, 0x1...` | Direct function call |
| 35 | `0x7dca10` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7dca10` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7dca10` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7dca10` | **PTRSUB** | `(unique, 0x100000c8, 4)` | `(const, 0x0, 4), (const, 0x88311c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x7dca16` | **CALL** | `` | `(ram, 0x7d2e10, 8), (unique, 0x100000ff, 4)` | Direct function call |
| 40 | `0x7dca16` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7dca16` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7dca16` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x7dca23` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x100000ff, 4), (unique, 0x1...` | Direct function call |
| 44 | `0x7dca23` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7dca23` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7dca23` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7dca23` | **PTRSUB** | `(unique, 0x100000cc, 4)` | `(const, 0x0, 4), (const, 0x88311c, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x7dca23` | **COPY** | `(unique, 0x10000103, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x7dca2b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x7dca2f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000107, 4)` | Signed integer less-than (<) |
| 51 | `0x7dca2f` | **CBRANCH** | `` | `(ram, 0x7dca6d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x7dca36` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7dca36` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7dca36` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7dca36` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x7dca38` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x7dca3c` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 58 | `0x7dca3c` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x10000103, 4), (unique, 0x7700, 4)` | Integer addition |
| 59 | `0x7dca3c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 60 | `0x7dca3c` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7dca4a` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000f1, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 62 | `0x7dca4a` | **INT_RIGHT** | `(unique, 0x100000f1, 2)` | `(unique, 0x10000123, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x7dca4a` | **CAST** | `(unique, 0x10000123, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7dca4e` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 65 | `0x7dca4e` | **SUBPIECE** | `(stack, 0x6, 2)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 66 | `0x7dca4e` | **PIECE** | `(stack, 0x4, 2)` | `(register, 0x0, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 67 | `0x7dca4e` | **PIECE** | `(stack, 0x4, 4)` | `(stack, 0x6, 2), (stack, 0x4, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 68 | `0x7dca52` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x100000ff, 4), (unique, 0x7...` | Direct function call |
| 69 | `0x7dca52` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7dca52` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7dca52` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x7dca57` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x7dca5f` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100000ff, 4), (unique, 0x7...` | Direct function call |
| 74 | `0x7dca5f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7dca5f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7dca5f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x7dca67` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 78 | `0x7dca6a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x10000107, 4)` | Signed integer less-than (<) |
| 79 | `0x7dca6a` | **CBRANCH** | `` | `(ram, 0x7dca36, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x7dca6d` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x100000ff, 4), (const, 0x110, 4)` | Integer addition |
| 81 | `0x7dca6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x7dca6d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7dca6d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7dca6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x7dca7f` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000f3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 86 | `0x7dca7f` | **INT_RIGHT** | `(unique, 0x100000f3, 4)` | `(unique, 0x10000129, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x7dca7f` | **CAST** | `(unique, 0x10000129, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7dca83` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100000f7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 89 | `0x7dca83` | **PIECE** | `(stack, 0xc, 2)` | `(register, 0x8, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 90 | `0x7dca83` | **INT_RIGHT** | `(unique, 0x100000f7, 4)` | `(unique, 0x1000012d, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x7dca83` | **CAST** | `(unique, 0x1000012d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7dca89` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x7dca92` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000fb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 94 | `0x7dca92` | **PIECE** | `(stack, 0xc, 3)` | `(register, 0x4, 1), (stack, 0xc, 2)` | Concatenate two values into a larger one |
| 95 | `0x7dca92` | **INT_RIGHT** | `(unique, 0x100000fb, 4)` | `(unique, 0x10000131, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 96 | `0x7dca92` | **CAST** | `(unique, 0x10000131, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x7dca96` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 98 | `0x7dca96` | **PIECE** | `(stack, 0xc, 4)` | `(register, 0x0, 1), (stack, 0xc, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 99 | `0x7dca9a` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100000ff, 4), (unique, 0x7...` | Direct function call |
| 100 | `0x7dca9a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7dca9a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7dca9a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x7dcaa5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |