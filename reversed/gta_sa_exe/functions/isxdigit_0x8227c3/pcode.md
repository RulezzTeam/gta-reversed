# P-code Listing: `_isxdigit`

> **Function:** `_isxdigit` | **Entry:** `0x8227c3` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__getptd` | `0x827b3d` | — | [method.md](../getptd_0x827b3d/method.md) | No |
| `___updatetlocinfo` | `0x825456` | — | [method.md](../updatetlocinfo_0x825456/method.md) | No |
| `FUN_0082aae2` | `0x82aae2` | — | [method.md](../FUN_0082aae2_0x82aae2/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef pthreadlocinfo threadlocaleinfostruct * | typedef pthreadlocinfo threadlocaleinfostruct | — |
| typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8227c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| 1 | `0x8227c3` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x8227c8` | **LOAD** | `(unique, 0x10000055, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x8227c8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x8227c8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x8227cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x10000059, 4)` | Integer inequality comparison (!=) |
| 6 | `0x8227cb` | **CAST** | `(unique, 0x10000059, 4)` | `(ram, 0x8e2f14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x8227d1` | **CBRANCH** | `` | `(ram, 0x8227d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x8227d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825456, 8)` | Direct function call |
| 9 | `0x8227d3` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x8227d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x8227d8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x8227d8` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x8227d8` | **PTRSUB** | `(unique, 0x10000035, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x8227d8` | **PTRADD** | `(unique, 0x10000045, 4)` | `(unique, 0x10000035, 4), (const, 0x1, 4), (const, 0x10, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x8227d8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x8227dc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (unique, 0x1000005d, 4)` | Signed integer less-than (<) |
| 17 | `0x8227dc` | **CBRANCH** | `` | `(ram, 0x8227f1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x8227dc` | **CAST** | `(unique, 0x1000005d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x8227e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82aae2, 8), (register, 0x0, 4), (stack, 0x4, 4), ...` | Direct function call |
| 20 | `0x8227e8` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x8227f0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 22 | `0x8227f0` | **COPY** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x8227f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x8227f1` | **PTRSUB** | `(unique, 0x1000003d, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x8227f1` | **PTRADD** | `(unique, 0x1000004d, 4)` | `(unique, 0x1000003d, 4), (const, 0x3, 4), (const, 0x10, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x8227f1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x8227f8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 28 | `0x8227f8` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x10000061, 4), (unique, 0x6a00, 4)` | Integer addition |
| 29 | `0x8227f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 30 | `0x8227f8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x8227f8` | **CAST** | `(unique, 0x10000061, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 32 | `0x8227f8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x8227fc` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Bitwise AND |
| | | | | | |
| 34 | `0x822801` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 35 | `0x822801` | **COPY** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |