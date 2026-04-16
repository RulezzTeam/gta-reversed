# P-code Listing: `FUN_004439de`

> **Function:** `FUN_004439de` | **Entry:** `0x4439de` | **Total ops:** 39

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
| ushort * | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4439df` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000032, 4), (const, 0x2, 4)` | Integer multiplication |
| 1 | `0x4439df` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000022, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2 | `0x4439df` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000036, 4)` | Load value from memory address |
| 3 | `0x4439df` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4439df` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0xc0ecc0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4439df` | **CAST** | `(unique, 0x10000032, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 6 | `0x4439df` | **CAST** | `(unique, 0x10000036, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4439e7` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4439eb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 9 | `0x4439eb` | **CBRANCH** | `` | `(ram, 0x443a18, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4439ed` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x1000003a, 4), (const, 0x2a, 4)` | Integer multiplication |
| 11 | `0x4439ed` | **CAST** | `(unique, 0x1000003a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4439f0` | **PTRADD** | `(unique, 0x1000003e, 4)` | `(unique, 0x10000026, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4439f0` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x4439f0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4439f5` | **BRANCH** | `` | `(ram, 0x443a00, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x443a00` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 17 | `0x443a00` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x443a00` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x443a00` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x443a06` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| 21 | `0x443a06` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 22 | `0x443a06` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 23 | `0x443a06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 24 | `0x443a06` | **PTRSUB** | `(unique, 0x1000001e, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x443a0e` | **CBRANCH** | `` | `(ram, 0x443a1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x443a10` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 27 | `0x443a11` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x443a16` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 29 | `0x443a16` | **CBRANCH** | `` | `(ram, 0x443a00, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x443a18` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000046, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 31 | `0x443a18` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x443a18` | **CAST** | `(unique, 0x10000046, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x443a1b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 34 | `0x443a1c` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000002e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x443a1c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 36 | `0x443a1c` | **INT_RIGHT** | `(unique, 0x1000002e, 4)` | `(unique, 0x10000042, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x443a1c` | **CAST** | `(unique, 0x10000042, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x443a1f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |