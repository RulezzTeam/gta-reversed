# P-code Listing: `FUN_00568dd0`

> **Function:** `FUN_00568dd0` | **Entry:** `0x568dd0` | **Total ops:** 132

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_005650e0` | `0x5650e0` | — | [method.md](../FUN_005650e0_0x5650e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined2 * | undefined2 | — |
| float * | float | — |
| uint | uint | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x568ddb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x568de0` | **FLOAT_MULT** | `(unique, 0x1000005e, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x568de6` | **FLOAT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x1000005e, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 3 | `0x568dec` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000062, 4)` | P-code operation |
| | | | | | |
| 4 | `0x568def` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 5 | `0x568def` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x568df4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 7 | `0x568df4` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x568df9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x568df9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x568dfc` | **FLOAT_MULT** | `(unique, 0x1000007e, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x568e06` | **FLOAT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x1000007e, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x568e0c` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000082, 4)` | P-code operation |
| | | | | | |
| 13 | `0x568e0f` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 14 | `0x568e0f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x568e14` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 16 | `0x568e14` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x568e1d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x568e22` | **FLOAT_MULT** | `(unique, 0x1000009a, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x568e28` | **FLOAT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x1000009a, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 20 | `0x568e2e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000009e, 4)` | P-code operation |
| | | | | | |
| 21 | `0x568e31` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 22 | `0x568e31` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x568e36` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 24 | `0x568e36` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x568e3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x568e3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x568e3e` | **FLOAT_MULT** | `(unique, 0x100000b6, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x568e48` | **FLOAT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000b6, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x568e4e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000ba, 4)` | P-code operation |
| | | | | | |
| 30 | `0x568e51` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 31 | `0x568e51` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x568e59` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 33 | `0x568e59` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x568e5e` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x568e6b` | **CBRANCH** | `` | `(ram, 0x568e76, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x568e6d` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 37 | `0x568e74` | **BRANCH** | `` | `(ram, 0x568e84, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x568e76` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 39 | `0x568e76` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x568e7b` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x568e84` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x568e8e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 2)` | Store value to memory address |
| 43 | `0x568e8e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x568e97` | **INT_SLESSEQUAL** | `(unique, 0x10000200, 1)` | `(unique, 0x10000210, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 45 | `0x568e97` | **CBRANCH** | `` | `(ram, 0x568fe4, 1), (unique, 0x10000200, 1)` | Conditional branch based on boolean condition |
| 46 | `0x568e97` | **MULTIEQUAL** | `(unique, 0x10000201, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x568e97` | **MULTIEQUAL** | `(unique, 0x10000205, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x568e97` | **CAST** | `(unique, 0x10000210, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x568eae` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x10000214, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 50 | `0x568eae` | **CBRANCH** | `` | `(ram, 0x568fd3, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 51 | `0x568eae` | **CAST** | `(unique, 0x10000214, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x568eb8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000218, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 53 | `0x568eb8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x568eb8` | **CAST** | `(unique, 0x10000218, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x568ebd` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x10000201, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 56 | `0x568ec0` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 57 | `0x568ec1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000201, 4)` | Bitwise AND |
| | | | | | |
| 58 | `0x568ec3` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 59 | `0x568ece` | **BRANCH** | `` | `(ram, 0x568ed4, 1)` | Unconditional jump to target address |
| 60 | `0x568ece` | **COPY** | `(unique, 0x1000020c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x568ed4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000020c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x568ed4` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000205, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x568ed8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000021c, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 64 | `0x568ed8` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x568ed8` | **CAST** | `(unique, 0x1000021c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x568edb` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 67 | `0x568edc` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 68 | `0x568ee1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000220, 4)` | Signed integer less-than (<) |
| 69 | `0x568ee1` | **CBRANCH** | `` | `(ram, 0x568ee8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 70 | `0x568ee1` | **CAST** | `(unique, 0x10000220, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x568ee3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x568ee8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x568eef` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000224, 4)` | Signed integer less-than (<) |
| 74 | `0x568eef` | **CBRANCH** | `` | `(ram, 0x568ef6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 75 | `0x568eef` | **COPY** | `(unique, 0x10000208, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x568eef` | **CAST** | `(unique, 0x10000224, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x568ef1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x568ef6` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| 79 | `0x568ef6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000208, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x568ef9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 81 | `0x568efb` | **PTRSUB** | `(unique, 0x100001bc, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x568efb` | **INT_MULT** | `(unique, 0x100001d8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 83 | `0x568efb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001bc, 4), (unique, 0x100001d8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x568f04` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 85 | `0x568f07` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 86 | `0x568f10` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x568f16` | **PTRSUB** | `(unique, 0x100001c4, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x568f16` | **INT_MULT** | `(unique, 0x100001e0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 89 | `0x568f16` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001c4, 4), (unique, 0x100001e0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x568f1d` | **CBRANCH** | `` | `(ram, 0x568f35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x568f2d` | **CALL** | `` | `(ram, 0x5650e0, 8), (unique, 0x6f00, 4), (stack, 0x4, 4),...` | Direct function call |
| 92 | `0x568f2d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x568f35` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x568f39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x568f3b` | **CBRANCH** | `` | `(ram, 0x568f53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x568f4b` | **CALL** | `` | `(ram, 0x5650e0, 8), (unique, 0x6f00, 4), (stack, 0x4, 4),...` | Direct function call |
| 97 | `0x568f4b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x568f53` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x568f57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x568f59` | **CBRANCH** | `` | `(ram, 0x568f74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x568f67` | **PTRSUB** | `(unique, 0x100001c8, 4)` | `(const, 0x0, 4), (const, 0xb992bc, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x568f67` | **INT_MULT** | `(unique, 0x100001e8, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 103 | `0x568f67` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4), (unique, 0x100001e8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x568f6c` | **CALL** | `` | `(ram, 0x5650e0, 8), (unique, 0x6600, 4), (stack, 0x4, 4),...` | Direct function call |
| 105 | `0x568f6c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x568f74` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x568f78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x568f7a` | **CBRANCH** | `` | `(ram, 0x568f95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x568f89` | **PTRSUB** | `(unique, 0x100001cc, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x568f89` | **INT_MULT** | `(unique, 0x100001f0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 111 | `0x568f89` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001cc, 4), (unique, 0x100001f0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x568f8d` | **CALL** | `` | `(ram, 0x5650e0, 8), (register, 0x18, 4), (stack, 0x4, 4),...` | Direct function call |
| 113 | `0x568f8d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x568f95` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x568f99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x568f9b` | **CBRANCH** | `` | `(ram, 0x568fba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x568fad` | **PTRSUB** | `(unique, 0x100001c0, 4)` | `(const, 0x0, 4), (const, 0xb7d0bc, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x568fad` | **INT_MULT** | `(unique, 0x100001f8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 119 | `0x568fad` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100001c0, 4), (unique, 0x100001f8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x568fb2` | **CALL** | `` | `(ram, 0x5650e0, 8), (register, 0x4, 4), (stack, 0x4, 4), ...` | Direct function call |
| 121 | `0x568fb2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x568fba` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x568fc2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 124 | `0x568fc9` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000228, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 125 | `0x568fc9` | **CBRANCH** | `` | `(ram, 0x568ed0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x568fc9` | **CAST** | `(unique, 0x10000228, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x568fd3` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000205, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x568fd7` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000201, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 129 | `0x568fe4` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000205, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x568feb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 131 | `0x568feb` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |