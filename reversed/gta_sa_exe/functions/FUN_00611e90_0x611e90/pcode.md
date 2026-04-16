# P-code Listing: `FUN_00611e90`

> **Function:** `FUN_00611e90` | **Entry:** `0x611e90` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x611e96` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x611ea2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x611ea4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 3 | `0x611ea4` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 4 | `0x611ea4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 5 | `0x611ea4` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 6 | `0x611ea4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x611ea4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x611ea4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x611ea9` | **CBRANCH** | `` | `(ram, 0x611eb2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x611eab` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 11 | `0x611eac` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 12 | `0x611eb0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x17, 4)` | Signed integer less-than (<) |
| 13 | `0x611eb0` | **CBRANCH** | `` | `(ram, 0x611ea4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x611eb2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 15 | `0x611eb2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x611eb5` | **COPY** | `(register, 0x18, 2)` | `(const, 0x3e7, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x611eba` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x611ec2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x3e7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x611ec4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 20 | `0x611ec4` | **CBRANCH** | `` | `(ram, 0x611f08, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x611ed0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer multiplication |
| 22 | `0x611ed0` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 23 | `0x611ed0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 24 | `0x611ed0` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x611ed0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x611ed0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x611ed0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x611ed0` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x611ed0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x611ed4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 31 | `0x611ed4` | **PTRSUB** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x611ed4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002f, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x611edb` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 34 | `0x611edb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x611edb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x611edf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x18, 2)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x611ee1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17100, 2), (register, 0x18, 2)` | Signed integer less-than (<) |
| 38 | `0x611ee1` | **CBRANCH** | `` | `(ram, 0x611eed, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x611ee3` | **CBRANCH** | `` | `(ram, 0x611efe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 40 | `0x611ee3` | **COPY** | `(unique, 0x10000040, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x611ee5` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 42 | `0x611ee5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x611ee5` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 44 | `0x611ee5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x611eeb` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 46 | `0x611eeb` | **CBRANCH** | `` | `(ram, 0x611efe, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 47 | `0x611eeb` | **COPY** | `(unique, 0x10000044, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x611eef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 49 | `0x611eef` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x611eef` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000033, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x611ef6` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 52 | `0x611ef6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x611ef6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x611efa` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 55 | `0x611efa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x611efa` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 57 | `0x611efa` | **COPY** | `(unique, 0x10000048, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 58 | `0x611efa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x611efe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000044, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x611efe` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x611efe` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2), (unique, 0x1710...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x611f02` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 63 | `0x611f05` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 64 | `0x611f05` | **CBRANCH** | `` | `(ram, 0x611ec9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x611f08` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x611f08` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x611f0f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x4, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 68 | `0x611f0f` | **CBRANCH** | `` | `(ram, 0x611f14, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x611f11` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x611f14` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x611f17` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |