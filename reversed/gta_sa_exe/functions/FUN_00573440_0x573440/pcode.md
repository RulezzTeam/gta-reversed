# P-code Listing: `FUN_00573440`

> **Function:** `FUN_00573440` | **Entry:** `0x573440` | **Total ops:** 224

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00747200` | `0x747200` | — | [method.md](../FUN_00747200_0x747200/method.md) | No |
| `FUN_0057c660` | `0x57c660` | — | [method.md](../FUN_0057c660_0x57c660/method.md) | No |
| `FUN_00506de0` | `0x506de0` | — | [method.md](../FUN_00506de0_0x506de0/method.md) | No |
| `FUN_00506e10` | `0x506e10` | — | [method.md](../FUN_00506e10_0x506e10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| char | char | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x573443` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 1 | `0x573443` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x573443` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 3 | `0x573443` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x57344a` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 5 | `0x57344a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x57344a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x57344d` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0x573456` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer multiplication |
| 9 | `0x573456` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000011f, 4), (unique, 0x10000123, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 10 | `0x573456` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 11 | `0x573456` | **PTRSUB** | `(unique, 0x1000011f, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x573456` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(unique, 0x7b00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 13 | `0x573471` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 14 | `0x57348e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 15 | `0x57348e` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x57348e` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x57348e` | **INDIRECT** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x573495` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000016d, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 19 | `0x573495` | **CAST** | `(unique, 0x1000016d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x573497` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 21 | `0x57349a` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 22 | `0x57349a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 23 | `0x57349a` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x57349a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x57349a` | **INDIRECT** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x57349a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x57349d` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 28 | `0x57349e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 29 | `0x5734a8` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 30 | `0x5734a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 31 | `0x5734a8` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5734a8` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5734a8` | **INDIRECT** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5734a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5734c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 36 | `0x5734c0` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5734c0` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5734c0` | **INDIRECT** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x5734c9` | **INT2FLOAT** | `(unique, 0x10000066, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 40 | `0x5734d5` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(unique, 0x10000066, 4), (const, 0x3b000000, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x5734db` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 42 | `0x5734db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 43 | `0x5734db` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5734db` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5734db` | **INDIRECT** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5734db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5734e1` | **CALL** | `` | `(ram, 0x747200, 8), (unique, 0x10000062, 4), (const, 0x0, 4)` | Direct function call |
| 48 | `0x5734e1` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5734e1` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5734e1` | **INDIRECT** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x5734e8` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 52 | `0x5734e8` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5734e8` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5734e8` | **INDIRECT** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x5734ee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 56 | `0x5734ee` | **COPY** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4)` | Direct copy/assignment of a value |
| 57 | `0x5734ee` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4)` | Direct copy/assignment of a value |
| 58 | `0x5734ee` | **COPY** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x5734f5` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 60 | `0x5734f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x5734f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5734f8` | **INT_MULT** | `(register, 0x0, 1)` | `(stack, 0x4, 1), (const, 0x4, 1)` | Integer multiplication |
| | | | | | |
| 63 | `0x5734fb` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Integer addition |
| 64 | `0x5734fb` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 65 | `0x5734fd` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 66 | `0x5734fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 67 | `0x5734fd` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5734fd` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5734fd` | **INDIRECT** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5734fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x573502` | **CBRANCH** | `` | `(ram, 0x573508, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x573504` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x573506` | **BRANCH** | `` | `(ram, 0x57350b, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x57350b` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 75 | `0x57350b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 76 | `0x57350b` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x57350b` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x57350b` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x57350b` | **INDIRECT** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x57350b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x573510` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 82 | `0x573513` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3f, 1), (register, 0x0, 1)` | Signed integer less-than (<) |
| 83 | `0x573513` | **CBRANCH** | `` | `(ram, 0x57351a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x573515` | **COPY** | `(register, 0x0, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x57351a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x573520` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 87 | `0x573520` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 88 | `0x573520` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 89 | `0x573520` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x573520` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x573520` | **INDIRECT** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x573520` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x573523` | **CALL** | `` | `(ram, 0x506de0, 8), (register, 0x0, 4)` | Direct function call |
| 94 | `0x573523` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x573523` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x573523` | **INDIRECT** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x57352a` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 98 | `0x57352a` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x57352a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x57352a` | **INDIRECT** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x573530` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 102 | `0x573530` | **COPY** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4)` | Direct copy/assignment of a value |
| 103 | `0x573530` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4)` | Direct copy/assignment of a value |
| 104 | `0x573530` | **COPY** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x573537` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(register, 0x4, 4), (const, 0x4f, 4)` | Integer addition |
| 106 | `0x573537` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x573537` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x57353a` | **INT_MULT** | `(register, 0x4, 1)` | `(stack, 0x4, 1), (const, 0x4, 1)` | Integer multiplication |
| | | | | | |
| 109 | `0x57353d` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Integer addition |
| 110 | `0x57353d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 111 | `0x57353f` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(register, 0x4, 4), (const, 0x4f, 4)` | Integer addition |
| 112 | `0x57353f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 113 | `0x57353f` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x57353f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x57353f` | **INDIRECT** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x57353f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x573542` | **CBRANCH** | `` | `(ram, 0x573548, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x573544` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x573546` | **BRANCH** | `` | `(ram, 0x57354b, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x57354b` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(register, 0x4, 4), (const, 0x4f, 4)` | Integer addition |
| 121 | `0x57354b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 122 | `0x57354b` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x57354b` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x57354b` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x57354b` | **INDIRECT** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x57354b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x573550` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 128 | `0x573553` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3f, 1), (register, 0x0, 1)` | Signed integer less-than (<) |
| 129 | `0x573553` | **CBRANCH** | `` | `(ram, 0x57355a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x573555` | **COPY** | `(register, 0x0, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x57355a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x573560` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(register, 0x4, 4), (const, 0x4f, 4)` | Integer addition |
| 133 | `0x573560` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 134 | `0x573560` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 135 | `0x573560` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x573560` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x573560` | **INDIRECT** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x573560` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x573563` | **CALL** | `` | `(ram, 0x506e10, 8), (register, 0x0, 4)` | Direct function call |
| 140 | `0x573563` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x573563` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x573563` | **INDIRECT** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x57356a` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 144 | `0x57356a` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x57356a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x57356a` | **INDIRECT** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x573570` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 148 | `0x573570` | **COPY** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4)` | Direct copy/assignment of a value |
| 149 | `0x573570` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4)` | Direct copy/assignment of a value |
| 150 | `0x573570` | **COPY** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x573577` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 152 | `0x573577` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x573577` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x57357c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x4, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 155 | `0x57357c` | **CBRANCH** | `` | `(ram, 0x573586, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x57357e` | **FLOAT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0xa900, 4), (const, 0x3d5fffff, 4)` | Floating-point addition |
| | | | | | |
| 157 | `0x573584` | **BRANCH** | `` | `(ram, 0x57358c, 1)` | Unconditional jump to target address |
| | | | | | |
| 158 | `0x573586` | **FLOAT_SUB** | `(unique, 0x10000090, 4)` | `(unique, 0xa900, 4), (const, 0x3d5fffff, 4)` | Floating-point subtraction |
| | | | | | |
| 159 | `0x57358c` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 160 | `0x57358c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 161 | `0x57358c` | **MULTIEQUAL** | `(unique, 0x10000098, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000090, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x57358c` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x57358c` | **INDIRECT** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x57358c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x57358f` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 166 | `0x57358f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x57358f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x57359a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3fe66666, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 169 | `0x57359d` | **CBRANCH** | `` | `(ram, 0x5735a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x57359f` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 171 | `0x57359f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3fe6666...` | Store value to memory address |
| 172 | `0x57359f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x57359f` | **INDIRECT** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x57359f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x5735a6` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 176 | `0x5735a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x5735a6` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5735a6` | **MULTIEQUAL** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4), (ram, 0xba672c, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5735a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x5735a9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f6ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 181 | `0x5735b4` | **CBRANCH** | `` | `(ram, 0x5735bd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x5735b6` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 183 | `0x5735b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f6cccc...` | Store value to memory address |
| 184 | `0x5735b6` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5735b6` | **INDIRECT** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5735b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x5735bd` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 188 | `0x5735bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x5735bd` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x5735bd` | **MULTIEQUAL** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4), (ram, 0xba672c, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x5735bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x5735c8` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 193 | `0x5735c8` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(unique, 0x17200, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5735c8` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5735c8` | **INDIRECT** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x5735ce` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 197 | `0x5735ce` | **COPY** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4)` | Direct copy/assignment of a value |
| 198 | `0x5735ce` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4)` | Direct copy/assignment of a value |
| 199 | `0x5735ce` | **COPY** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x5735d1` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 201 | `0x5735da` | **INT2FLOAT** | `(unique, 0x10000105, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 202 | `0x5735de` | **FLOAT_MULT** | `(unique, 0x100000f1, 4)` | `(unique, 0x10000105, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 203 | `0x5735e4` | **FLOAT_MULT** | `(unique, 0x100000f5, 4)` | `(unique, 0x100000f1, 4), (const, 0x3d888889, 4)` | Floating-point multiplication |
| | | | | | |
| 204 | `0x5735ea` | **FLOAT_ADD** | `(unique, 0x100000f9, 4)` | `(unique, 0x100000f5, 4), (ram, 0xb6ec1c, 4)` | Floating-point addition |
| | | | | | |
| 205 | `0x573604` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000f9, 4), (ram, 0xba672c, 4)` | Floating-point less-than |
| | | | | | |
| 206 | `0x573607` | **CBRANCH** | `` | `(ram, 0x573615, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x57360f` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xba672c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x573615` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(unique, 0x100000f9, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x57361b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3ba3d70a, 4), (ram, 0xb6ec1c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 210 | `0x573626` | **CBRANCH** | `` | `(ram, 0x573634, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x57362e` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(const, 0x3ba3d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x573634` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x573636` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 214 | `0x573636` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x573636` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x573636` | **INDIRECT** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x57363b` | **MULTIEQUAL** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (ram, 0x8cd800, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x57363b` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x57363b` | **MULTIEQUAL** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4), (ram, 0xba672c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x57363c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 221 | `0x57363c` | **COPY** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4)` | Direct copy/assignment of a value |
| 222 | `0x57363c` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4)` | Direct copy/assignment of a value |
| 223 | `0x57363c` | **COPY** | `(ram, 0xba672c, 4)` | `(ram, 0xba672c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |