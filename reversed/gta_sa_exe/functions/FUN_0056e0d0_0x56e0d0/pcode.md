# P-code Listing: `FUN_0056e0d0`

> **Function:** `FUN_0056e0d0` | **Entry:** `0x56e0d0` | **Total ops:** 35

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
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56e0d4` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000026, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1 | `0x56e0d4` | **CAST** | `(unique, 0x10000026, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x56e0d6` | **CBRANCH** | `` | `(ram, 0x56e0df, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x56e0d8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 4 | `0x56e0df` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x56e0e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x56e0e5` | **PTRSUB** | `(unique, 0x1000000e, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x56e0e5` | **INT_MULT** | `(unique, 0x10000016, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 8 | `0x56e0e5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000000e, 4), (unique, 0x10000016, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x56e0eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x56e0ed` | **CBRANCH** | `` | `(ram, 0x56e113, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x56e0ef` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 12 | `0x56e0ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x56e0ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x56e0f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x56e0f5` | **INT_AND** | `(unique, 0x10000008, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x56e0f8` | **CBRANCH** | `` | `(ram, 0x56e113, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x56e0fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x56e100` | **CBRANCH** | `` | `(ram, 0x56e10c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x56e102` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x56e102` | **PTRSUB** | `(unique, 0x10000012, 4)` | `(const, 0x0, 4), (const, 0xb7ce48, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x56e102` | **INT_MULT** | `(unique, 0x1000001e, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 22 | `0x56e102` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000012, 4), (unique, 0x1000001e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x56e108` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x56e10a` | **CBRANCH** | `` | `(ram, 0x56e115, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x56e10c` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 26 | `0x56e10c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x56e10c` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 28 | `0x56e10c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x56e112` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 30 | `0x56e112` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x56e113` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x56e115` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 33 | `0x56e115` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x56e115` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |