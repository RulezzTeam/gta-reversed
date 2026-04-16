# P-code Listing: `FUN_004e96c0`

> **Function:** `FUN_004e96c0` | **Entry:** `0x4e96c0` | **Total ops:** 40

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
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e96c7` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (stack, 0x8, 1)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x4e96c9` | **CBRANCH** | `` | `(ram, 0x4e9710, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4e96cc` | **INT_SEXT** | `(register, 0x18, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x4e96d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000003b, 4)` | Load value from memory address |
| 4 | `0x4e96d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (stack, 0x8, 1)` | Integer inequality comparison (!=) |
| 5 | `0x4e96d4` | **PTRSUB** | `(unique, 0x1000001b, 4)` | `(const, 0x0, 4), (const, 0xb62b40, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x4e96d4` | **INT_MULT** | `(unique, 0x10000027, 4)` | `(register, 0x18, 4), (const, 0x5, 4)` | Integer multiplication |
| 7 | `0x4e96d4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001b, 4), (unique, 0x10000027, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 8 | `0x4e96d4` | **CAST** | `(unique, 0x1000003b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4e96db` | **CBRANCH** | `` | `(ram, 0x4e970f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4e96dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4e96e6` | **BRANCH** | `` | `(ram, 0x4e96f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x4e96f0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xb62b3f, 4)` | Integer addition |
| 13 | `0x4e96f0` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer multiplication |
| 14 | `0x4e96f0` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 15 | `0x4e96f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 16 | `0x4e96f0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x4e96f0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4e96f7` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer multiplication |
| 19 | `0x4e96f7` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(unique, 0x10000043, 4), (unique, 0x1000002f, 4)` | Integer addition |
| 20 | `0x4e96f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 21 | `0x4e96f7` | **PTRSUB** | `(unique, 0x1000001f, 4)` | `(const, 0x0, 4), (const, 0xb62b40, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x4e96f7` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(unique, 0x7b00, 4), (register, 0x0, 4)` | Integer addition |
| 23 | `0x4e96f7` | **CAST** | `(unique, 0x10000043, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| 24 | `0x4e96f7` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4e96fe` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 26 | `0x4e9701` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 27 | `0x4e9701` | **CBRANCH** | `` | `(ram, 0x4e96f0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x4e9703` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004b, 4), (stack, 0x8, 1)` | Store value to memory address |
| 29 | `0x4e9703` | **PTRSUB** | `(unique, 0x10000023, 4)` | `(const, 0x0, 4), (const, 0xb62b40, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x4e9703` | **INT_MULT** | `(unique, 0x10000033, 4)` | `(register, 0x18, 4), (const, 0x5, 4)` | Integer multiplication |
| 31 | `0x4e9703` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000023, 4), (unique, 0x10000033, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 32 | `0x4e9703` | **CAST** | `(unique, 0x1000004b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4e970a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 34 | `0x4e970a` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 35 | `0x4e970a` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 36 | `0x4e970a` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 37 | `0x4e970a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 38 | `0x4e970a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4e9711` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |