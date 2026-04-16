# P-code Listing: `FUN_00428de0`

> **Function:** `FUN_00428de0` | **Entry:** `0x428de0` | **Total ops:** 209

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0056e090` | `0x56e090` | — | [method.md](../FUN_0056e090_0x56e090/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_0073df00` | `0x73df00` | — | [method.md](../FUN_0073df00_0x73df00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| float10 | float10 | — |
| undefined4 * | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x428de0` | **COPY** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000261, 4)` | Direct copy/assignment of a value |
| 1 | `0x428de0` | **CAST** | `(unique, 0x10000261, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x428de8` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(unique, 0x10000265, 4), (const, 0x14, 4)` | Integer addition |
| 3 | `0x428de8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x428de8` | **CAST** | `(unique, 0x10000265, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x428de8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x428deb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x428dee` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 8 | `0x428dee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x428df1` | **CBRANCH** | `` | `(ram, 0x428df6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x428df3` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(unique, 0x10000271, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x428df3` | **CAST** | `(unique, 0x10000271, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 12 | `0x428df3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x428df6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x428df6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x428dfd` | **CALL** | `(unique, 0x10000279, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 16 | `0x428dfd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x428dfd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x428e02` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x428e04` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 20 | `0x428e04` | **FLOAT_SUB** | `(unique, 0x100001f7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 21 | `0x428e09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x428e09` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x428e0c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x428e0c` | **FLOAT_SUB** | `(unique, 0x1000022b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 25 | `0x428e0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x428e0f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x428e0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x428e12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x428e12` | **FLOAT_SUB** | `(unique, 0x1000021b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 30 | `0x428e12` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x428e17` | **FLOAT_MULT** | `(unique, 0x10000217, 4)` | `(unique, 0x1000021b, 4), (unique, 0x1000021b, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x428e1b` | **FLOAT_MULT** | `(unique, 0x10000227, 4)` | `(unique, 0x1000022b, 4), (unique, 0x1000022b, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x428e1d` | **FLOAT_ADD** | `(unique, 0x10000213, 4)` | `(unique, 0x10000227, 4), (unique, 0x10000217, 4)` | Floating-point addition |
| | | | | | |
| 34 | `0x428e21` | **FLOAT_MULT** | `(unique, 0x100001fb, 4)` | `(unique, 0x100001f7, 4), (unique, 0x100001f7, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x428e23` | **FLOAT_ADD** | `(unique, 0x100001ff, 4)` | `(unique, 0x100001fb, 4), (unique, 0x10000213, 4)` | Floating-point addition |
| | | | | | |
| 36 | `0x428e25` | **FLOAT_SQRT** | `(unique, 0x10000203, 4)` | `(unique, 0x100001ff, 4)` | Floating-point square root |
| | | | | | |
| 37 | `0x428e31` | **FLOAT_MULT** | `(unique, 0x10000207, 4)` | `(unique, 0x10000203, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x428e37` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x858ca0, 4), (unique, 0x10000207, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 39 | `0x428e42` | **CBRANCH** | `` | `(ram, 0x428e4a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x428e4c` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x428e54` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(unique, 0x1000027d, 4), (const, 0x14, 4)` | Integer addition |
| 42 | `0x428e54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x428e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000207, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x428e54` | **CAST** | `(unique, 0x1000027d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 45 | `0x428e54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x428e57` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 47 | `0x428e57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x428e57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x428e5a` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 50 | `0x428e5a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x428e5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x428e65` | **FLOAT_MULT** | `(unique, 0x10000090, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x428e6b` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x428e6d` | **FLOAT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000090, 4)` | Floating-point addition |
| | | | | | |
| 55 | `0x428e6f` | **FLOAT_SQRT** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000088, 4)` | Floating-point square root |
| | | | | | |
| 56 | `0x428e71` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000007c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 57 | `0x428e7c` | **CBRANCH** | `` | `(ram, 0x428e96, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x428e7e` | **FLOAT_DIV** | `(unique, 0x10000068, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000007c, 4)` | Floating-point division |
| | | | | | |
| 59 | `0x428e86` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000068, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x428e8c` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0x10000068, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x428e94` | **BRANCH** | `` | `(ram, 0x428ea0, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x428e98` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x428ea0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000074, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x428ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000005c, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x428ea4` | **CALL** | `(unique, 0x1000028d, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 66 | `0x428ea4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x428ea4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x428ea9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x428eb2` | **CALL** | `(unique, 0x10000291, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 70 | `0x428eb2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x428eb2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x428ebb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 73 | `0x428ebb` | **FLOAT_MULT** | `(unique, 0x100000bc, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x428ebf` | **FLOAT_MULT** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000bc, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x428ec5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 76 | `0x428ec5` | **FLOAT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000c0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x428ecb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 78 | `0x428ecb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x428ed6` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 80 | `0x428ed6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x428ed6` | **FLOAT_MULT** | `(unique, 0x100000e0, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 82 | `0x428ed6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x428ed9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x428ede` | **FLOAT_MULT** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000e0, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x428ee8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 86 | `0x428ee8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x428ef4` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 88 | `0x428ef4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x428ef4` | **FLOAT_ADD** | `(unique, 0x10000100, 4)` | `(unique, 0x100000e4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 90 | `0x428ef4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x428ef7` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(unique, 0x1000025d, 4), (const, 0x14, 4)` | Integer addition |
| 92 | `0x428ef7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x428ef7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x428efa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x428efc` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 96 | `0x428eff` | **CBRANCH** | `` | `(ram, 0x428ff7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x428f05` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000025d, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 98 | `0x428f08` | **INT_ADD** | `(unique, 0x100002a5, 4)` | `(unique, 0x1000025d, 4), (const, 0x4, 4)` | Integer addition |
| 99 | `0x428f08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x428f0b` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 101 | `0x428f0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x428f0b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x428f0b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x428f0b` | **FLOAT_SUB** | `(unique, 0x10000104, 4)` | `(unique, 0x10000100, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 105 | `0x428f0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x428f19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 107 | `0x428f19` | **FLOAT_SUB** | `(unique, 0x10000118, 4)` | `(unique, 0x100000c4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 108 | `0x428f1e` | **CALL** | `(unique, 0x100002ad, 10)` | `(ram, 0x53cc70, 8), (unique, 0x10000118, 4), (unique, 0x1...` | Direct function call |
| 109 | `0x428f1e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x428f1e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002ad, 10)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x428f27` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 112 | `0x428f31` | **CALL** | `(unique, 0x100002b7, 10)` | `(ram, 0x53cc70, 8), (stack, 0xffffffffffffffe8, 4), (stac...` | Direct function call |
| 113 | `0x428f31` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x428f31` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002b7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x428f36` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 116 | `0x428f36` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 117 | `0x428f3d` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 118 | `0x428f3d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 119 | `0x428f48` | **CBRANCH** | `` | `(ram, 0x428f63, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x428f50` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 121 | `0x428f50` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 122 | `0x428f50` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x428f56` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 124 | `0x428f56` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 125 | `0x428f61` | **CBRANCH** | `` | `(ram, 0x428f50, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x428f63` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 127 | `0x428f63` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x428f6b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 129 | `0x428f6e` | **CBRANCH** | `` | `(ram, 0x428f83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x428f70` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 131 | `0x428f70` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 132 | `0x428f70` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x428f76` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 134 | `0x428f7e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 135 | `0x428f81` | **CBRANCH** | `` | `(ram, 0x428f70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x428f83` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(unique, 0x1000025d, 4), (const, 0x44, 4)` | Integer addition |
| 137 | `0x428f83` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x428f83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x428f86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 140 | `0x428f88` | **INT_ADD** | `(unique, 0x100002c5, 4)` | `(unique, 0x1000025d, 4), (const, 0x48, 4)` | Integer addition |
| 141 | `0x428f88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x428f88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x428f8f` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(unique, 0x1000025d, 4), (const, 0x3d0, 4)` | Integer addition |
| 144 | `0x428f8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 145 | `0x428f8f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 146 | `0x428f8f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x428f9e` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(unique, 0x1000025d, 4), (const, 0x4c, 4)` | Integer addition |
| 148 | `0x428f9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x428f9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x428fa1` | **INT2FLOAT** | `(unique, 0x10000138, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 151 | `0x428fb1` | **FLOAT_MULT** | `(unique, 0x10000140, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x428fb9` | **FLOAT_MULT** | `(unique, 0x10000194, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 153 | `0x428fbd` | **FLOAT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x10000194, 4), (unique, 0x10000140, 4)` | Floating-point addition |
| | | | | | |
| 154 | `0x428fbf` | **FLOAT_SQRT** | `(unique, 0x10000150, 4)` | `(unique, 0x10000148, 4)` | Floating-point square root |
| | | | | | |
| 155 | `0x428fc1` | **FLOAT_MULT** | `(unique, 0x10000154, 4)` | `(unique, 0x10000150, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x428fc7` | **FLOAT_SUB** | `(unique, 0x10000158, 4)` | `(unique, 0x10000138, 4), (unique, 0x10000154, 4)` | Floating-point subtraction |
| | | | | | |
| 157 | `0x428fcb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000158, 4), (const, 0x0, 4)` | Floating-point less-than |
| 158 | `0x428fcb` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000158, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 159 | `0x428fd3` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x428fd6` | **CBRANCH** | `` | `(ram, 0x428fff, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x428fd8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000158, 4), (const, 0xc0a00000, 4)` | Floating-point less-than |
| | | | | | |
| 162 | `0x428fe2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0xbdcccccd, 4)` | Store value to memory address |
| 163 | `0x428fe2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x428fed` | **CBRANCH** | `` | `(ram, 0x429038, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x428fef` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0xbe4ccccd, 4)` | Store value to memory address |
| 166 | `0x428fef` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x428ff5` | **BRANCH** | `` | `(ram, 0x429038, 1)` | Unconditional jump to target address |
| | | | | | |
| 168 | `0x428ff7` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 169 | `0x428ff7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x428ffa` | **BRANCH** | `` | `(ram, 0x428f0b, 1)` | Unconditional jump to target address |
| | | | | | |
| 171 | `0x428fff` | **FLOAT_DIV** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000158, 4), (unique, 0x10000138, 4)` | Floating-point division |
| | | | | | |
| 172 | `0x42900b` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000015c, 4), (const, 0x3e800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 173 | `0x42900e` | **CBRANCH** | `` | `(ram, 0x42901c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x429014` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x3f800000, 4)` | Store value to memory address |
| 175 | `0x429014` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x42901a` | **BRANCH** | `` | `(ram, 0x429036, 1)` | Unconditional jump to target address |
| | | | | | |
| 177 | `0x429026` | **FLOAT_SUB** | `(unique, 0x10000168, 4)` | `(const, 0x3e800000, 4), (unique, 0x1000015c, 4)` | Floating-point subtraction |
| | | | | | |
| 178 | `0x429028` | **FLOAT_MULT** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000168, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 179 | `0x42902e` | **FLOAT_SUB** | `(unique, 0x10000170, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000016c, 4)` | Floating-point subtraction |
| | | | | | |
| 180 | `0x429034` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000170, 4)` | Store value to memory address |
| 181 | `0x429034` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x429038` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x429046` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| 184 | `0x429046` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x42904c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 186 | `0x42904c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 187 | `0x42904c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x42904e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 1)` | Store value to memory address |
| 189 | `0x42904e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x429051` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(unique, 0x1000025d, 4), (const, 0x22, 4)` | Integer addition |
| 191 | `0x429051` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x429051` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1ae, 2)` | Integer equality comparison (==) |
| 193 | `0x429051` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x429057` | **CBRANCH** | `` | `(ram, 0x429084, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x42905d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000203, 4), (const, 0x42200000, 4)` | Floating-point less-than |
| | | | | | |
| 196 | `0x429068` | **CBRANCH** | `` | `(ram, 0x429084, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x42906a` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3e19999a, 4)` | P-code operation |
| 198 | `0x42906a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 199 | `0x429075` | **CBRANCH** | `` | `(ram, 0x429086, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x429079` | **CALL** | `` | `(ram, 0x73df00, 8)` | Direct function call |
| 201 | `0x429079` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x429079` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x429079` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x429079` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x429083` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 206 | `0x429083` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x42908b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 208 | `0x42908b` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_DIV** | Floating-point division |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |