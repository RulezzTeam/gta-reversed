# P-code Listing: `FUN_005d3160`

> **Function:** `FUN_005d3160` | **Entry:** `0x5d3160` | **Total ops:** 74

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0044a170` | `0x44a170` | — | [method.md](../FUN_0044a170_0x44a170/method.md) | No |
| `FUN_005d1270` | `0x5d1270` | — | [method.md](../FUN_005d1270_0x5d1270/method.md) | No |
| `FUN_005d3020` | `0x5d3020` | — | [method.md](../FUN_005d3020_0x5d3020/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined * | undefined | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d3165` | **CALL** | `` | `(ram, 0x44a170, 8)` | Direct function call |
| 1 | `0x5d3165` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x5d3171` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x1000010a, 4), (const, 0x4, 4)` | Direct function call |
| 3 | `0x5d3171` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5d3171` | **PTRSUB** | `(unique, 0x1000010a, 4)` | `(const, 0x0, 4), (const, 0x96c024, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5d317d` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x10000106, 4), (const, 0x1, 4)` | Direct function call |
| 6 | `0x5d317d` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5d317d` | **PTRSUB** | `(unique, 0x10000106, 4)` | `(const, 0x0, 4), (const, 0x96c00a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x5d3189` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x10000102, 4), (const, 0x1, 4)` | Direct function call |
| 9 | `0x5d3189` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5d3189` | **PTRSUB** | `(unique, 0x10000102, 4)` | `(const, 0x0, 4), (const, 0x96c009, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x5d3195` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x100000fe, 4), (const, 0x1, 4)` | Direct function call |
| 12 | `0x5d3195` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5d3195` | **PTRSUB** | `(unique, 0x100000fe, 4)` | `(const, 0x0, 4), (const, 0x96c008, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x5d31a1` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x100000fa, 4), (const, 0x4, 4)` | Direct function call |
| 15 | `0x5d31a1` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5d31a1` | **PTRSUB** | `(unique, 0x100000fa, 4)` | `(const, 0x0, 4), (const, 0x96c004, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x5d31ad` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x100000f6, 4), (const, 0x4, 4)` | Direct function call |
| 18 | `0x5d31ad` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5d31ad` | **PTRSUB** | `(unique, 0x100000f6, 4)` | `(const, 0x0, 4), (const, 0x96c000, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x5d31b9` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x100000f2, 4), (const, 0x4, 4)` | Direct function call |
| 21 | `0x5d31b9` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5d31b9` | **PTRSUB** | `(unique, 0x100000f2, 4)` | `(const, 0x0, 4), (const, 0x96bffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x5d31c1` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x96bfec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x5d31c6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5d31c6` | **MULTIEQUAL** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (ram, 0x96c024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x5d31c9` | **CALL** | `` | `(ram, 0x5d1270, 8), (register, 0x18, 4), (const, 0x4, 4)` | Direct function call |
| 27 | `0x5d31c9` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x5d31ce` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x5d31da` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000011a, 4), (const, 0x96bffc, 4)` | Signed integer less-than (<) |
| 30 | `0x5d31da` | **CBRANCH** | `` | `(ram, 0x5d31c6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5d31da` | **CAST** | `(unique, 0x1000011a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5d31e4` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x100000ee, 4), (const, 0x4, 4)` | Direct function call |
| 33 | `0x5d31e4` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5d31e4` | **PTRSUB** | `(unique, 0x100000ee, 4)` | `(const, 0x0, 4), (const, 0x96bfe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x5d31ec` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0x96abd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x5d31f1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5d31f1` | **MULTIEQUAL** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (ram, 0x96c024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x5d31f3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 39 | `0x5d31f3` | **COPY** | `(unique, 0x10000116, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x5d31f8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000116, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5d31f8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5d31f8` | **MULTIEQUAL** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (ram, 0x96c024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x5d31fb` | **CALL** | `` | `(ram, 0x5d1270, 8), (register, 0x18, 4), (const, 0x40, 4)` | Direct function call |
| 44 | `0x5d31fb` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x5d3203` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x5d3209` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 47 | `0x5d3209` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x5d320a` | **CBRANCH** | `` | `(ram, 0x5d31f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x5d320c` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x40, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x5d3215` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000011e, 4), (const, 0x96acd8, 4)` | Signed integer less-than (<) |
| 51 | `0x5d3215` | **CBRANCH** | `` | `(ram, 0x5d31f1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5d3215` | **CAST** | `(unique, 0x1000011e, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5d321c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x5d321e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96c024, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x5d3221` | **CBRANCH** | `` | `(ram, 0x5d3259, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x5d3223` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x96c048, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x5d3228` | **BRANCH** | `` | `(ram, 0x5d3230, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x5d3230` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x5d3230` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5d3230` | **MULTIEQUAL** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (ram, 0x96c024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x5d3235` | **CALL** | `` | `(ram, 0x5d3020, 8), (register, 0x1c, 4)` | Direct function call |
| 62 | `0x5d3235` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x5d323a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x5d3241` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x50, 4)` | Direct function call |
| 65 | `0x5d3241` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x5d324e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 67 | `0x5d324f` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x36, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x5d3255` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (ram, 0x96c024, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 69 | `0x5d3257` | **CBRANCH** | `` | `(ram, 0x5d3230, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x5d3259` | **MULTIEQUAL** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (ram, 0x96c024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x5d325a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x5d3260` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 73 | `0x5d3260` | **COPY** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |