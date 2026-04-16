# P-code Listing: `FUN_004e3960`

> **Function:** `FUN_004e3960` | **Entry:** `0x4e3960` | **Total ops:** 71

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e3967` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb613fc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4e3969` | **CBRANCH** | `` | `(ram, 0x4e39f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4e3975` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (ram, 0xb61408, 2)` | Signed integer less-than (<) |
| | | | | | |
| 3 | `0x4e3978` | **CBRANCH** | `` | `(ram, 0x4e39ef, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4e397a` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0xb61408, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 5 | `0x4e397d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x4e3980` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x4e3980` | **PTRSUB** | `(unique, 0x1000001a, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x4e3980` | **INT_MULT** | `(unique, 0x1000004e, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 9 | `0x4e3980` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001a, 4), (unique, 0x1000004e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x4e398b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x4e398d` | **CBRANCH** | `` | `(ram, 0x4e3994, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4e398f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x4e3992` | **CBRANCH** | `` | `(ram, 0x4e39db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4e3994` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 15 | `0x4e3994` | **PTRSUB** | `(unique, 0x1000001e, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x4e3994` | **INT_MULT** | `(unique, 0x10000056, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 17 | `0x4e3994` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001e, 4), (unique, 0x10000056, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x4e399b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x4e399b` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0xb61c3c, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x4e399b` | **INT_MULT** | `(unique, 0x1000005e, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer multiplication |
| 21 | `0x4e399b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000022, 4), (unique, 0x1000005e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x4e39a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x4e39a1` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0xb61c40, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x4e39a1` | **INT_MULT** | `(unique, 0x10000066, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer multiplication |
| 25 | `0x4e39a1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000026, 4), (unique, 0x10000066, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x4e39a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 27 | `0x4e39a7` | **PTRSUB** | `(unique, 0x1000002a, 4)` | `(const, 0x0, 4), (const, 0xb61c44, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x4e39a7` | **INT_MULT** | `(unique, 0x1000006e, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 29 | `0x4e39a7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002a, 4), (unique, 0x1000006e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x4e39ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 31 | `0x4e39ae` | **PTRSUB** | `(unique, 0x1000002e, 4)` | `(const, 0x0, 4), (const, 0xb61c46, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x4e39ae` | **INT_MULT** | `(unique, 0x10000076, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 33 | `0x4e39ae` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002e, 4), (unique, 0x10000076, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x4e39b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x4e39b5` | **PTRSUB** | `(unique, 0x10000032, 4)` | `(const, 0x0, 4), (const, 0xb61c48, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x4e39b5` | **INT_MULT** | `(unique, 0x1000007e, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer multiplication |
| 37 | `0x4e39b5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000032, 4), (unique, 0x1000007e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x4e39bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 39 | `0x4e39bb` | **PTRSUB** | `(unique, 0x10000036, 4)` | `(const, 0x0, 4), (const, 0xb61c4c, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x4e39bb` | **INT_MULT** | `(unique, 0x10000086, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 41 | `0x4e39bb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000036, 4), (unique, 0x10000086, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x4e39c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 43 | `0x4e39c2` | **PTRSUB** | `(unique, 0x1000003a, 4)` | `(const, 0x0, 4), (const, 0xb61c4e, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x4e39c2` | **INT_MULT** | `(unique, 0x1000008e, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 45 | `0x4e39c2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003a, 4), (unique, 0x1000008e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x4e39c9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000042, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4e39c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x4e39c9` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0xb61c51, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x4e39cf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000046, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4e39cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x4e39cf` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0xb61c52, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x4e39d5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4e39d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x4e39d5` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4), (const, 0xb61c50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x4e39db` | **COPY** | `(ram, 0xb61408, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x4e39e2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4e39e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x4e39e2` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4e39e2` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(const, 0x0, 4), (const, 0xb61c52, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x4e39e8` | **COPY** | `(ram, 0xb61400, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x4e39ef` | **COPY** | `(ram, 0xb613fc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 62 | `0x4e39ef` | **MULTIEQUAL** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (ram, 0xb61400, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x4e39ef` | **MULTIEQUAL** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (ram, 0xb61408, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x4e39f5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 65 | `0x4e39f5` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 66 | `0x4e39f5` | **MULTIEQUAL** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (ram, 0xb613fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4e39f5` | **COPY** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4)` | Direct copy/assignment of a value |
| 68 | `0x4e39f5` | **MULTIEQUAL** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (ram, 0xb61400, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4e39f5` | **COPY** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2)` | Direct copy/assignment of a value |
| 70 | `0x4e39f5` | **MULTIEQUAL** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (ram, 0xb61408, 2)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |