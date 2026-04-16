# P-code Listing: `FUN_00443a20`

> **Function:** `FUN_00443a20` | **Entry:** `0x443a20` | **Total ops:** 60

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
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x443a29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x443a29` | **PTRSUB** | `(unique, 0x10000036, 4)` | `(const, 0x0, 4), (const, 0x8d2618, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x443a29` | **INT_MULT** | `(unique, 0x1000004e, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer multiplication |
| 3 | `0x443a29` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000004e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x443a31` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 5 | `0x443a31` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000042, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 6 | `0x443a31` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000066, 4)` | Load value from memory address |
| 7 | `0x443a31` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x443a31` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0xc0ecc0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x443a31` | **CAST** | `(unique, 0x10000066, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x443a3a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x443a3e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 12 | `0x443a3e` | **CBRANCH** | `` | `(ram, 0x443a8c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x443a3e` | **COPY** | `(unique, 0x10000062, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x443a50` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 15 | `0x443a50` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x443a50` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (ram, 0x96abd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x443a50` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x443a50` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x443a53` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x15, 4)` | Integer multiplication |
| | | | | | |
| 20 | `0x443a57` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 21 | `0x443a59` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 22 | `0x443a5b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 23 | `0x443a5b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 24 | `0x443a5b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000006a, 4)` | Load value from memory address |
| 25 | `0x443a5b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 26 | `0x443a5b` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x443a5b` | **CAST** | `(unique, 0x1000006a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x443a63` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 29 | `0x443a65` | **INT_MULT** | `(unique, 0x10000020, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| | | | | | |
| 30 | `0x443a68` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 31 | `0x443a68` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000003e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 32 | `0x443a68` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 33 | `0x443a68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 34 | `0x443a68` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x443a70` | **CBRANCH** | `` | `(ram, 0x443a93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x443a72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 37 | `0x443a72` | **PTRSUB** | `(unique, 0x1000003a, 4)` | `(const, 0x0, 4), (const, 0x8d2618, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x443a72` | **INT_MULT** | `(unique, 0x10000056, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer multiplication |
| 39 | `0x443a72` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000003a, 4), (unique, 0x10000056, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x443a79` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 41 | `0x443a79` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000046, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 42 | `0x443a79` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000006e, 4)` | Load value from memory address |
| 43 | `0x443a79` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 44 | `0x443a79` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0xc0ecc0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x443a79` | **CAST** | `(unique, 0x1000006e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x443a81` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 47 | `0x443a84` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 48 | `0x443a84` | **CBRANCH** | `` | `(ram, 0x443a50, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x443a8c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000062, 4), (unique, 0x10000020, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x443a8c` | **MULTIEQUAL** | `(ram, 0x96abd4, 4)` | `(ram, 0x96abd4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x443a8f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x443a92` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 53 | `0x443a92` | **COPY** | `(ram, 0x96abd4, 4)` | `(ram, 0x96abd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x443a96` | **COPY** | `(ram, 0x96abd4, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x443a9c` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000005e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 56 | `0x443a9c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 57 | `0x443a9c` | **INT_RIGHT** | `(unique, 0x1000005e, 4)` | `(unique, 0x10000020, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 58 | `0x443a9f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 59 | `0x443a9f` | **COPY** | `(ram, 0x96abd4, 4)` | `(ram, 0x96abd4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |