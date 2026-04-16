# P-code Listing: `FUN_0042f3c0`

> **Function:** `FUN_0042f3c0` | **Entry:** `0x42f3c0` | **Total ops:** 156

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
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_00429a70` | `0x429a70` | — | [method.md](../FUN_00429a70_0x429a70/method.md) | No |
| `FUN_0056e120` | `0x56e120` | — | [method.md](../FUN_0056e120_0x56e120/method.md) | No |
| `FUN_00429520` | `0x429520` | — | [method.md](../FUN_00429520_0x429520/method.md) | No |
| `FUN_0042b270` | `0x42b270` | — | [method.md](../FUN_0042b270_0x42b270/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42f3c0` | **COPY** | `(unique, 0x100001d5, 4)` | `(unique, 0x100001e1, 4)` | Direct copy/assignment of a value |
| 1 | `0x42f3c0` | **CAST** | `(unique, 0x100001e1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x42f3ca` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(unique, 0x100001e5, 4), (const, 0x14, 4)` | Integer addition |
| 3 | `0x42f3ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x42f3ca` | **CAST** | `(unique, 0x100001e5, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x42f3ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x42f3cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x42f3d0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 8 | `0x42f3d3` | **CBRANCH** | `` | `(ram, 0x42f425, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x42f3d5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001f1, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x42f3d5` | **CAST** | `(unique, 0x100001f1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x42f3d8` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(unique, 0x100001f5, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x42f3d8` | **CAST** | `(unique, 0x100001f5, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 13 | `0x42f3d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x42f3db` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x42f3db` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x42f3db` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x42f3e2` | **CALL** | `(unique, 0x100001fd, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 18 | `0x42f3e2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x42f3e7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x42f3f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| | | | | | |
| 21 | `0x42f3f5` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x42f3f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x42f3f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x42f3f8` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 25 | `0x42f3f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x42f3f8` | **FLOAT_SUB** | `(unique, 0x10000076, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 27 | `0x42f3f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x42f402` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x42f404` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 30 | `0x42f404` | **FLOAT_SUB** | `(unique, 0x10000082, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 31 | `0x42f409` | **CALL** | `(unique, 0x10000209, 10)` | `(ram, 0x53cc70, 8), (unique, 0x10000082, 4), (unique, 0x1...` | Direct function call |
| 32 | `0x42f409` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000209, 10)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x42f40e` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x10000213, 4), (const, 0x14, 4)` | Integer addition |
| 34 | `0x42f40e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x42f40e` | **CAST** | `(unique, 0x10000213, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 36 | `0x42f40e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x42f411` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 38 | `0x42f418` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x42f41a` | **CBRANCH** | `` | `(ram, 0x42f42a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x42f41c` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 41 | `0x42f41c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x42f425` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 43 | `0x42f425` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x42f428` | **BRANCH** | `` | `(ram, 0x42f3db, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x42f42a` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(unique, 0x1000021b, 4), (const, 0x4, 4)` | Integer addition |
| 46 | `0x42f42a` | **CAST** | `(unique, 0x1000021b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 47 | `0x42f42a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x42f435` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 49 | `0x42f435` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x42f43e` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(unique, 0x10000223, 4), (const, 0x4, 4)` | Integer addition |
| 51 | `0x42f43e` | **CAST** | `(unique, 0x10000223, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 52 | `0x42f43e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x42f449` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 54 | `0x42f450` | **BRANCH** | `` | `(ram, 0x42f459, 1)` | Unconditional jump to target address |
| 55 | `0x42f450` | **COPY** | `(unique, 0x100001d9, 4)` | `(unique, 0x1000023f, 4)` | Direct copy/assignment of a value |
| 56 | `0x42f450` | **CAST** | `(unique, 0x1000023f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x42f452` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000022b, 4), (const, 0x4, 4)` | Integer addition |
| 58 | `0x42f452` | **CAST** | `(unique, 0x1000022b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x42f45b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 60 | `0x42f460` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000022f, 4), (const, 0x4, 4)` | Integer addition |
| 61 | `0x42f460` | **COPY** | `(unique, 0x100001dd, 4)` | `(unique, 0x10000233, 4)` | Direct copy/assignment of a value |
| 62 | `0x42f460` | **CAST** | `(unique, 0x1000022f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 63 | `0x42f460` | **CAST** | `(unique, 0x10000233, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x42f463` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x42f463` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100001d9, 4), (unique, 0x100001dd, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x42f463` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x42f463` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x42f463` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x42f46a` | **CALL** | `(unique, 0x10000243, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 70 | `0x42f46a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x42f471` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x42f478` | **CALL** | `(unique, 0x10000247, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 73 | `0x42f478` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x42f47d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x42f486` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| | | | | | |
| 76 | `0x42f48b` | **INT_ADD** | `(unique, 0x1000024b, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 77 | `0x42f48b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x42f48b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x42f48e` | **INT_ADD** | `(unique, 0x1000024f, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 80 | `0x42f48e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x42f48e` | **FLOAT_SUB** | `(unique, 0x100000b6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 82 | `0x42f48e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x42f491` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x42f49c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| | | | | | |
| 85 | `0x42f4a1` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 86 | `0x42f4a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x42f4a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x42f4a8` | **INT_ADD** | `(unique, 0x1000025b, 4)` | `(unique, 0x10000257, 4), (const, 0x4, 4)` | Integer addition |
| 89 | `0x42f4a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x42f4a8` | **FLOAT_SUB** | `(unique, 0x100000ce, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 91 | `0x42f4a8` | **CAST** | `(unique, 0x10000257, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 92 | `0x42f4a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x42f4b3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x42f4b7` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000ce, 4), (unique, 0x100000b6, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x42f4bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 96 | `0x42f4bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffc4, 4)` | Load value from memory address |
| 97 | `0x42f4bf` | **FLOAT_SUB** | `(unique, 0x100000fa, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 98 | `0x42f4c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x42f4c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffc8, 4)` | Load value from memory address |
| 100 | `0x42f4c4` | **FLOAT_SUB** | `(unique, 0x10000106, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 101 | `0x42f4c6` | **FLOAT_MULT** | `(unique, 0x100000f2, 4)` | `(unique, 0x10000106, 4), (unique, 0x100000fa, 4)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x42f4c8` | **FLOAT_ADD** | `(unique, 0x100000e2, 4)` | `(unique, 0x100000f2, 4), (unique, 0x100000d2, 4)` | Floating-point addition |
| | | | | | |
| 103 | `0x42f4ca` | **FLOAT_SQRT** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000e2, 4)` | Floating-point square root |
| | | | | | |
| 104 | `0x42f4d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| | | | | | |
| 105 | `0x42f4d5` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 106 | `0x42f4d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x42f4d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x42f4d8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x42f4df` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(unique, 0x100001d5, 4), (const, 0x9a8, 4)` | Integer addition |
| 110 | `0x42f4df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 111 | `0x42f4df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x42f4e5` | **CALL** | `(unique, 0x10000267, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 113 | `0x42f4e5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x42f4ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 115 | `0x42f4ec` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0x100001d5, 4), (const, 0x3ec, 4)` | Integer addition |
| 116 | `0x42f4ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x42f4f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 118 | `0x42f4f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x42f4f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x42f4f7` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x100001d5, 4), (const, 0x3f0, 4)` | Integer addition |
| 121 | `0x42f4f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 122 | `0x42f4f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x42f4fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x42f4fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x42f4fd` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x100001d5, 4), (const, 0x3f4, 4)` | Integer addition |
| 126 | `0x42f4fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 127 | `0x42f4fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x42f500` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x100001d5, 4), (const, 0x3ba, 4)` | Integer addition |
| 129 | `0x42f500` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 130 | `0x42f500` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x42f509` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x17, 1)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x42f50b` | **CBRANCH** | `` | `(ram, 0x42f539, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x42f50d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x38, 1)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x42f50f` | **CBRANCH** | `` | `(ram, 0x42f55f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x42f51d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41900000, 4), (unique, 0x100000ea, 4)` | Floating-point less-than |
| | | | | | |
| 136 | `0x42f520` | **CBRANCH** | `` | `(ram, 0x42f529, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x42f522` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(unique, 0x100001d5, 4), (const, 0x3ba, 4)` | Integer addition |
| 138 | `0x42f522` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x17, 1)` | Store value to memory address |
| 139 | `0x42f522` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x42f52d` | **FLOAT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0xa900, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| | | | | | |
| 141 | `0x42f537` | **BRANCH** | `` | `(ram, 0x42f55f, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x42f53d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000ea, 4), (const, 0x41700000, 4)` | Floating-point less-than |
| | | | | | |
| 143 | `0x42f548` | **CBRANCH** | `` | `(ram, 0x42f551, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x42f54a` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x100001d5, 4), (const, 0x3ba, 4)` | Integer addition |
| 145 | `0x42f54a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x38, 1)` | Store value to memory address |
| 146 | `0x42f54a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x42f555` | **FLOAT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x100000ea, 4), (const, 0x42480000, 4)` | Floating-point addition |
| | | | | | |
| 148 | `0x42f55f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100000ea, 4), (unique, 0x100000ea, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x42f55f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0xa900, 4), (unique, 0x10000144, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x42f56c` | **CALL** | `` | `(ram, 0x429a70, 8), (unique, 0x100001d5, 4), (stack, 0xff...` | Direct function call |
| | | | | | |
| 151 | `0x42f573` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e120, 8), (const, 0xffffffff, 4)` | Direct function call |
| | | | | | |
| 152 | `0x42f57a` | **CALL** | `` | `(ram, 0x429520, 8), (unique, 0x100001d5, 4), (register, 0...` | Direct function call |
| | | | | | |
| 153 | `0x42f581` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e120, 8), (const, 0xffffffff, 4)` | Direct function call |
| | | | | | |
| 154 | `0x42f588` | **CALL** | `` | `(ram, 0x42b270, 8), (unique, 0x100001d5, 4), (register, 0...` | Direct function call |
| | | | | | |
| 155 | `0x42f597` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT2FLOAT** | P-code operation |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |