# P-code Listing: `FUN_0069f2b0`

> **Function:** `FUN_0069f2b0` | **Entry:** `0x69f2b0` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0069db70` | `0x69db70` | — | [method.md](../FUN_0069db70_0x69db70/method.md) | No |
| `FUN_0069e160` | `0x69e160` | — | [method.md](../FUN_0069e160_0x69e160/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| ushort | ushort | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69f2c3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x69f2c9` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x7600, 4), (stack, 0x4, 4),...` | Direct function call |
| 2 | `0x69f2c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x69f2c9` | **INDIRECT** | `(stack, 0xfffffffffffffce0, 1)` | `(stack, 0xfffffffffffffce0, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x69f2ce` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x69f2d3` | **CALL** | `` | `(ram, 0x69e160, 8), (unique, 0x7600, 4)` | Direct function call |
| 6 | `0x69f2d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x69f2d3` | **INDIRECT** | `(stack, 0xfffffffffffffce0, 1)` | `(stack, 0xfffffffffffffce0, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x69f2e1` | **INT_NOTEQUAL** | `(unique, 0x100000c1, 1)` | `(unique, 0x100000c6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x69f2e3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x69f2e7` | **CBRANCH** | `` | `(ram, 0x69f2f8, 1), (unique, 0x100000c1, 1)` | Conditional branch based on boolean condition |
| 11 | `0x69f2e7` | **MULTIEQUAL** | `(unique, 0x100000c2, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x69f2e7` | **MULTIEQUAL** | `(unique, 0x100000c6, 1)` | `(stack, 0xfffffffffffffce0, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x69f2f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x69f2f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x69f2f3` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000c2, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x69f2f8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 17 | `0x69f30d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 18 | `0x69f30d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x69f30d` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0xc1a978, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x69f30d` | **INT_MULT** | `(unique, 0x10000069, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| 21 | `0x69f30d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000039, 4), (unique, 0x10000069, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x69f319` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 23 | `0x69f319` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x69f319` | **PTRSUB** | `(unique, 0x1000003d, 4)` | `(const, 0x0, 4), (const, 0xc1a97c, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x69f319` | **INT_MULT** | `(unique, 0x10000071, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| 26 | `0x69f319` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003d, 4), (unique, 0x10000071, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x69f322` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 28 | `0x69f322` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x69f322` | **PTRSUB** | `(unique, 0x10000031, 4)` | `(const, 0x0, 4), (const, 0xc1a970, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x69f322` | **INT_MULT** | `(unique, 0x10000079, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| 31 | `0x69f322` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000031, 4), (unique, 0x10000079, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x69f328` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c7, 4), (const, 0x0, 2)` | Store value to memory address |
| 33 | `0x69f328` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x69f328` | **PTRSUB** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4), (const, 0xc1a974, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x69f328` | **INT_MULT** | `(unique, 0x10000081, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| 36 | `0x69f328` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000035, 4), (unique, 0x10000081, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 37 | `0x69f328` | **CAST** | `(unique, 0x100000c7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x69f32f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 39 | `0x69f32f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x69f32f` | **PTRSUB** | `(unique, 0x10000041, 4)` | `(const, 0x0, 4), (const, 0xc1a980, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x69f32f` | **INT_MULT** | `(unique, 0x10000089, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| 42 | `0x69f32f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000041, 4), (unique, 0x10000089, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x69f335` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 44 | `0x69f335` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x69f335` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(const, 0x0, 4), (const, 0xc1a984, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x69f335` | **INT_MULT** | `(unique, 0x10000091, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| 47 | `0x69f335` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000045, 4), (unique, 0x10000091, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x69f33b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 49 | `0x69f33b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x69f33b` | **PTRSUB** | `(unique, 0x10000049, 4)` | `(const, 0x0, 4), (const, 0xc1a988, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x69f33b` | **INT_MULT** | `(unique, 0x10000099, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| 52 | `0x69f33b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000049, 4), (unique, 0x10000099, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x69f341` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 54 | `0x69f341` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x69f341` | **PTRSUB** | `(unique, 0x1000004d, 4)` | `(const, 0x0, 4), (const, 0xc1a98c, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x69f341` | **INT_MULT** | `(unique, 0x100000a1, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| 57 | `0x69f341` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004d, 4), (unique, 0x100000a1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x69f347` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 59 | `0x69f347` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x69f347` | **PTRSUB** | `(unique, 0x10000051, 4)` | `(const, 0x0, 4), (const, 0xc1a990, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x69f347` | **INT_MULT** | `(unique, 0x100000a9, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| 62 | `0x69f347` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000051, 4), (unique, 0x100000a9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x69f34d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 64 | `0x69f34d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x69f34d` | **PTRSUB** | `(unique, 0x10000055, 4)` | `(const, 0x0, 4), (const, 0xc1a994, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x69f34d` | **INT_MULT** | `(unique, 0x100000b1, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| 67 | `0x69f34d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000055, 4), (unique, 0x100000b1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x69f353` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x69f353` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x69f353` | **PTRSUB** | `(unique, 0x10000059, 4)` | `(const, 0x0, 4), (const, 0xc1a998, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x69f353` | **INT_MULT** | `(unique, 0x100000b9, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| 72 | `0x69f353` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000059, 4), (unique, 0x100000b9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x69f360` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 74 | `0x69f360` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |