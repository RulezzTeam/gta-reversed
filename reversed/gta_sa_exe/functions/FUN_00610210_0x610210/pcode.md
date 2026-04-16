# P-code Listing: `FUN_00610210`

> **Function:** `FUN_00610210` | **Entry:** `0x610210` | **Total ops:** 48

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
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61021f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x610221` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer multiplication |
| 2 | `0x610221` | **PTRADD** | `(unique, 0x10000049, 4)` | `(unique, 0x10000031, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3 | `0x610221` | **PTRSUB** | `(unique, 0x10000031, 4)` | `(const, 0x0, 4), (const, 0x8d2540, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x610221` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x610228` | **BRANCH** | `` | `(ram, 0x610230, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x610230` | **LOAD** | `(unique, 0x1000004d, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 7 | `0x610230` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6f00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x610230` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x610230` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x610232` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000051, 4), (const, 0x2, 4)` | Integer multiplication |
| 11 | `0x610232` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000035, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 12 | `0x610232` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000055, 4)` | Load value from memory address |
| 13 | `0x610232` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x610232` | **PTRSUB** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4), (const, 0xc0ecc0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x610232` | **CAST** | `(unique, 0x10000051, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 16 | `0x610232` | **CAST** | `(unique, 0x10000055, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x61023a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x61023e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 19 | `0x61023e` | **CBRANCH** | `` | `(ram, 0x610257, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x610240` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x10000059, 4), (const, 0x2a, 4)` | Integer multiplication |
| 21 | `0x610240` | **CAST** | `(unique, 0x10000059, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x610243` | **PTRADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000039, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x610243` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x610243` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x610248` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 26 | `0x610248` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 27 | `0x610248` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x610248` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x61024b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x61024d` | **CBRANCH** | `` | `(ram, 0x610267, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x61024f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 32 | `0x610250` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x610255` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 34 | `0x610255` | **CBRANCH** | `` | `(ram, 0x610248, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x610257` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 36 | `0x610257` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x610258` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x61025e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 39 | `0x61025e` | **CBRANCH** | `` | `(ram, 0x610230, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x610263` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000065, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 41 | `0x610263` | **CAST** | `(unique, 0x10000065, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x610266` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 43 | `0x61026a` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000045, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 44 | `0x61026a` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 45 | `0x61026a` | **INT_RIGHT** | `(unique, 0x10000045, 4)` | `(unique, 0x10000061, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x61026a` | **CAST** | `(unique, 0x10000061, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x61026d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |