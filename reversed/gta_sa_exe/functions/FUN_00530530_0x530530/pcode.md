# P-code Listing: `FUN_00530530`

> **Function:** `FUN_00530530` | **Entry:** `0x530530` | **Total ops:** 82

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00538950` | `0x538950` | — | [method.md](../FUN_00538950_0x538950/method.md) | No |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |
| `FUN_00538990` | `0x538990` | — | [method.md](../FUN_00538990_0x538990/method.md) | No |
| `FUN_00530500` | `0x530500` | — | [method.md](../FUN_00530500_0x530500/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x530530` | **COPY** | `(unique, 0x10000128, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x53053c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x53053f` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x530543` | **CBRANCH** | `` | `(ram, 0x53061e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x53054b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x530551` | **CALL** | `` | `(ram, 0x538950, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 6 | `0x530551` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x530551` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x530558` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x530562` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 10 | `0x530562` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x530562` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x530562` | **PTRSUB** | `(unique, 0x10000114, 4)` | `(const, 0x0, 4), (const, 0x8d2be4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x53056a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x53056c` | **CBRANCH** | `` | `(ram, 0x53061e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x530575` | **CALL** | `` | `(ram, 0x538990, 8), (unique, 0x10000128, 4), (const, 0x0,...` | Direct function call |
| 16 | `0x530575` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x530575` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x53057c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x530582` | **CALL** | `` | `(ram, 0x538950, 8), (unique, 0x10000128, 4), (unique, 0x7...` | Direct function call |
| 20 | `0x530582` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x530582` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x530591` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x5, 4), (stack, 0xffffffffffffffc8, 4)` | Signed integer less-than (<) |
| 23 | `0x530591` | **CBRANCH** | `` | `(ram, 0x53061e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x530597` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x53059b` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x5305a0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x5305a0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5305a0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5305a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x5305a2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5305a2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5305a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x5305a4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x5305aa` | **CALL** | `` | `(ram, 0x538950, 8), (unique, 0x10000128, 4), (unique, 0x7...` | Direct function call |
| 35 | `0x5305aa` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5305aa` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x5305b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x5305b8` | **CBRANCH** | `` | `(ram, 0x53062a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x5305bf` | **CALL** | `` | `(ram, 0x538990, 8), (unique, 0x10000128, 4), (const, 0x8,...` | Direct function call |
| 40 | `0x5305bf` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5305bf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x5305c7` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 43 | `0x5305cb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x3b, 4)` | Signed integer less-than (<) |
| 44 | `0x5305cb` | **CBRANCH** | `` | `(ram, 0x5305a2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x5305cd` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 46 | `0x5305d1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 47 | `0x5305d1` | **CBRANCH** | `` | `(ram, 0x5305a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5305d7` | **CALL** | `` | `(ram, 0x538990, 8), (unique, 0x10000128, 4), (const, 0x4,...` | Direct function call |
| 49 | `0x5305d7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5305d7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x5305e4` | **CALL** | `` | `(ram, 0x530500, 8)` | Direct function call |
| 52 | `0x5305e4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5305e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x5305e9` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0xb70d08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x5305f0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x5305f0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x5305f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x5305f2` | **COPY** | `(register, 0xc, 4)` | `(const, 0x3b, 4)` | Direct copy/assignment of a value |
| 59 | `0x5305f2` | **COPY** | `(unique, 0x1000012c, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x5305f7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5305f7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000012c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5305f7` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5305f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x5305fc` | **CALL** | `` | `(ram, 0x538990, 8), (unique, 0x10000128, 4), (const, 0x4,...` | Direct function call |
| 65 | `0x5305fc` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5305fc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x530605` | **CALL** | `` | `(ram, 0x538950, 8), (unique, 0x10000128, 4), (register, 0...` | Direct function call |
| 68 | `0x530605` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x530605` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x53060d` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x530610` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 72 | `0x530610` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x530611` | **CBRANCH** | `` | `(ram, 0x5305f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x530613` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x53061c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000130, 4), (const, 0xb70d28, 4)` | Signed integer less-than (<) |
| 76 | `0x53061c` | **CBRANCH** | `` | `(ram, 0x5305f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 77 | `0x53061c` | **CAST** | `(unique, 0x10000130, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x530621` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x530627` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 80 | `0x53062d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x530633` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |