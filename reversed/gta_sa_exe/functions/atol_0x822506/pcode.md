# P-code Listing: `_atol`

> **Function:** `_atol` | **Entry:** `0x822506` | **Total ops:** 85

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
| uint | uint | — |
| typedef pthreadlocinfo threadlocaleinfostruct * | typedef pthreadlocinfo threadlocaleinfostruct | — |
| typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata | — |
| char * | char | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x822508` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| 1 | `0x822508` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x82250d` | **LOAD** | `(unique, 0x10000082, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x82250d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x82250d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x822510` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x10000086, 4)` | Integer inequality comparison (!=) |
| 6 | `0x822510` | **CAST** | `(unique, 0x10000086, 4)` | `(ram, 0x8e2f14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x822516` | **CBRANCH** | `` | `(ram, 0x82251f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x822518` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825456, 8)` | Direct function call |
| 9 | `0x822518` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x822523` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x822523` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x822523` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x822523` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4), (register, 0x0...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x822523` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x822523` | **PTRADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000005e, 4), (const, 0x1, 4), (const, 0x10, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x822523` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x822527` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 18 | `0x822527` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000008a, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x822527` | **CAST** | `(unique, 0x1000008a, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x82252a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000008b, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 21 | `0x82252a` | **CBRANCH** | `` | `(ram, 0x82253a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x82252a` | **CAST** | `(unique, 0x1000008b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x822530` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82aae2, 8), (register, 0x1c, 4), (register, 0x0, ...` | Direct function call |
| 24 | `0x822530` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x822538` | **BRANCH** | `` | `(ram, 0x822544, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x82253a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x82253a` | **PTRSUB** | `(unique, 0x10000066, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x82253a` | **PTRADD** | `(unique, 0x10000076, 4)` | `(unique, 0x10000066, 4), (const, 0x3, 4), (const, 0x10, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x82253a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x82253d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 31 | `0x82253d` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x1000008f, 4), (unique, 0x6a00, 4)` | Integer addition |
| 32 | `0x82253d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 33 | `0x82253d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x82253d` | **CAST** | `(unique, 0x1000008f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 35 | `0x82253d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x822541` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 37 | `0x822544` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x822544` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x822544` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x822546` | **CBRANCH** | `` | `(ram, 0x82254b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x822548` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x822549` | **BRANCH** | `` | `(ram, 0x822523, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x82254b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 44 | `0x82254b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000097, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x82254b` | **CAST** | `(unique, 0x10000097, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x82254e` | **PTRADD** | `(unique, 0x10000098, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x82254e` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x82254f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x822554` | **CBRANCH** | `` | `(ram, 0x82255b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x822556` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x2b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x822559` | **CBRANCH** | `` | `(ram, 0x82255f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 52 | `0x822559` | **COPY** | `(unique, 0x1000007e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x82255b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 54 | `0x82255b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 55 | `0x82255e` | **PTRADD** | `(unique, 0x1000009c, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x82255e` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x82255f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x82255f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000007e, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x82255f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x822561` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x822561` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x822561` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x822564` | **INT_LESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x30, 4)` | Unsigned integer less-than (<) |
| 64 | `0x822564` | **CBRANCH** | `` | `(ram, 0x822570, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x822569` | **INT_LESS** | `(unique, 0x19000, 1)` | `(const, 0x39, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 66 | `0x822569` | **CBRANCH** | `` | `(ram, 0x822570, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x82256b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer subtraction |
| | | | | | |
| 68 | `0x82256e` | **BRANCH** | `` | `(ram, 0x822573, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x822570` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x822573` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 71 | `0x822573` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x822576` | **CBRANCH** | `` | `(ram, 0x822584, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x82257b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 74 | `0x82257b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 75 | `0x82257e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 76 | `0x82257e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 77 | `0x822581` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x822582` | **BRANCH** | `` | `(ram, 0x822561, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x822584` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x822589` | **CBRANCH** | `` | `(ram, 0x82258d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x82258b` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 82 | `0x82258d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 83 | `0x82258d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x82258d` | **COPY** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4)` | Direct copy/assignment of a value |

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
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **RETURN** | Return from current function |