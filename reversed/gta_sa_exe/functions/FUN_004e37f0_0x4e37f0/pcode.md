# P-code Listing: `FUN_004e37f0`

> **Function:** `FUN_004e37f0` | **Entry:** `0x4e37f0` | **Total ops:** 59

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
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e37f1` | **COPY** | `(register, 0x1c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4e37f4` | **COPY** | `(register, 0x4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4e37f6` | **BRANCH** | `` | `(ram, 0x4e3800, 1)` | Unconditional jump to target address |
| 3 | `0x4e37f6` | **COPY** | `(unique, 0x1000006e, 2)` | `(register, 0x1c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4e3800` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x4e3800` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x4e3800` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(unique, 0x1000006e, 2), (unique, 0x10000070, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x4e3803` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0x4e3806` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x4e3806` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 10 | `0x4e3806` | **PTRSUB** | `(unique, 0x10000036, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x4e3806` | **INT_MULT** | `(unique, 0x1000004a, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 12 | `0x4e3806` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000004a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x4e380e` | **CBRANCH** | `` | `(ram, 0x4e3818, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4e380e` | **COPY** | `(unique, 0x1000006a, 2)` | `(register, 0x1c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4e3810` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x4e3814` | **CBRANCH** | `` | `(ram, 0x4e3823, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4e3814` | **COPY** | `(unique, 0x1000006c, 2)` | `(register, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4e3818` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(unique, 0x1000006a, 2), (unique, 0x1000006c, 2)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x4e3818` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 20 | `0x4e381d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x4, 2), (register, 0x4, 2)` | Signed integer less-than (<) |
| 21 | `0x4e381d` | **CBRANCH** | `` | `(ram, 0x4e3800, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4e381d` | **COPY** | `(unique, 0x10000070, 2)` | `(register, 0x1c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4e381f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x4e3822` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 25 | `0x4e3822` | **COPY** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2)` | Direct copy/assignment of a value |
| 26 | `0x4e3822` | **COPY** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x4e3823` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x4e3827` | **CBRANCH** | `` | `(ram, 0x4e382d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4e3827` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000066, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 30 | `0x4e3827` | **INT_RIGHT** | `(unique, 0x10000066, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 31 | `0x4e3829` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffff00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4e382c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 33 | `0x4e382c` | **COPY** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2)` | Direct copy/assignment of a value |
| 34 | `0x4e382c` | **COPY** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x4e382e` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x1c, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 36 | `0x4e3831` | **INT_SEXT** | `(register, 0x18, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 37 | `0x4e3834` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 38 | `0x4e3837` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 39 | `0x4e383a` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 40 | `0x4e383c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000042, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4e383c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 42 | `0x4e383c` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0xb61c51, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x4e3842` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000046, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 44 | `0x4e3842` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 45 | `0x4e3842` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0xb61c51, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x4e3848` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 2)` | Store value to memory address |
| 47 | `0x4e3848` | **PTRSUB** | `(unique, 0x1000003a, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x4e3848` | **INT_MULT** | `(unique, 0x10000052, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Integer multiplication |
| 49 | `0x4e3848` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003a, 4), (unique, 0x10000052, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x4e3851` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 2)` | Store value to memory address |
| 51 | `0x4e3851` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x4e3851` | **INT_MULT** | `(unique, 0x1000005a, 4)` | `(register, 0x18, 4), (const, 0xe, 4)` | Integer multiplication |
| 53 | `0x4e3851` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003e, 4), (unique, 0x1000005a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x4e385b` | **COPY** | `(ram, 0xb61408, 2)` | `(register, 0x1c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x4e3862` | **COPY** | `(ram, 0xb61404, 2)` | `(register, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x4e386a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x4e386a` | **COPY** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2)` | Direct copy/assignment of a value |
| 58 | `0x4e386a` | **COPY** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |