# P-code Listing: `FUN_005ffa20`

> **Function:** `FUN_005ffa20` | **Entry:** `0x5ffa20` | **Total ops:** 386

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005ff9d0` | `0x5ff9d0` | — | [method.md](../FUN_005ff9d0_0x5ff9d0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| uint | uint | — |
| float10 | float10 | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ffa26` | **INT_ADD** | `(unique, 0x10000467, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x5ffa26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5ffa26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000467, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5ffa2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x5ffa34` | **INT_ADD** | `(unique, 0x1000046b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 5 | `0x5ffa34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x5ffa34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5ffa37` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 8 | `0x5ffa3a` | **INT_ADD** | `(unique, 0x1000046f, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x5ffa3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 10 | `0x5ffa3a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5ffa3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5ffa3d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 13 | `0x5ffa3d` | **CBRANCH** | `` | `(ram, 0x5ffa42, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5ffa3f` | **INT_ADD** | `(unique, 0x10000473, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 15 | `0x5ffa3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x5ffa3f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5ffa3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000473, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5ffa42` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x5ffa44` | **CBRANCH** | `` | `(ram, 0x5ffddd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5ffa4e` | **CALL** | `` | `(ram, 0x5ff9d0, 8)` | Direct function call |
| 21 | `0x5ffa4e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x5ffa55` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8)` | Direct function call |
| 23 | `0x5ffa55` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x5ffa61` | **INT_ADD** | `(unique, 0x10000477, 4)` | `(stack, 0x8, 4), (const, 0x47c, 4)` | Integer addition |
| 25 | `0x5ffa61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x5ffa61` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000477, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5ffa67` | **INT_ADD** | `(unique, 0x1000047b, 4)` | `(unique, 0x17200, 4), (const, 0xbc, 4)` | Integer addition |
| 28 | `0x5ffa67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x5ffa67` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5ffa70` | **INT_ADD** | `(unique, 0x1000047f, 4)` | `(unique, 0x17200, 4), (const, 0xc0, 4)` | Integer addition |
| 31 | `0x5ffa70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x5ffa70` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5ffa76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x5ffa7f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 35 | `0x5ffa82` | **CBRANCH** | `` | `(ram, 0x5ffa90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5ffa84` | **INT_ADD** | `(unique, 0x10000487, 4)` | `(unique, 0x17200, 4), (const, 0xbc, 4)` | Integer addition |
| 37 | `0x5ffa84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x5ffa84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000487, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5ffa8e` | **BRANCH** | `` | `(ram, 0x5ffa9a, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x5ffa90` | **INT_ADD** | `(unique, 0x10000483, 4)` | `(unique, 0x17200, 4), (const, 0xc0, 4)` | Integer addition |
| 41 | `0x5ffa90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x5ffa90` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000483, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5ffa9a` | **INT_ADD** | `(unique, 0x1000048b, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 44 | `0x5ffa9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x5ffa9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5ffa9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5ffa9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x5ffa9f` | **CBRANCH** | `` | `(ram, 0x5ffaaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x5ffaa1` | **INT_ADD** | `(unique, 0x10000493, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 50 | `0x5ffaa1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000493, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5ffaa8` | **BRANCH** | `` | `(ram, 0x5ffab3, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x5ffaaa` | **INT_ADD** | `(unique, 0x1000048f, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 53 | `0x5ffaaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x5ffab3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 55 | `0x5ffab3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x5ffab5` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x5ffab9` | **FLOAT_SUB** | `(unique, 0x100000b2, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point subtraction |
| | | | | | |
| 58 | `0x5ffac5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x5ffaca` | **FLOAT_MULT** | `(unique, 0x100000b6, 4)` | `(unique, 0x100000b2, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x5ffad0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x5ffad0` | **COPY** | `(unique, 0x1000045f, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x5ffad4` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x5ffad4` | **CBRANCH** | `` | `(ram, 0x5ffad6, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5ffad4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 65 | `0x5ffad4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x7f7ffff...` | Store value to memory address |
| 66 | `0x5ffad4` | **BRANCH** | `` | `(ram, 0x5ffad4, 1)` | Unconditional jump to target address |
| 67 | `0x5ffad4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5ffad4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000045f, 4), (unique, 0x10000463, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x5ffad4` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5ffad4` | **COPY** | `(unique, 0x10000463, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x5ffad6` | **FLOAT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000b6, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 72 | `0x5ffadc` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000ba, 4)` | P-code operation |
| | | | | | |
| 73 | `0x5ffadf` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 74 | `0x5ffadf` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x5ffae7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 76 | `0x5ffae7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x5ffaee` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 78 | `0x5ffaee` | **CBRANCH** | `` | `(ram, 0x5ffb1b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x5ffaf0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x5ffaf5` | **FLOAT_SUB** | `(unique, 0x100000e2, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point subtraction |
| | | | | | |
| 81 | `0x5ffaf9` | **FLOAT_MULT** | `(unique, 0x100000e6, 4)` | `(unique, 0x100000e2, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x5ffaff` | **FLOAT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000e6, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 83 | `0x5ffb05` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000ea, 4)` | P-code operation |
| | | | | | |
| 84 | `0x5ffb08` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 85 | `0x5ffb08` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x5ffb10` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 87 | `0x5ffb10` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x5ffb19` | **BRANCH** | `` | `(ram, 0x5ffb23, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x5ffb1b` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x5ffb23` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x5ffb23` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x5ffb23` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5ffb23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x5ffb29` | **FLOAT_SUB** | `(unique, 0x1000010a, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point subtraction |
| | | | | | |
| 95 | `0x5ffb2d` | **FLOAT_MULT** | `(unique, 0x1000010e, 4)` | `(unique, 0x1000010a, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x5ffb33` | **FLOAT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x1000010e, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 97 | `0x5ffb39` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000112, 4)` | P-code operation |
| | | | | | |
| 98 | `0x5ffb3c` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 99 | `0x5ffb3c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x5ffb44` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 101 | `0x5ffb44` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x5ffb4b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 103 | `0x5ffb4b` | **CBRANCH** | `` | `(ram, 0x5ffb77, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x5ffb4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x5ffb4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x5ffb53` | **FLOAT_SUB** | `(unique, 0x10000132, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point subtraction |
| | | | | | |
| 107 | `0x5ffb57` | **FLOAT_MULT** | `(unique, 0x10000136, 4)` | `(unique, 0x10000132, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x5ffb5d` | **FLOAT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x10000136, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 109 | `0x5ffb63` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000013a, 4)` | P-code operation |
| | | | | | |
| 110 | `0x5ffb66` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 111 | `0x5ffb66` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x5ffb6e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 113 | `0x5ffb6e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x5ffb75` | **BRANCH** | `` | `(ram, 0x5ffb79, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x5ffb77` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x5ffb79` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5ffb79` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x5ffb81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 119 | `0x5ffb81` | **FLOAT_ADD** | `(unique, 0x1000015a, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 120 | `0x5ffb86` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(unique, 0x1000015a, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x5ffb8c` | **FLOAT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x1000015e, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 122 | `0x5ffb92` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000162, 4)` | P-code operation |
| | | | | | |
| 123 | `0x5ffb95` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 124 | `0x5ffb95` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x5ffb9d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 126 | `0x5ffb9d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x5ffba5` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 128 | `0x5ffba5` | **CBRANCH** | `` | `(ram, 0x5ffbd2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x5ffbae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 130 | `0x5ffbae` | **FLOAT_ADD** | `(unique, 0x10000186, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 131 | `0x5ffbb0` | **FLOAT_MULT** | `(unique, 0x1000018a, 4)` | `(unique, 0x10000186, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x5ffbb6` | **FLOAT_ADD** | `(unique, 0x1000018e, 4)` | `(unique, 0x1000018a, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 133 | `0x5ffbbc` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000018e, 4)` | P-code operation |
| | | | | | |
| 134 | `0x5ffbbf` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 135 | `0x5ffbbf` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x5ffbc7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 137 | `0x5ffbc7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x5ffbd0` | **BRANCH** | `` | `(ram, 0x5ffbda, 1)` | Unconditional jump to target address |
| | | | | | |
| 139 | `0x5ffbd2` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x5ffbda` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x5ffbda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x5ffbe1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x5ffbe1` | **FLOAT_ADD** | `(unique, 0x100001ae, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 144 | `0x5ffbe1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x5ffbe4` | **FLOAT_MULT** | `(unique, 0x100001b2, 4)` | `(unique, 0x100001ae, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x5ffbea` | **FLOAT_ADD** | `(unique, 0x100001b6, 4)` | `(unique, 0x100001b2, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 147 | `0x5ffbf0` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001b6, 4)` | P-code operation |
| | | | | | |
| 148 | `0x5ffbf3` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 149 | `0x5ffbf3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x5ffbfb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 151 | `0x5ffbfb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x5ffc03` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 153 | `0x5ffc03` | **CBRANCH** | `` | `(ram, 0x5ffc31, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x5ffc0c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x5ffc0c` | **FLOAT_ADD** | `(unique, 0x100001da, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 156 | `0x5ffc0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x5ffc0f` | **FLOAT_MULT** | `(unique, 0x100001de, 4)` | `(unique, 0x100001da, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 158 | `0x5ffc15` | **FLOAT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x100001de, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 159 | `0x5ffc1b` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001e2, 4)` | P-code operation |
| | | | | | |
| 160 | `0x5ffc1e` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 161 | `0x5ffc1e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x5ffc26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 163 | `0x5ffc26` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x5ffc2f` | **BRANCH** | `` | `(ram, 0x5ffc39, 1)` | Unconditional jump to target address |
| | | | | | |
| 165 | `0x5ffc31` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x5ffc39` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x5ffc39` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x5ffc3f` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x5ffc43` | **CBRANCH** | `` | `(ram, 0x5ffc49, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x5ffc45` | **INT_ADD** | `(register, 0x0, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 171 | `0x5ffc47` | **BRANCH** | `` | `(ram, 0x5ffc52, 1)` | Unconditional jump to target address |
| | | | | | |
| 172 | `0x5ffc49` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 173 | `0x5ffc49` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x5ffc4e` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x5ffc52` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x5ffc58` | **INT_ADD** | `(unique, 0x10000497, 4)` | `(stack, 0x8, 4), (const, 0x2c, 4)` | Integer addition |
| 177 | `0x5ffc58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 178 | `0x5ffc58` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(register, 0x0, 2), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5ffc58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000497, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x5ffc66` | **INT_SLESSEQUAL** | `(unique, 0x1000041b, 1)` | `(unique, 0x1000049b, 4), (stack, 0xffffffffffffffac, 4)` | Signed integer less-than-or-equal (<=) |
| 181 | `0x5ffc66` | **CBRANCH** | `` | `(ram, 0x5ffdac, 1), (unique, 0x1000041b, 1)` | Conditional branch based on boolean condition |
| 182 | `0x5ffc66` | **MULTIEQUAL** | `(unique, 0x1000041c, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x5ffc66` | **MULTIEQUAL** | `(unique, 0x10000420, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x5ffc66` | **MULTIEQUAL** | `(unique, 0x10000424, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x5ffc66` | **CAST** | `(unique, 0x1000049b, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x5ffc7e` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x1000049f, 4), (stack, 0xffffffffffffffa8, 4)` | Signed integer less-than-or-equal (<=) |
| 187 | `0x5ffc7e` | **CBRANCH** | `` | `(ram, 0x5ffd9b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 188 | `0x5ffc7e` | **CAST** | `(unique, 0x1000049f, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x5ffc86` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x1000041c, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 190 | `0x5ffc89` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 191 | `0x5ffc8c` | **COPY** | `(unique, 0x1000045b, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x5ffc90` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000045b, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x5ffc90` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000424, 2), (unique, 0x10000433, 2)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x5ffc90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000420, 4), (unique, 0x10000435, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x5ffc92` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 196 | `0x5ffc95` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 197 | `0x5ffc9e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x5ffca0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 199 | `0x5ffca2` | **PTRSUB** | `(unique, 0x1000036b, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0x5ffca2` | **INT_MULT** | `(unique, 0x1000038f, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 201 | `0x5ffca2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000036b, 4), (unique, 0x1000038f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x5ffca9` | **CBRANCH** | `` | `(ram, 0x5ffcbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x5ffcab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 204 | `0x5ffcac` | **CBRANCH** | `` | `(ram, 0x5ffcb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x5ffcae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 206 | `0x5ffcaf` | **CBRANCH** | `` | `(ram, 0x5ffcbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 207 | `0x5ffcaf` | **COPY** | `(unique, 0x10000457, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x5ffcb1` | **PTRSUB** | `(unique, 0x10000373, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 209 | `0x5ffcb1` | **INT_MULT** | `(unique, 0x10000397, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 210 | `0x5ffcb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000373, 4), (unique, 0x10000397, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x5ffcb4` | **BRANCH** | `` | `(ram, 0x5ffcbd, 1)` | Unconditional jump to target address |
| | | | | | |
| 212 | `0x5ffcb6` | **PTRSUB** | `(unique, 0x1000036f, 4)` | `(const, 0x0, 4), (const, 0xb992bc, 4)` | Pointer subtraction or struct field offset access |
| 213 | `0x5ffcb6` | **INT_MULT** | `(unique, 0x1000039f, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 214 | `0x5ffcb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000036f, 4), (unique, 0x1000039f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x5ffcb9` | **BRANCH** | `` | `(ram, 0x5ffcbd, 1)` | Unconditional jump to target address |
| | | | | | |
| 216 | `0x5ffcbd` | **LOAD** | `(unique, 0x100004a3, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 217 | `0x5ffcbd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000457, 4), (unique, 0x6600, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x5ffcbd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x5ffcbf` | **INT_NOTEQUAL** | `(unique, 0x1000042e, 1)` | `(unique, 0x1000042a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 220 | `0x5ffcc1` | **CBRANCH** | `` | `(ram, 0x5ffd86, 1), (unique, 0x1000042e, 1)` | Conditional branch based on boolean condition |
| 221 | `0x5ffcc1` | **MULTIEQUAL** | `(unique, 0x1000042a, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x5ffcc1` | **MULTIEQUAL** | `(unique, 0x10000433, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x10000433, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x5ffcc1` | **MULTIEQUAL** | `(unique, 0x10000435, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x10000435, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 224 | `0x5ffcd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000042a, 4)` | Load value from memory address |
| | | | | | |
| 225 | `0x5ffcd9` | **INT_ADD** | `(unique, 0x100004a7, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 226 | `0x5ffcd9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x5ffcd9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x10000433, 2)` | Integer inequality comparison (!=) |
| 228 | `0x5ffcd9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x5ffcdd` | **LOAD** | `(unique, 0x100004ab, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x5ffcdd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000042a, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 231 | `0x5ffcdd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x5ffce0` | **CBRANCH** | `` | `(ram, 0x5ffd76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x5ffce6` | **INT_ADD** | `(unique, 0x100004af, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 234 | `0x5ffce6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 235 | `0x5ffce6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000433, 2), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5ffce6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x5ffcea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 238 | `0x5ffcef` | **CBRANCH** | `` | `(ram, 0x5ffd02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x5ffcf7` | **CBRANCH** | `` | `(ram, 0x5ffd02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x5ffcf9` | **INT_ADD** | `(unique, 0x100004b3, 4)` | `(unique, 0x17200, 4), (const, 0x530, 4)` | Integer addition |
| 241 | `0x5ffcf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 242 | `0x5ffcf9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 243 | `0x5ffcf9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x5ffd00` | **CBRANCH** | `` | `(ram, 0x5ffd76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x5ffd02` | **INT_ADD** | `(unique, 0x100004b7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 246 | `0x5ffd02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x5ffd02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x5ffd05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 249 | `0x5ffd07` | **CBRANCH** | `` | `(ram, 0x5ffd0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x5ffd09` | **INT_ADD** | `(unique, 0x100004bf, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 251 | `0x5ffd09` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x5ffd0c` | **BRANCH** | `` | `(ram, 0x5ffd11, 1)` | Unconditional jump to target address |
| | | | | | |
| 253 | `0x5ffd0e` | **INT_ADD** | `(unique, 0x100004bb, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 254 | `0x5ffd0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x5ffd11` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 256 | `0x5ffd15` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 257 | `0x5ffd17` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 258 | `0x5ffd17` | **FLOAT_SUB** | `(unique, 0x10000228, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 259 | `0x5ffd19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x5ffd19` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x5ffd1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x5ffd1c` | **FLOAT_SUB** | `(unique, 0x100002b0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 263 | `0x5ffd1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x5ffd1f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x5ffd1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x5ffd22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x5ffd22` | **FLOAT_SUB** | `(unique, 0x100002cc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 268 | `0x5ffd22` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x5ffd27` | **FLOAT_MULT** | `(unique, 0x100002c4, 4)` | `(unique, 0x100002cc, 4), (unique, 0x100002cc, 4)` | Floating-point multiplication |
| | | | | | |
| 270 | `0x5ffd2b` | **FLOAT_MULT** | `(unique, 0x10000240, 4)` | `(unique, 0x10000228, 4), (unique, 0x10000228, 4)` | Floating-point multiplication |
| | | | | | |
| 271 | `0x5ffd2d` | **FLOAT_ADD** | `(unique, 0x10000244, 4)` | `(unique, 0x10000240, 4), (unique, 0x100002c4, 4)` | Floating-point addition |
| | | | | | |
| 272 | `0x5ffd31` | **FLOAT_MULT** | `(unique, 0x10000294, 4)` | `(unique, 0x100002b0, 4), (unique, 0x100002b0, 4)` | Floating-point multiplication |
| | | | | | |
| 273 | `0x5ffd33` | **FLOAT_ADD** | `(unique, 0x10000250, 4)` | `(unique, 0x10000294, 4), (unique, 0x10000244, 4)` | Floating-point addition |
| | | | | | |
| 274 | `0x5ffd3f` | **FLOAT_MULT** | `(unique, 0x10000288, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | Floating-point multiplication |
| | | | | | |
| 275 | `0x5ffd45` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000250, 4), (unique, 0x10000288, 4)` | Floating-point less-than |
| | | | | | |
| 276 | `0x5ffd4c` | **CBRANCH** | `` | `(ram, 0x5ffd74, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x5ffd4e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x5ffd50` | **INT_ADD** | `(unique, 0x100004c3, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 279 | `0x5ffd50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x5ffd53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 281 | `0x5ffd53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 282 | `0x5ffd53` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x5ffd53` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 284 | `0x5ffd56` | **CBRANCH** | `` | `(ram, 0x5ffde5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x5ffd5c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 286 | `0x5ffd5c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000250, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 287 | `0x5ffd5c` | **PTRSUB** | `(unique, 0x100003c3, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 288 | `0x5ffd5c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003c3, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x5ffd65` | **CBRANCH** | `` | `(ram, 0x5ffdfb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x5ffd6b` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 291 | `0x5ffd6c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x5ffd72` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xf, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 293 | `0x5ffd72` | **CBRANCH** | `` | `(ram, 0x5ffd53, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x5ffd8a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 295 | `0x5ffd91` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x100004d3, 4), (stack, 0xffffffffffffffa8, 4)` | Signed integer less-than-or-equal (<=) |
| 296 | `0x5ffd91` | **CBRANCH** | `` | `(ram, 0x5ffc90, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 297 | `0x5ffd91` | **CAST** | `(unique, 0x100004d3, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x5ffd9b` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000424, 2), (unique, 0x10000433, 2)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x5ffd9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000420, 4), (unique, 0x10000435, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 300 | `0x5ffd9f` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000041c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 301 | `0x5ffdb2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000420, 4)` | Signed integer less-than (<) |
| 302 | `0x5ffdb2` | **CBRANCH** | `` | `(ram, 0x5ffdc9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x5ffdb4` | **INT_ADD** | `(unique, 0x100004d7, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 304 | `0x5ffdb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x5ffdb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 306 | `0x5ffdb7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x5ffdb7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000420, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x5ffdb7` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000424, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 309 | `0x5ffdb9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 310 | `0x5ffdbb` | **CBRANCH** | `` | `(ram, 0x5ffdc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x5ffdbe` | **CALL** | `` | `(ram, 0x571b70, 8)` | Direct function call |
| 312 | `0x5ffdbe` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x5ffdc3` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x5ffdc3` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 315 | `0x5ffdc6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 316 | `0x5ffdc6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 317 | `0x5ffdc7` | **CBRANCH** | `` | `(ram, 0x5ffdb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x5ffdc9` | **INT_ADD** | `(unique, 0x100004db, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 319 | `0x5ffdc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x5ffdc9` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000424, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x5ffdc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x5ffdcc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 323 | `0x5ffdd0` | **CBRANCH** | `` | `(ram, 0x5ffddd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x5ffdd2` | **INT_ADD** | `(unique, 0x100004df, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 325 | `0x5ffdd2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x5ffdd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 327 | `0x5ffdd6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x5ffdd8` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 329 | `0x5ffdd8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x5ffddd` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 331 | `0x5ffde2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 332 | `0x5ffde2` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x5ffde9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100002...` | Store value to memory address |
| 334 | `0x5ffde9` | **PTRSUB** | `(unique, 0x100003db, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 335 | `0x5ffde9` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003db, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x5ffded` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000435, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 337 | `0x5ffdee` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 338 | `0x5ffdee` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 339 | `0x5ffdee` | **INT_ADD** | `(unique, 0x100004c7, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 340 | `0x5ffdee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 341 | `0x5ffdee` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5ffdee` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x5ffdf6` | **BRANCH** | `` | `(ram, 0x5ffd76, 1)` | Unconditional jump to target address |
| | | | | | |
| 344 | `0x5ffe14` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 345 | `0x5ffe14` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5ffe14` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x5ffe1b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 348 | `0x5ffe1b` | **CBRANCH** | `` | `(ram, 0x5ffe36, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x5ffe1d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 350 | `0x5ffe1d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 351 | `0x5ffe1d` | **INT_ADD** | `(unique, 0x100004cb, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 352 | `0x5ffe1d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x5ffe21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x5ffe21` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x5ffe21` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x5ffe21` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x5ffe21` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 358 | `0x5ffe24` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 359 | `0x5ffe24` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x5ffe26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 361 | `0x5ffe26` | **PTRSUB** | `(unique, 0x100003ef, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 362 | `0x5ffe26` | **INT_ADD** | `(unique, 0x10000446, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 363 | `0x5ffe26` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003ef, 4), (unique, 0x10000446, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x5ffe2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 365 | `0x5ffe2a` | **PTRSUB** | `(unique, 0x100003ff, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 366 | `0x5ffe2a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003ff, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x5ffe2e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 368 | `0x5ffe2f` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 369 | `0x5ffe34` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 370 | `0x5ffe34` | **CBRANCH** | `` | `(ram, 0x5ffe21, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x5ffe36` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 372 | `0x5ffe3a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 373 | `0x5ffe3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 374 | `0x5ffe3a` | **PTRSUB** | `(unique, 0x10000413, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 375 | `0x5ffe3a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000413, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x5ffe41` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 377 | `0x5ffe41` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 378 | `0x5ffe41` | **INT_ADD** | `(unique, 0x100004cf, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 379 | `0x5ffe41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 380 | `0x5ffe41` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x69b, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5ffe41` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x5ffe45` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000435, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 383 | `0x5ffe45` | **CBRANCH** | `` | `(ram, 0x5ffd76, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x5ffe4b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000435, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 385 | `0x5ffe50` | **BRANCH** | `` | `(ram, 0x5ffd76, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |