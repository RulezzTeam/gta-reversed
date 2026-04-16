# P-code Listing: `FUN_0072c8b0`

> **Function:** `FUN_0072c8b0` | **Entry:** `0x72c8b0` | **Total ops:** 60

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72c8b9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0xc81450, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 1 | `0x72c8b9` | **CBRANCH** | `` | `(ram, 0x72c948, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 2 | `0x72c8b9` | **COPY** | `(unique, 0x100000f5, 4)` | `(ram, 0xc81450, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x72c8c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x72c8c6` | **CBRANCH** | `` | `(ram, 0x72c8cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x72c8c8` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 6 | `0x72c8c8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x72c8cb` | **BRANCH** | `` | `(ram, 0x72c8d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x72c8cd` | **PTRSUB** | `(unique, 0x10000101, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x72c8cd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x72c8d2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x72c8d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 12 | `0x72c8d6` | **FLOAT_SUB** | `(unique, 0x10000008, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 13 | `0x72c8dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x72c8dc` | **FLOAT_SUB** | `(unique, 0x1000008c, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 15 | `0x72c8dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x72c8e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x72c8e3` | **FLOAT_SUB** | `(unique, 0x10000064, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 18 | `0x72c8e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x72c8e8` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000064, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x72c8ec` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(unique, 0x1000008c, 4), (unique, 0x1000008c, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x72c8ee` | **FLOAT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x10000078, 4), (unique, 0x1000005c, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x72c8f2` | **FLOAT_MULT** | `(unique, 0x10000028, 4)` | `(unique, 0x10000008, 4), (unique, 0x10000008, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x72c8f4` | **FLOAT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000028, 4), (unique, 0x10000054, 4)` | Floating-point addition |
| | | | | | |
| 24 | `0x72c8f6` | **FLOAT_SQRT** | `(unique, 0x10000034, 4)` | `(unique, 0x1000002c, 4)` | Floating-point square root |
| | | | | | |
| 25 | `0x72c8fe` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000034, 4), (const, 0x43480000, 4)` | Floating-point less-than |
| | | | | | |
| 26 | `0x72c909` | **CBRANCH** | `` | `(ram, 0x72c948, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x72c909` | **COPY** | `(unique, 0x100000f9, 4)` | `(ram, 0xc81450, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x72c916` | **PTRSUB** | `(unique, 0x100000b1, 4)` | `(const, 0x0, 4), (const, 0xc81458, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x72c916` | **INT_MULT** | `(unique, 0x100000cd, 4)` | `(ram, 0xc81450, 4), (const, 0x5, 4)` | Integer multiplication |
| 30 | `0x72c916` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b1, 4), (unique, 0x100000cd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x72c91c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 32 | `0x72c91c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x72c922` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 34 | `0x72c922` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x72c922` | **PTRSUB** | `(unique, 0x100000b5, 4)` | `(const, 0x0, 4), (const, 0xc8145c, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x72c922` | **INT_MULT** | `(unique, 0x100000d5, 4)` | `(ram, 0xc81450, 4), (const, 0x5, 4)` | Integer multiplication |
| 37 | `0x72c922` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000d5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x72c929` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 39 | `0x72c929` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x72c929` | **PTRSUB** | `(unique, 0x100000b9, 4)` | `(const, 0x0, 4), (const, 0xc81460, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x72c929` | **INT_MULT** | `(unique, 0x100000dd, 4)` | `(ram, 0xc81450, 4), (const, 0x5, 4)` | Integer multiplication |
| 42 | `0x72c929` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4), (unique, 0x100000dd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x72c930` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 4)` | Store value to memory address |
| 44 | `0x72c930` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x72c930` | **PTRSUB** | `(unique, 0x100000bd, 4)` | `(const, 0x0, 4), (const, 0xc81464, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x72c930` | **INT_MULT** | `(unique, 0x100000e5, 4)` | `(ram, 0xc81450, 4), (const, 0x5, 4)` | Integer multiplication |
| 47 | `0x72c930` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000bd, 4), (unique, 0x100000e5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x72c93a` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc81450, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 49 | `0x72c93b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 4)` | Store value to memory address |
| 50 | `0x72c93b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x72c93b` | **PTRSUB** | `(unique, 0x100000c1, 4)` | `(const, 0x0, 4), (const, 0xc81468, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x72c93b` | **INT_MULT** | `(unique, 0x100000ed, 4)` | `(ram, 0xc81450, 4), (const, 0x5, 4)` | Integer multiplication |
| 53 | `0x72c93b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x72c947` | **COPY** | `(unique, 0x100000fd, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x72c948` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 56 | `0x72c948` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 57 | `0x72c948` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x72c948` | **COPY** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4)` | Direct copy/assignment of a value |
| 59 | `0x72c948` | **MULTIEQUAL** | `(ram, 0xc81450, 4)` | `(unique, 0x100000f5, 4), (unique, 0x100000f9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |