# P-code Listing: `thunk_FUN_015699c0`

> **Function:** `thunk_FUN_015699c0` | **Entry:** `0x443f80` | **Total ops:** 56

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15699c0` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x15699c0` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (ram, 0x96ab91, 1)` | Concatenate two values into a larger one |
| 2 | `0x15699c0` | **INT_RIGHT** | `(unique, 0x10000048, 4)` | `(unique, 0x10000054, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x15699c0` | **CAST** | `(unique, 0x10000054, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x15699c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab91, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x15699c8` | **CBRANCH** | `` | `(ram, 0x15699e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x15699d3` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x8a5f40, 4), (const, 0x11, 4)` | Integer multiplication |
| | | | | | |
| 7 | `0x15699d6` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000002f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x15699d6` | **PTRSUB** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4), (const, 0xba1df0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x15699db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x15699dd` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000004c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x15699dd` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x206, 1)` | Concatenate two values into a larger one |
| 12 | `0x15699dd` | **INT_RIGHT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000058, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x15699dd` | **CAST** | `(unique, 0x10000058, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x15699e1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x15699e1` | **COPY** | `(ram, 0x8a5f40, 4)` | `(ram, 0x8a5f40, 4)` | Direct copy/assignment of a value |
| 16 | `0x15699e1` | **COPY** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1)` | Direct copy/assignment of a value |
| 17 | `0x15699e1` | **COPY** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x15699e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab94, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x15699ea` | **CBRANCH** | `` | `(ram, 0x1569a1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x15699ec` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x15699f0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x96ab94, 4)` | Signed integer less-than (<) |
| 22 | `0x15699f0` | **CBRANCH** | `` | `(ram, 0x1569a19, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x15699f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 24 | `0x15699f6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x15699f6` | **PTRSUB** | `(unique, 0x1000002b, 4)` | `(const, 0x0, 4), (const, 0x96ab68, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x15699f6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002b, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x1569a00` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x1569a00` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x1000005c, 2)` | Zero-extend integer to a larger bit-width |
| 29 | `0x1569a00` | **PTRSUB** | `(unique, 0x10000037, 4)` | `(const, 0x0, 4), (const, 0xba37b4, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x1569a00` | **INT_MULT** | `(unique, 0x1000003f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer multiplication |
| 31 | `0x1569a00` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000037, 4), (unique, 0x1000003f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 32 | `0x1569a00` | **CAST** | `(unique, 0x1000005c, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x1569a07` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| | | | | | |
| 34 | `0x1569a0a` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000033, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 35 | `0x1569a0a` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0xba1df0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x1569a10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x1569a12` | **CBRANCH** | `` | `(ram, 0x1569a1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x1569a14` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 39 | `0x1569a17` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000005e, 4), (ram, 0x96ab94, 4)` | Signed integer less-than (<) |
| 40 | `0x1569a17` | **CBRANCH** | `` | `(ram, 0x15699f6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 41 | `0x1569a17` | **CAST** | `(unique, 0x1000005e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x1569a19` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 43 | `0x1569a19` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x1569a1c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0x1569a1c` | **COPY** | `(ram, 0x8a5f40, 4)` | `(ram, 0x8a5f40, 4)` | Direct copy/assignment of a value |
| 46 | `0x1569a1c` | **COPY** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1)` | Direct copy/assignment of a value |
| 47 | `0x1569a1c` | **COPY** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x1569a1d` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 49 | `0x1569a1d` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 50 | `0x1569a1d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1569a1d` | **INT_RIGHT** | `(unique, 0x10000050, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 52 | `0x1569a20` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 53 | `0x1569a20` | **COPY** | `(ram, 0x8a5f40, 4)` | `(ram, 0x8a5f40, 4)` | Direct copy/assignment of a value |
| 54 | `0x1569a20` | **COPY** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1)` | Direct copy/assignment of a value |
| 55 | `0x1569a20` | **COPY** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |