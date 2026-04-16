# P-code Listing: `FUN_004509a0`

> **Function:** `FUN_004509a0` | **Entry:** `0x4509a0` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00420a10` | `0x420a10` | — | [method.md](../FUN_00420a10_0x420a10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| uint | uint | — |
| int | int | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4509a4` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4509a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 2 | `0x4509a9` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x4509ad` | **CBRANCH** | `` | `(ram, 0x450a4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4509b3` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x4509b6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 6 | `0x4509b6` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 7 | `0x4509b6` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 8 | `0x4509b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 9 | `0x4509b6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4509bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x4509bf` | **CBRANCH** | `` | `(ram, 0x450a4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4509ca` | **INT_RIGHT** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 13 | `0x4509cd` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 14 | `0x4509d4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 15 | `0x4509d9` | **CALL** | `` | `(ram, 0x420a10, 8), (register, 0x10, 4)` | Direct function call |
| 16 | `0x4509d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4509d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4509d9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x4509de` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0xc, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 20 | `0x4509e3` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(register, 0x18, 4), (const, 0x16, 4)` | Integer addition |
| 21 | `0x4509e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4509e3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x4509e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4509e9` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 25 | `0x4509ec` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Integer subtraction |
| | | | | | |
| 26 | `0x4509ef` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 27 | `0x4509f2` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 28 | `0x4509f9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 29 | `0x4509fc` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer subtraction |
| | | | | | |
| 30 | `0x4509ff` | **INT2FLOAT** | `(unique, 0x1000004b, 4)` | `(unique, 0x10000085, 4)` | P-code operation |
| 31 | `0x4509ff` | **CAST** | `(unique, 0x10000085, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x450a03` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 33 | `0x450a06` | **FLOAT_MULT** | `(unique, 0x1000003f, 4)` | `(unique, 0x1000004b, 4), (const, 0x3bfdf3b6, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x450a0c` | **FLOAT_ADD** | `(unique, 0x10000043, 4)` | `(unique, 0x1000003f, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point addition |
| | | | | | |
| 35 | `0x450a22` | **INT2FLOAT** | `(unique, 0x1000005f, 4)` | `(unique, 0x10000089, 4)` | P-code operation |
| 36 | `0x450a22` | **CAST** | `(unique, 0x10000089, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x450a26` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000043, 4)` | Store value to memory address |
| | | | | | |
| 38 | `0x450a29` | **FLOAT_MULT** | `(unique, 0x10000053, 4)` | `(unique, 0x1000005f, 4), (const, 0x3bfdf3b6, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x450a2f` | **FLOAT_ADD** | `(unique, 0x10000057, 4)` | `(unique, 0x10000053, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x450a3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 41 | `0x450a3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x450a42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 43 | `0x450a42` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x450a48` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 45 | `0x450a4f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 46 | `0x450a51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x450a51` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x450a54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x450a54` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x450a5a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |