# P-code Listing: `FUN_0040c520`

> **Function:** `FUN_0040c520` | **Entry:** `0x40c520` | **Total ops:** 100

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
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_0040c270` | `0x40c270` | — | [method.md](../FUN_0040c270_0x40c270/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40c520` | **COPY** | `(unique, 0x100000ee, 4)` | `(ram, 0xb76848, 4)` | Direct copy/assignment of a value |
| 1 | `0x40c520` | **COPY** | `(unique, 0x100000f2, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x40c534` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x40c536` | **FLOAT_SUB** | `(unique, 0x10000036, 4)` | `(unique, 0xa900, 4), (ram, 0xb76848, 4)` | Floating-point subtraction |
| | | | | | |
| 4 | `0x40c542` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 5 | `0x40c542` | **FLOAT_ADD** | `(unique, 0x10000042, 4)` | `(ram, 0xb76848, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 6 | `0x40c548` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x40c548` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x40c54b` | **FLOAT_SUB** | `(unique, 0x1000004e, 4)` | `(unique, 0xa900, 4), (ram, 0xb76848, 4)` | Floating-point subtraction |
| | | | | | |
| 9 | `0x40c557` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x40c557` | **FLOAT_ADD** | `(unique, 0x1000005a, 4)` | `(ram, 0xb76848, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 11 | `0x40c557` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x40c56e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 13 | `0x40c56e` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x40c56e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x40c581` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000102, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 16 | `0x40c581` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x40c581` | **CAST** | `(unique, 0x10000102, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x40c58a` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 19 | `0x40c58b` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x40c591` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 21 | `0x40c591` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x40c591` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x40c5a4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000106, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 24 | `0x40c5a4` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x40c5a4` | **CAST** | `(unique, 0x10000106, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x40c5ad` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 27 | `0x40c5ae` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x40c5b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 29 | `0x40c5b2` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x40c5b2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x40c5b7` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x40c5c2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1c, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 33 | `0x40c5c2` | **CBRANCH** | `` | `(ram, 0x40c5c8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x40c5c4` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x40c5c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x40c5d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 37 | `0x40c5d8` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x40c5d8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x40c5df` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x1d, 4)` | Signed integer less-than (<) |
| 40 | `0x40c5df` | **CBRANCH** | `` | `(ram, 0x40c5e3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 41 | `0x40c5df` | **COPY** | `(unique, 0x100000fa, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x40c5e1` | **COPY** | `(unique, 0x100000fe, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x40c5e3` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 44 | `0x40c5e3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000fa, 4), (unique, 0x100000fe, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x40c5ec` | **CBRANCH** | `` | `(ram, 0x40c5f7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x40c5ee` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 47 | `0x40c5f5` | **BRANCH** | `` | `(ram, 0x40c605, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x40c5f7` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 49 | `0x40c5f7` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x40c5f7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x40c5fc` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x40c605` | **MULTIEQUAL** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (ram, 0xb76848, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x40c605` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x40c607` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x1000010a, 4), (register, 0x18, 4)` | Signed integer less-than-or-equal (<=) |
| 55 | `0x40c607` | **CBRANCH** | `` | `(ram, 0x40c69a, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 56 | `0x40c607` | **CAST** | `(unique, 0x1000010a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x40c60f` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 58 | `0x40c612` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 59 | `0x40c614` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 60 | `0x40c61a` | **PTRSUB** | `(unique, 0x100000d2, 4)` | `(const, 0x0, 4), (const, 0xb99eb8, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x40c61a` | **PTRADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x100000d2, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x40c61a` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x40c621` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 64 | `0x40c630` | **MULTIEQUAL** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (ram, 0xb76848, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x40c630` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x40c630` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x6f00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x40c630` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x40c636` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x10000112, 4), (stack, 0xffffffffffffffe4, 4)` | Signed integer less-than-or-equal (<=) |
| 69 | `0x40c636` | **CBRANCH** | `` | `(ram, 0x40c684, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 70 | `0x40c636` | **CAST** | `(unique, 0x10000112, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x40c642` | **INT_SUB** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 72 | `0x40c644` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 73 | `0x40c645` | **BRANCH** | `` | `(ram, 0x40c650, 1)` | Unconditional jump to target address |
| 74 | `0x40c645` | **COPY** | `(unique, 0x100000f6, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x40c650` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x40c650` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f6, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x40c650` | **MULTIEQUAL** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (ram, 0xb76848, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x40c650` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x40c668` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x40c668` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x40c66c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f2, 4)` | Load value from memory address |
| | | | | | |
| 82 | `0x40c672` | **CALL** | `` | `(ram, 0x40c270, 8), (register, 0x18, 4), (unique, 0x17200...` | Direct function call |
| 83 | `0x40c672` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x40c672` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x40c67a` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x40c67d` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 87 | `0x40c67d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x40c67e` | **CBRANCH** | `` | `(ram, 0x40c650, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x40c684` | **MULTIEQUAL** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (ram, 0xb76848, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x40c684` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x40c68c` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x40c68f` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 93 | `0x40c68f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x40c698` | **CBRANCH** | `` | `(ram, 0x40c630, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x40c69a` | **MULTIEQUAL** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (ram, 0xb76848, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x40c69a` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x40c6a1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 98 | `0x40c6a1` | **COPY** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4)` | Direct copy/assignment of a value |
| 99 | `0x40c6a1` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |