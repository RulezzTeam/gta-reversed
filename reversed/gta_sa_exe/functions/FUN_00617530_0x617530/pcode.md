# P-code Listing: `FUN_00617530`

> **Function:** `FUN_00617530` | **Entry:** `0x617530` | **Total ops:** 82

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
| undefined4 * | undefined4 | — |
| undefined4[10] | undefined4[10 | — |
| char | char | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x617538` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d2bd0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x61753d` | **CBRANCH** | `` | `(ram, 0x6175c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x617543` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 3 | `0x617543` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x617543` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x617547` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x617549` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8d26d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x617550` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 8 | `0x617550` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x617550` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x617550` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x617553` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x617555` | **CBRANCH** | `` | `(ram, 0x617565, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x617557` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x61755a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 15 | `0x617560` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000005d, 4), (const, 0x8d2bd0, 4)` | Signed integer less-than (<) |
| 16 | `0x617560` | **CBRANCH** | `` | `(ram, 0x617550, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 17 | `0x617560` | **CAST** | `(unique, 0x1000005d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x617562` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x617565` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x617569` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x61756e` | **PTRSUB** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4), (const, 0x8d26d0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x61756e` | **INT_MULT** | `(unique, 0x10000035, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| 23 | `0x61756e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002d, 4), (unique, 0x10000035, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x617575` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x61757a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x61757a` | **COPY** | `(unique, 0x10000049, 4)` | `(unique, 0x10000061, 4)` | Direct copy/assignment of a value |
| 27 | `0x61757a` | **COPY** | `(unique, 0x10000051, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 28 | `0x61757a` | **CAST** | `(unique, 0x10000061, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x61757e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x61757e` | **CBRANCH** | `` | `(ram, 0x617580, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x61757e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 32 | `0x61757e` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 33 | `0x61757e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 34 | `0x61757e` | **BRANCH** | `` | `(ram, 0x61757e, 1)` | Unconditional jump to target address |
| 35 | `0x61757e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x61757e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000049, 4), (unique, 0x1000004d, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x61757e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000051, 4), (unique, 0x10000055, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x61757e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x61757e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x61757e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x61757e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x61757e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x61757e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x61757e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x61757e` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x61757e` | **COPY** | `(unique, 0x1000004d, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 47 | `0x61757e` | **COPY** | `(unique, 0x10000055, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x617582` | **CBRANCH** | `` | `(ram, 0x617593, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x61758a` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 50 | `0x61758a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 51 | `0x61758a` | **INDIRECT** | `(ram, 0x8d2bd0, 1)` | `(ram, 0x8d2bd0, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x61758a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x617590` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 54 | `0x617590` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 55 | `0x617590` | **INDIRECT** | `(ram, 0x8d2bd0, 1)` | `(ram, 0x8d2bd0, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x617590` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x617593` | **MULTIEQUAL** | `(ram, 0x8d2bd0, 1)` | `(ram, 0x8d2bd0, 1), (ram, 0x8d2bd0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x617597` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x617599` | **CBRANCH** | `` | `(ram, 0x6175ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x6175a1` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 61 | `0x6175a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 62 | `0x6175a1` | **INDIRECT** | `(ram, 0x8d2bd0, 1)` | `(ram, 0x8d2bd0, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6175a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x6175a7` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 65 | `0x6175a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 66 | `0x6175a7` | **INDIRECT** | `(ram, 0x8d2bd0, 1)` | `(ram, 0x8d2bd0, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6175a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x6175ad` | **MULTIEQUAL** | `(ram, 0x8d2bd0, 1)` | `(ram, 0x8d2bd0, 1), (ram, 0x8d2bd0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x6175b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x6175b3` | **CBRANCH** | `` | `(ram, 0x6175c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x6175bb` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 72 | `0x6175bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 73 | `0x6175bb` | **INDIRECT** | `(ram, 0x8d2bd0, 1)` | `(ram, 0x8d2bd0, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6175bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x6175c1` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 76 | `0x6175c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 77 | `0x6175c1` | **INDIRECT** | `(ram, 0x8d2bd0, 1)` | `(ram, 0x8d2bd0, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6175c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x6175c7` | **MULTIEQUAL** | `(ram, 0x8d2bd0, 1)` | `(ram, 0x8d2bd0, 1), (ram, 0x8d2bd0, 1), (ram, 0x8d2bd0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x6175cb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 81 | `0x6175cb` | **COPY** | `(ram, 0x8d2bd0, 1)` | `(ram, 0x8d2bd0, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |