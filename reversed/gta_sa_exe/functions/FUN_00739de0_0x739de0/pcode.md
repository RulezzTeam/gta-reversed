# P-code Listing: `FUN_00739de0`

> **Function:** `FUN_00739de0` | **Entry:** `0x739de0` | **Total ops:** 42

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
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x739df5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 1 | `0x739e03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x739e03` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x739e12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x739e12` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x739e15` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 6 | `0x739e1a` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 7 | `0x739e1d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x739e1d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x739e1d` | **PTRSUB** | `(unique, 0x1000002a, 4)` | `(const, 0x0, 4), (const, 0xc896b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x739e23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x739e25` | **CBRANCH** | `` | `(ram, 0x739e4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x739e27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x739e27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x25, 4)` | Integer equality comparison (==) |
| 14 | `0x739e27` | **PTRSUB** | `(unique, 0x1000001a, 4)` | `(const, 0x0, 4), (const, 0xc89690, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x739e27` | **INT_MULT** | `(unique, 0x10000036, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer multiplication |
| 16 | `0x739e27` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001a, 4), (unique, 0x10000036, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x739e2e` | **CBRANCH** | `` | `(ram, 0x739e4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x739e30` | **PTRSUB** | `(unique, 0x1000001e, 4)` | `(const, 0x0, 4), (const, 0xc89694, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x739e30` | **INT_MULT** | `(unique, 0x1000003e, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer multiplication |
| 20 | `0x739e30` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001e, 4), (unique, 0x1000003e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x739e36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x739e38` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 23 | `0x739e3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x739e3a` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0xc89698, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x739e3a` | **INT_MULT** | `(unique, 0x10000046, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer multiplication |
| 26 | `0x739e3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4), (unique, 0x10000046, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x739e3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 28 | `0x739e3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x739e40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x739e40` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0xc8969c, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x739e40` | **INT_MULT** | `(unique, 0x10000052, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer multiplication |
| 32 | `0x739e40` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4), (unique, 0x10000052, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x739e43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 34 | `0x739e43` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x739e46` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000005e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 36 | `0x739e46` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 37 | `0x739e46` | **INT_RIGHT** | `(unique, 0x1000005e, 4)` | `(unique, 0x10000062, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x739e46` | **CAST** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x739e4b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 40 | `0x739e4c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 41 | `0x739e51` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |