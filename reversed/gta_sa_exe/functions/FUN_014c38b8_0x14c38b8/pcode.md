# P-code Listing: `FUN_014c38b8`

> **Function:** `FUN_014c38b8` | **Entry:** `0x14c38b8` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint * | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c38c2` | **PTRSUB** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4), (const, 0x10007370, 4)` | Pointer subtraction or struct field offset access |
| 1 | `0x14c38c2` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x14c38c4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x14c38c4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x14c38c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x14c38c7` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x4, 4), (unique, 0x10000031, 4)` | Unsigned integer less-than-or-equal (<=) |
| 6 | `0x14c38c7` | **CBRANCH** | `` | `(ram, 0x14c38ce, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x14c38c7` | **CAST** | `(unique, 0x10000031, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x14c38c9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x14c38c9` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000035, 4), (stack, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 10 | `0x14c38c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x14c38c9` | **CAST** | `(unique, 0x10000035, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x14c38cc` | **CBRANCH** | `` | `(ram, 0x14c38d6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x14c38ce` | **LOAD** | `(unique, 0x10000039, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 14 | `0x14c38ce` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x14c38d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x1000003d, 4)` | Integer equality comparison (==) |
| 16 | `0x14c38d0` | **PTRSUB** | `(unique, 0x1000001f, 4)` | `(const, 0x0, 4), (const, 0x10007370, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x14c38d0` | **CAST** | `(unique, 0x1000003d, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x14c38d2` | **CBRANCH** | `` | `(ram, 0x14c390b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x14c38d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000000c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x14c38d6` | **INT_AND** | `(unique, 0x1000000c, 4)` | `(stack, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 21 | `0x14c38d8` | **CBRANCH** | `` | `(ram, 0x14c390b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x14c38e1` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0xfff, 4)` | Bitwise AND |
| | | | | | |
| 23 | `0x14c38e7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 24 | `0x14c38e9` | **CBRANCH** | `` | `(ram, 0x14c390b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x14c38ef` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 26 | `0x14c38f7` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xfffff000, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x14c38fc` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 28 | `0x14c38fe` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 29 | `0x14c3900` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Integer addition |
| | | | | | |
| 30 | `0x14c3903` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000041, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 31 | `0x14c3903` | **CAST** | `(unique, 0x10000041, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x14c3906` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 33 | `0x14c3906` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 34 | `0x14c3906` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x14c390a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 36 | `0x14c390b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x14c390b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x14c390b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x14c390e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 40 | `0x14c390e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 41 | `0x14c390e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |