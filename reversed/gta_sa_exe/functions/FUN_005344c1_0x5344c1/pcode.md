# P-code Listing: `FUN_005344c1`

> **Function:** `FUN_005344c1` | **Entry:** `0x5344c1` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005334f0` | `0x5334f0` | — | [method.md](../FUN_005334f0_0x5334f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5344c1` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x5344c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5344c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5344c4` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 4 | `0x5344c8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5344cf` | **CALL** | `` | `(ram, 0x5334f0, 8), (unique, 0x7600, 4), (register, 0x8, 4)` | Direct function call |
| 6 | `0x5344cf` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5344cf` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5344cf` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5344cf` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5344cf` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x5344d4` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 12 | `0x5344d4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5344d4` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x5344d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5344d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 16 | `0x5344d8` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x5344d8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f4, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x5344df` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 19 | `0x5344df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x5344df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5344e3` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 22 | `0x5344e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5344e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5344ea` | **FLOAT_ADD** | `(unique, 0x10000015, 4)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point addition |
| | | | | | |
| 25 | `0x5344f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 26 | `0x5344f2` | **FLOAT_SUB** | `(unique, 0x10000095, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 27 | `0x5344f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x5344f8` | **FLOAT_SUB** | `(unique, 0x100000c1, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 29 | `0x5344f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x5344ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x5344ff` | **FLOAT_SUB** | `(unique, 0x10000069, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 32 | `0x5344ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x534504` | **FLOAT_MULT** | `(unique, 0x10000061, 4)` | `(unique, 0x10000069, 4), (unique, 0x10000069, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x534508` | **FLOAT_MULT** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000095, 4), (unique, 0x10000095, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x53450a` | **FLOAT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x1000007d, 4), (unique, 0x10000061, 4)` | Floating-point addition |
| | | | | | |
| 36 | `0x53450e` | **FLOAT_MULT** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100000c1, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x534510` | **FLOAT_ADD** | `(unique, 0x1000004d, 4)` | `(unique, 0x100000a5, 4), (unique, 0x10000059, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x534514` | **FLOAT_MULT** | `(unique, 0x10000041, 4)` | `(unique, 0x10000015, 4), (unique, 0x10000015, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x534520` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000004d, 4), (unique, 0x10000041, 4)` | Floating-point less-than |
| | | | | | |
| 40 | `0x534525` | **CBRANCH** | `` | `(ram, 0x534532, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x534527` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x53452f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 43 | `0x534532` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x534537` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |