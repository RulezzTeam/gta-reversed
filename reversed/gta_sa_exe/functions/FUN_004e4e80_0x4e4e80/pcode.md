# P-code Listing: `FUN_004e4e80`

> **Function:** `FUN_004e4e80` | **Entry:** `0x4e4e80` | **Total ops:** 82

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ef850` | `0x4ef850` | — | [method.md](../FUN_004ef850_0x4ef850/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e4e84` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 1 | `0x4e4e84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4e4e84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4e4e8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4e4e8e` | **CBRANCH** | `` | `(ram, 0x4e4f05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4e4e90` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 6 | `0x4e4e90` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x4e4e90` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x4e4e90` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4e4e96` | **CBRANCH** | `` | `(ram, 0x4e4f05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4e4e98` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 11 | `0x4e4e98` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x4e4e98` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x4e4e98` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4e4ea2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x4e4ea2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 16 | `0x4e4ea2` | **PTRSUB** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x4e4ea2` | **INT_MULT** | `(unique, 0x1000005d, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 18 | `0x4e4ea2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002d, 4), (unique, 0x1000005d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x4e4eaa` | **CBRANCH** | `` | `(ram, 0x4e4ec1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4e4eac` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 21 | `0x4e4eac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x4e4eac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4e4eb2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x4e4eb4` | **CBRANCH** | `` | `(ram, 0x4e4ebb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4e4eb6` | **CALL** | `` | `(ram, 0x4ef850, 8)` | Direct function call |
| | | | | | |
| 26 | `0x4e4ebb` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 27 | `0x4e4ebb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x4e4ebb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4e4ec1` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 30 | `0x4e4ec1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x4e4ec1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 32 | `0x4e4ec1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4e4ec8` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 34 | `0x4e4ecb` | **PTRSUB** | `(unique, 0x10000031, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x4e4ecb` | **INT_MULT** | `(unique, 0x10000065, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 36 | `0x4e4ecb` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000031, 4), (unique, 0x10000065, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x4e4ed3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 38 | `0x4e4ed6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x4e4ed6` | **PTRSUB** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4), (const, 0xb61c3c, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x4e4ed6` | **INT_MULT** | `(unique, 0x1000006d, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer multiplication |
| 41 | `0x4e4ed6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4), (unique, 0x1000006d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x4e4ed9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x4e4ed9` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0xb61c40, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x4e4ed9` | **INT_MULT** | `(unique, 0x10000075, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer multiplication |
| 45 | `0x4e4ed9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4), (unique, 0x10000075, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x4e4edc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 47 | `0x4e4edc` | **PTRSUB** | `(unique, 0x1000003d, 4)` | `(const, 0x0, 4), (const, 0xb61c44, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x4e4edc` | **INT_MULT** | `(unique, 0x1000007d, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 49 | `0x4e4edc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4), (unique, 0x1000007d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x4e4ee0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 51 | `0x4e4ee0` | **PTRSUB** | `(unique, 0x10000041, 4)` | `(const, 0x0, 4), (const, 0xb61c46, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x4e4ee0` | **INT_MULT** | `(unique, 0x10000085, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 53 | `0x4e4ee0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000041, 4), (unique, 0x10000085, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x4e4ee4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x4e4ee4` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(const, 0x0, 4), (const, 0xb61c48, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x4e4ee4` | **INT_MULT** | `(unique, 0x1000008d, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer multiplication |
| 57 | `0x4e4ee4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4), (unique, 0x1000008d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x4e4ee7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 59 | `0x4e4ee7` | **PTRSUB** | `(unique, 0x10000049, 4)` | `(const, 0x0, 4), (const, 0xb61c4c, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x4e4ee7` | **INT_MULT** | `(unique, 0x10000095, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 61 | `0x4e4ee7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4), (unique, 0x10000095, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x4e4eeb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 63 | `0x4e4eeb` | **PTRSUB** | `(unique, 0x1000004d, 4)` | `(const, 0x0, 4), (const, 0xb61c4e, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x4e4eeb` | **INT_MULT** | `(unique, 0x1000009d, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 65 | `0x4e4eeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4), (unique, 0x1000009d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x4e4eef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4e4eef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x4e4eef` | **PTRSUB** | `(unique, 0x10000055, 4)` | `(const, 0x0, 4), (const, 0xb61c51, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x4e4ef2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4e4ef2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x4e4ef2` | **PTRSUB** | `(unique, 0x10000059, 4)` | `(const, 0x0, 4), (const, 0xb61c52, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x4e4ef5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000051, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x4e4ef5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x4e4ef5` | **PTRSUB** | `(unique, 0x10000051, 4)` | `(const, 0x0, 4), (const, 0xb61c50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x4e4ef8` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 76 | `0x4e4ef8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x4e4ef8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x4e4efe` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 79 | `0x4e4efe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 80 | `0x4e4efe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x4e4f07` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |