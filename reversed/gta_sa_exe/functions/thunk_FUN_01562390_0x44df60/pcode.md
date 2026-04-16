# P-code Listing: `thunk_FUN_01562390`

> **Function:** `thunk_FUN_01562390` | **Entry:** `0x44df60` | **Total ops:** 90

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined8 | undefined8 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44df60` | **COPY** | `(unique, 0x10000057, 4)` | `(ram, 0x96ef80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1562399` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000005b, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2 | `0x1562399` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ef80, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x1562399` | **INT_AND** | `(unique, 0x49800, 4)` | `(ram, 0x96ef80, 4), (const, 0xff, 4)` | Bitwise AND |
| 4 | `0x1562399` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 5 | `0x1562399` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x1562399` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x1562399` | **CAST** | `(unique, 0x1000005b, 4)` | `(ram, 0x96ef80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x156239b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000005f, 4)` | Signed integer less-than (<) |
| 9 | `0x156239b` | **CBRANCH** | `` | `(ram, 0x15623e9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x156239b` | **CAST** | `(unique, 0x1000005f, 4)` | `(ram, 0x96ef80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x15623a3` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x15623a3` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x15623a3` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 14 | `0x15623a3` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x15623a3` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x15623a3` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 17 | `0x15623a3` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44900, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 18 | `0x15623a3` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 19 | `0x15623a3` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x15623a3` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 21 | `0x15623a3` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 22 | `0x15623a3` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x15623a3` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 24 | `0x15623a3` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 25 | `0x15623a3` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x15623a3` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 27 | `0x15623a3` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 28 | `0x15623a3` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 29 | `0x15623a3` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x15623a3` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 31 | `0x15623a3` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 32 | `0x15623a3` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x15623a3` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 34 | `0x15623a3` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 35 | `0x15623a3` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 36 | `0x15623a3` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x15623a3` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 38 | `0x15623a3` | **INT_OR** | `(unique, 0x47100, 4)` | `(unique, 0x46900, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 39 | `0x15623a3` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 40 | `0x15623a3` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x15623a3` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 42 | `0x15623a3` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 43 | `0x15623a3` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 44 | `0x15623a3` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x15623a3` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 46 | `0x15623a3` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 47 | `0x15623a3` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 48 | `0x15623a3` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x15623a3` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 50 | `0x15623a3` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| | | | | | |
| 51 | `0x15623a4` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x15623bc` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0xcb73e0, 8), (unique, 0x10000047, 4), (register, 0...` | Direct function call |
| 53 | `0x15623bc` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x15623bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x280, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x15623bc` | **PTRSUB** | `(unique, 0x10000047, 4)` | `(const, 0x0, 4), (const, 0x155ff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x15623c5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x15623c5` | **SUBPIECE** | `(register, 0x4, 4)` | `(unique, 0x10000037, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 58 | `0x15623c5` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x1000004f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 59 | `0x15623c5` | **MULTIEQUAL** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (ram, 0x96ef80, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x15623c5` | **MULTIEQUAL** | `(unique, 0x10000037, 8)` | `(VARIABLE, 0x0, 8), (unique, 0x1000003f, 8)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x15623c5` | **INT_RIGHT** | `(unique, 0x1000004f, 8)` | `(unique, 0x10000063, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x15623c5` | **CAST** | `(unique, 0x10000063, 8)` | `(unique, 0x10000037, 8)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x15623c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 64 | `0x15623c9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x15623c9` | **MULTIEQUAL** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (ram, 0x96ef80, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x15623cb` | **CBRANCH** | `` | `(ram, 0x15623d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x15623cd` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| 68 | `0x15623cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 69 | `0x15623cd` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 70 | `0x15623cd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x15623d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x15623d3` | **CBRANCH** | `` | `(ram, 0x15623d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x15623d5` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| 74 | `0x15623d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xff, 1)` | Store value to memory address |
| 75 | `0x15623d5` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x15623d5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x15623d9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 78 | `0x15623d9` | **MULTIEQUAL** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (ram, 0x96ef80, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x15623dd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 80 | `0x15623dd` | **CBRANCH** | `` | `(ram, 0x15623c9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x15623df` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 82 | `0x15623e0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 83 | `0x15623e0` | **PIECE** | `(unique, 0x1000003f, 8)` | `(register, 0x8, 4), (register, 0x4, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 84 | `0x15623e5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x10000073, 4)` | Signed integer less-than (<) |
| 85 | `0x15623e5` | **CBRANCH** | `` | `(ram, 0x15623c5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 86 | `0x15623e5` | **CAST** | `(unique, 0x10000073, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x15623e9` | **MULTIEQUAL** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (ram, 0x96ef80, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x15623ea` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 89 | `0x15623ea` | **COPY** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |