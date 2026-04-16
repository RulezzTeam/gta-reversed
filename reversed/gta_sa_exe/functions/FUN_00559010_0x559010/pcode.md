# P-code Listing: `FUN_00559010`

> **Function:** `FUN_00559010` | **Entry:** `0x559010` | **Total ops:** 71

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
| 0 | `0x559018` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x55901d` | **COPY** | `(register, 0x8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x559022` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xb78e60, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x559022` | **COPY** | `(unique, 0x10000052, 4)` | `(ram, 0xb78e5c, 4)` | Direct copy/assignment of a value |
| 4 | `0x559022` | **COPY** | `(unique, 0x1000007e, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x559027` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x559027` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x559027` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000052, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x559027` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000007e, 4), (unique, 0x10000082, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x559027` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x559027` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x55902c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 12 | `0x55902c` | **CBRANCH** | `` | `(ram, 0x559033, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 13 | `0x55902c` | **COPY** | `(unique, 0x10000076, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x559030` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 15 | `0x559030` | **COPY** | `(unique, 0x1000007a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x559033` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 17 | `0x559033` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x559033` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000076, 4), (unique, 0x1000007a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x559037` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 20 | `0x559037` | **CBRANCH** | `` | `(ram, 0x55903e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 21 | `0x559037` | **COPY** | `(unique, 0x1000006e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x55903b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 23 | `0x55903b` | **COPY** | `(unique, 0x10000072, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x55903e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x55903e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x55903e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000006e, 4), (unique, 0x10000072, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x55903e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x559043` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 29 | `0x559043` | **CBRANCH** | `` | `(ram, 0x559049, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 30 | `0x559043` | **COPY** | `(unique, 0x10000042, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x559043` | **COPY** | `(unique, 0x10000066, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x559047` | **COPY** | `(unique, 0x10000046, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 33 | `0x559047` | **COPY** | `(unique, 0x1000006a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x559049` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x559049` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000042, 4), (unique, 0x10000046, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x559049` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000066, 4), (unique, 0x1000006a, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x559049` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x55904e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 39 | `0x55904e` | **CBRANCH** | `` | `(ram, 0x559055, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 40 | `0x55904e` | **COPY** | `(unique, 0x1000005e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x559052` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x559052` | **COPY** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x559055` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x559055` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x559055` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000005e, 4), (unique, 0x10000062, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x559055` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x55905a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 48 | `0x55905a` | **CBRANCH** | `` | `(ram, 0x559061, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 49 | `0x55905a` | **COPY** | `(unique, 0x10000056, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x55905e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer addition |
| 51 | `0x55905e` | **COPY** | `(unique, 0x1000005a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x559061` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x559061` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x559061` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000056, 4), (unique, 0x1000005a, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x559061` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x559066` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 57 | `0x559066` | **CBRANCH** | `` | `(ram, 0x55906d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 58 | `0x559066` | **COPY** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x55906a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer addition |
| 60 | `0x55906a` | **COPY** | `(unique, 0x1000004e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x55906d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer addition |
| 62 | `0x55906d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x55906d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000004a, 4), (unique, 0x1000004e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x559070` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 65 | `0x559073` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x559079` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x6600, 4), (const, 0xd, 4)` | Signed integer less-than (<) |
| 67 | `0x559079` | **CBRANCH** | `` | `(ram, 0x559027, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 68 | `0x559079` | **COPY** | `(unique, 0x10000082, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x55907d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 70 | `0x55907d` | **COPY** | `(ram, 0xb78e5c, 4)` | `(ram, 0xb78e5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |