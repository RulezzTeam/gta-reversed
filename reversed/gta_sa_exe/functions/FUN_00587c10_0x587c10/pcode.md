# P-code Listing: `FUN_00587c10`

> **Function:** `FUN_00587c10` | **Entry:** `0x587c10` | **Total ops:** 31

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
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x587c16` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x587c18` | **CBRANCH** | `` | `(ram, 0x587c5e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x587c1f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (const, 0xaf, 4)` | Signed integer less-than (<) |
| 3 | `0x587c1f` | **CBRANCH** | `` | `(ram, 0x587c5e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x587c24` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x587c2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 2)` | Store value to memory address |
| 6 | `0x587c2c` | **PTRSUB** | `(unique, 0x10000012, 4)` | `(const, 0x0, 4), (const, 0xba870c, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x587c2c` | **INT_MULT** | `(unique, 0x1000002a, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| 8 | `0x587c2c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000012, 4), (unique, 0x1000002a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x587c33` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x587c33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 11 | `0x587c33` | **PTRSUB** | `(unique, 0x1000001e, 4)` | `(const, 0x0, 4), (const, 0xba8715, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x587c39` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000022, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x587c39` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x587c39` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0xba8716, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x587c3f` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xc0, 1)` | Bitwise AND |
| | | | | | |
| 16 | `0x587c42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 17 | `0x587c42` | **PTRSUB** | `(unique, 0x1000000e, 4)` | `(const, 0x0, 4), (const, 0xba8708, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x587c42` | **INT_MULT** | `(unique, 0x10000032, 4)` | `(stack, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 19 | `0x587c42` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000000e, 4), (unique, 0x10000032, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x587c4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x587c4c` | **PTRSUB** | `(unique, 0x10000016, 4)` | `(const, 0x0, 4), (const, 0xba8710, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x587c4c` | **INT_MULT** | `(unique, 0x1000003a, 4)` | `(stack, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 23 | `0x587c4c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000016, 4), (unique, 0x1000003a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x587c52` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x587c52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x587c52` | **PTRSUB** | `(unique, 0x1000001a, 4)` | `(const, 0x0, 4), (const, 0xba8714, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x587c58` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000026, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x587c58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 29 | `0x587c58` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0xba8716, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x587c5e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |