# P-code Listing: `FUN_00721140`

> **Function:** `FUN_00721140` | **Entry:** `0x721140` | **Total ops:** 65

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
| float | float | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x721140` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x721142` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc802e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x721147` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 3 | `0x721147` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x721147` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x721147` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x72114a` | **CBRANCH** | `` | `(ram, 0x721158, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x72114c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x72114f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x721155` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000092, 4), (const, 0xc803d8, 4)` | Signed integer less-than (<) |
| 10 | `0x721155` | **CBRANCH** | `` | `(ram, 0x721147, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 11 | `0x721155` | **CAST** | `(unique, 0x10000092, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x721157` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x721158` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x72115b` | **CBRANCH** | `` | `(ram, 0x7211e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x721169` | **FLOAT_ADD** | `(unique, 0x1000000d, 4)` | `(stack, 0xc, 4), (const, 0x40400000, 4)` | Floating-point addition |
| | | | | | |
| 16 | `0x721176` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 17 | `0x721179` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 18 | `0x721179` | **PTRSUB** | `(unique, 0x1000001e, 4)` | `(const, 0x0, 4), (const, 0xc802ec, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x721179` | **INT_MULT** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 20 | `0x721179` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001e, 4), (unique, 0x1000004a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x72117f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 22 | `0x72117f` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0xc802f4, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x72117f` | **INT_MULT** | `(unique, 0x10000052, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 24 | `0x72117f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000026, 4), (unique, 0x10000052, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x721189` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 26 | `0x721189` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0xc802f0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x721189` | **INT_MULT** | `(unique, 0x1000005a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 28 | `0x721189` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000022, 4), (unique, 0x1000005a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x721193` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 4)` | Store value to memory address |
| 30 | `0x721193` | **PTRSUB** | `(unique, 0x1000002a, 4)` | `(const, 0x0, 4), (const, 0xc802f8, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x721193` | **INT_MULT** | `(unique, 0x10000062, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 32 | `0x721193` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002a, 4), (unique, 0x10000062, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x72119d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x24, 4)` | Store value to memory address |
| 34 | `0x72119d` | **PTRSUB** | `(unique, 0x1000002e, 4)` | `(const, 0x0, 4), (const, 0xc802fc, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x72119d` | **INT_MULT** | `(unique, 0x1000006a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 36 | `0x72119d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002e, 4), (unique, 0x1000006a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x7211a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x28, 4)` | Store value to memory address |
| 38 | `0x7211a7` | **PTRSUB** | `(unique, 0x10000032, 4)` | `(const, 0x0, 4), (const, 0xc80300, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x7211a7` | **INT_MULT** | `(unique, 0x10000072, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 40 | `0x7211a7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000032, 4), (unique, 0x10000072, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x7211b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x2c, 4)` | Store value to memory address |
| 42 | `0x7211b1` | **PTRSUB** | `(unique, 0x10000036, 4)` | `(const, 0x0, 4), (const, 0xc80304, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x7211b1` | **INT_MULT** | `(unique, 0x1000007a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 44 | `0x7211b1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000007a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x7211bb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7211bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000082, 4), (stack, 0x14, 4)` | Store value to memory address |
| 47 | `0x7211bb` | **PTRSUB** | `(unique, 0x1000003a, 4)` | `(const, 0x0, 4), (const, 0xc80308, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x7211bb` | **CAST** | `(unique, 0x10000082, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7211c5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7211c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000086, 4), (stack, 0x18, 4)` | Store value to memory address |
| 51 | `0x7211c5` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4), (const, 0xc8030c, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x7211c5` | **CAST** | `(unique, 0x10000086, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x7211cf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000042, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x7211cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008a, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 55 | `0x7211cf` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0xc80310, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x7211cf` | **CAST** | `(unique, 0x1000008a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7211d5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000046, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x7211d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008e, 4), (stack, 0x20, 4)` | Store value to memory address |
| 59 | `0x7211d5` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0xc80314, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x7211d5` | **CAST** | `(unique, 0x1000008e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7211db` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x7211db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 63 | `0x7211db` | **PTRSUB** | `(unique, 0x1000001a, 4)` | `(const, 0x0, 4), (const, 0xc802e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x7211e2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_ADD** | Floating-point addition |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |