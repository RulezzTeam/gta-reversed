# P-code Listing: `FUN_00699fa0`

> **Function:** `FUN_00699fa0` | **Entry:** `0x699fa0` | **Total ops:** 44

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x699fa4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x699fa6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2 | `0x699fa6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 3 | `0x699fa6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x699fa6` | **PTRSUB** | `(unique, 0x1000002a, 4)` | `(const, 0x0, 4), (const, 0xc1a4dc, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x699fa6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002a, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x699fad` | **CBRANCH** | `` | `(ram, 0x699fba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x699faf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8 | `0x699faf` | **PTRSUB** | `(unique, 0x10000016, 4)` | `(const, 0x0, 4), (const, 0xc1a2c0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x699faf` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000016, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x699fb6` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000005e, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 11 | `0x699fb6` | **CAST** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x699fb8` | **CBRANCH** | `` | `(ram, 0x699fc3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x699fba` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 14 | `0x699fbe` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x17, 4), (unique, 0x10000066, 4)` | Signed integer less-than (<) |
| 15 | `0x699fbe` | **CBRANCH** | `` | `(ram, 0x699fa6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 16 | `0x699fbe` | **CAST** | `(unique, 0x10000066, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x699fc0` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x699fc2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x699fc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 20 | `0x699fc3` | **PTRSUB** | `(unique, 0x1000001a, 4)` | `(const, 0x0, 4), (const, 0xc1a2c0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x699fc3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001a, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x699fd1` | **PTRSUB** | `(unique, 0x1000001e, 4)` | `(const, 0x0, 4), (const, 0xc1a31c, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x699fd1` | **INT_MULT** | `(unique, 0x1000003a, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 24 | `0x699fd1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001e, 4), (unique, 0x1000003a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x699fd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x699fda` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 27 | `0x699fdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x699fdc` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0xc1a320, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x699fdc` | **INT_MULT** | `(unique, 0x10000042, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 30 | `0x699fdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4), (unique, 0x10000042, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x699fdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 32 | `0x699fdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x699fe2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x699fe2` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0xc1a324, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x699fe2` | **INT_MULT** | `(unique, 0x1000004e, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 36 | `0x699fe2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4), (unique, 0x1000004e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x699fe5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 38 | `0x699fe5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x699fe8` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000005a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 40 | `0x699fe8` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 41 | `0x699fe8` | **INT_RIGHT** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000062, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x699fe8` | **CAST** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x699fea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |