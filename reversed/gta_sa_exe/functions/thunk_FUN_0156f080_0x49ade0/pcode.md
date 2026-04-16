# P-code Listing: `thunk_FUN_0156f080`

> **Function:** `thunk_FUN_0156f080` | **Entry:** `0x49ade0` | **Total ops:** 36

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
| 0 | `0x156f087` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156f08b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xa9a7cc, 4)` | Signed integer less-than (<) |
| 2 | `0x156f08b` | **CBRANCH** | `` | `(ram, 0x156f0a2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x156f091` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xa986f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x156f096` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 5 | `0x156f096` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 6 | `0x156f096` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x156f096` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x156f098` | **CBRANCH** | `` | `(ram, 0x156f0a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x156f09a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x156f09b` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x156f0a0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (ram, 0xa9a7cc, 4)` | Signed integer less-than (<) |
| 12 | `0x156f0a0` | **CBRANCH** | `` | `(ram, 0x156f096, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x156f0a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x156f0a5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x156f0ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x156f0ae` | **CBRANCH** | `` | `(ram, 0x156f0be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x156f0b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x156f0b1` | **CBRANCH** | `` | `(ram, 0x156f0c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x156f0b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 20 | `0x156f0b6` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 21 | `0x156f0b6` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0xa986fc, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x156f0b6` | **INT_MULT** | `(unique, 0x1000002a, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 23 | `0x156f0b6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000022, 4), (unique, 0x1000002a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x156f0bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 25 | `0x156f0bd` | **COPY** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x156f0c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 27 | `0x156f0c1` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 28 | `0x156f0c1` | **PTRSUB** | `(unique, 0x1000001e, 4)` | `(const, 0x0, 4), (const, 0xa986f8, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x156f0c1` | **INT_MULT** | `(unique, 0x10000032, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 30 | `0x156f0c1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001e, 4), (unique, 0x10000032, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x156f0c8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 32 | `0x156f0c8` | **COPY** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x156f0c9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x156f0cb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 35 | `0x156f0cb` | **COPY** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |