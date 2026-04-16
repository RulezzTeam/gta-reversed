# P-code Listing: `FUN_0055bf20`

> **Function:** `FUN_0055bf20` | **Entry:** `0x55bf20` | **Total ops:** 115

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_00559760` | `0x559760` | — | [method.md](../FUN_00559760_0x559760/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55bf2b` | **FLOAT_MULT** | `(unique, 0x10000164, 4)` | `(ram, 0xb794c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x55bf33` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x55bf3f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 3 | `0x55bf3f` | **INDIRECT** | `(ram, 0x969180, 1)` | `(ram, 0x969180, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x55bf3f` | **INDIRECT** | `(ram, 0xb793e4, 4)` | `(ram, 0xb793e4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x55bf3f` | **INDIRECT** | `(ram, 0xb794c0, 4)` | `(ram, 0xb794c0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x55bf3f` | **INDIRECT** | `(ram, 0xb79530, 4)` | `(ram, 0xb79530, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x55bf47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x55bf49` | **CBRANCH** | `` | `(ram, 0x55bf68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x55bf4f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 10 | `0x55bf4f` | **INDIRECT** | `(ram, 0x969180, 1)` | `(ram, 0x969180, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x55bf4f` | **INDIRECT** | `(ram, 0xb793e4, 4)` | `(ram, 0xb793e4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x55bf4f` | **INDIRECT** | `(ram, 0xb794c0, 4)` | `(ram, 0xb794c0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x55bf4f` | **INDIRECT** | `(ram, 0xb79530, 4)` | `(ram, 0xb79530, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x55bf63` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x10000177, 4)` | Direct function call |
| 15 | `0x55bf63` | **INDIRECT** | `(ram, 0x969180, 1)` | `(ram, 0x969180, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x55bf63` | **INDIRECT** | `(ram, 0xb793e4, 4)` | `(ram, 0xb793e4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x55bf63` | **INDIRECT** | `(ram, 0xb794c0, 4)` | `(ram, 0xb794c0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x55bf63` | **INDIRECT** | `(ram, 0xb79530, 4)` | `(register, 0x0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x55bf63` | **PTRSUB** | `(unique, 0x10000177, 4)` | `(const, 0x0, 4), (const, 0xb79530, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x55bf68` | **MULTIEQUAL** | `(ram, 0x969180, 1)` | `(ram, 0x969180, 1), (ram, 0x969180, 1)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x55bf68` | **MULTIEQUAL** | `(ram, 0xb793e4, 4)` | `(ram, 0xb793e4, 4), (ram, 0xb793e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x55bf68` | **MULTIEQUAL** | `(ram, 0xb794c0, 4)` | `(ram, 0xb794c0, 4), (ram, 0xb794c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x55bf68` | **MULTIEQUAL** | `(ram, 0xb79530, 4)` | `(ram, 0xb79530, 4), (ram, 0xb79530, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x55bf6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb79530, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x55bf70` | **CBRANCH** | `` | `(ram, 0x55c048, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x55bf76` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(ram, 0xb79530, 4), (const, 0x14, 4)` | Integer addition |
| 27 | `0x55bf76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x55bf76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x55bf79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x55bf7c` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 31 | `0x55bf7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x55bf7f` | **CBRANCH** | `` | `(ram, 0x55bf84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x55bf81` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(ram, 0xb79530, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x55bf81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x55bf84` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x55bf84` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x55bf8b` | **CALL** | `(unique, 0x1000019b, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 38 | `0x55bf8b` | **INDIRECT** | `(ram, 0x969180, 1)` | `(ram, 0x969180, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x55bf8b` | **INDIRECT** | `(ram, 0xb793e4, 4)` | `(ram, 0xb793e4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x55bf8b` | **INDIRECT** | `(ram, 0xb794c0, 4)` | `(ram, 0xb794c0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x55bf8b` | **INDIRECT** | `(ram, 0xb79530, 4)` | `(ram, 0xb79530, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x55bf8b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x55bf90` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x55bf92` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 45 | `0x55bf92` | **FLOAT_SUB** | `(unique, 0x10000051, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 46 | `0x55bf97` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x55bf97` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x55bf9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x55bf9b` | **FLOAT_SUB** | `(unique, 0x10000091, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 50 | `0x55bf9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x55bfa0` | **FLOAT_MULT** | `(unique, 0x10000089, 4)` | `(unique, 0x10000091, 4), (unique, 0x10000091, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x55bfa4` | **FLOAT_MULT** | `(unique, 0x10000065, 4)` | `(unique, 0x10000051, 4), (unique, 0x10000051, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x55bfa6` | **FLOAT_ADD** | `(unique, 0x10000069, 4)` | `(unique, 0x10000065, 4), (unique, 0x10000089, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x55bfa8` | **FLOAT_SQRT** | `(unique, 0x10000071, 4)` | `(unique, 0x10000069, 4)` | Floating-point square root |
| | | | | | |
| 55 | `0x55bfae` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000071, 4), (const, 0x420c0000, 4)` | Floating-point less-than |
| | | | | | |
| 56 | `0x55bfb9` | **CBRANCH** | `` | `(ram, 0x55c048, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x55bfc5` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(ram, 0xb79530, 4), (const, 0x4c0, 4)` | Integer addition |
| 58 | `0x55bfc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x55bfc5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x55bfcb` | **FLOAT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 61 | `0x55bfcd` | **FLOAT_SUB** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000b1, 4), (const, 0x447a0000, 4)` | Floating-point subtraction |
| | | | | | |
| 62 | `0x55bfdd` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100000b5, 4), (const, 0x447a0000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 63 | `0x55bfe6` | **CBRANCH** | `` | `(ram, 0x55bff0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x55bfe8` | **COPY** | `(unique, 0x100000c5, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x55bfee` | **BRANCH** | `` | `(ram, 0x55c00d, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x55c000` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000b5, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 67 | `0x55c003` | **CBRANCH** | `` | `(ram, 0x55c00d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x55c007` | **COPY** | `(unique, 0x10000119, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x55c00d` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(ram, 0xb79530, 4), (const, 0x22, 4)` | Integer addition |
| 70 | `0x55c00d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x55c00d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 72 | `0x55c00d` | **MULTIEQUAL** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000c5, 4), (unique, 0x100000b5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x55c00d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x55c011` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 75 | `0x55c011` | **PTRSUB** | `(unique, 0x10000173, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x55c011` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000173, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x55c018` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(unique, 0x17200, 4), (const, 0x4d, 4)` | Integer addition |
| 78 | `0x55c018` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x55c018` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x55c029` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 81 | `0x55c030` | **FLOAT_MULT** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000c9, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x55c036` | **BRANCH** | `` | `(ram, 0x55c04c, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x55c038` | **FLOAT_MULT** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000c9, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x55c03e` | **BRANCH** | `` | `(ram, 0x55c04c, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x55c040` | **FLOAT_MULT** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000c9, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x55c046` | **BRANCH** | `` | `(ram, 0x55c04c, 1)` | Unconditional jump to target address |
| | | | | | |
| 87 | `0x55c04c` | **MULTIEQUAL** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100000d9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x55c04c` | **FLOAT_MULT** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000cd, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 89 | `0x55c04c` | **MULTIEQUAL** | `(ram, 0x969180, 1)` | `(ram, 0x969180, 1), (ram, 0x969180, 1), (ram, 0x969180, 1...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x55c04c` | **MULTIEQUAL** | `(ram, 0xb794c0, 4)` | `(ram, 0xb794c0, 4), (ram, 0xb794c0, 4), (ram, 0xb794c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x55c04c` | **MULTIEQUAL** | `(ram, 0xb79530, 4)` | `(ram, 0xb79530, 4), (ram, 0xb79530, 4), (ram, 0xb79530, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x55c052` | **FLOAT_ADD** | `(unique, 0x100000ed, 4)` | `(unique, 0x100000e9, 4), (unique, 0x10000164, 4)` | Floating-point addition |
| | | | | | |
| 93 | `0x55c056` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100000ed, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 94 | `0x55c061` | **CBRANCH** | `` | `(ram, 0x55c06d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x55c065` | **COPY** | `(unique, 0x10000101, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x55c06b` | **BRANCH** | `` | `(ram, 0x55c082, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x55c075` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x447a0000, 4), (unique, 0x100000ed, 4)` | Floating-point less-than |
| | | | | | |
| 98 | `0x55c078` | **CBRANCH** | `` | `(ram, 0x55c082, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x55c07c` | **COPY** | `(unique, 0x100000fd, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x55c082` | **MULTIEQUAL** | `(unique, 0x100000f1, 4)` | `(unique, 0x10000101, 4), (unique, 0x100000ed, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x55c087` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969180, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x55c089` | **CBRANCH** | `` | `(ram, 0x55c093, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x55c08d` | **COPY** | `(unique, 0x100000f9, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x55c093` | **MULTIEQUAL** | `(unique, 0x100000f5, 4)` | `(unique, 0x100000f1, 4), (unique, 0x100000f9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x55c09c` | **CALL** | `` | `(ram, 0x559760, 8)` | Direct function call |
| 106 | `0x55c09c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 107 | `0x55c09c` | **INDIRECT** | `(ram, 0x969180, 1)` | `(ram, 0x969180, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x55c09c` | **COPY** | `(ram, 0x969180, 1)` | `(ram, 0x969180, 1)` | Direct copy/assignment of a value |
| 109 | `0x55c09c` | **INDIRECT** | `(ram, 0xb793e4, 4)` | `(unique, 0x100000f5, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x55c09c` | **COPY** | `(ram, 0xb793e4, 4)` | `(ram, 0xb793e4, 4)` | Direct copy/assignment of a value |
| 111 | `0x55c09c` | **INDIRECT** | `(ram, 0xb794c0, 4)` | `(ram, 0xb794c0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x55c09c` | **COPY** | `(ram, 0xb794c0, 4)` | `(ram, 0xb794c0, 4)` | Direct copy/assignment of a value |
| 113 | `0x55c09c` | **INDIRECT** | `(ram, 0xb79530, 4)` | `(ram, 0xb79530, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x55c09c` | **COPY** | `(ram, 0xb79530, 4)` | `(ram, 0xb79530, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **RETURN** | Return from current function |