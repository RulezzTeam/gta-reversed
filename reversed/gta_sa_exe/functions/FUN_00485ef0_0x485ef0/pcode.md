# P-code Listing: `FUN_00485ef0`

> **Function:** `FUN_00485ef0` | **Entry:** `0x485ef0` | **Total ops:** 105

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00569660` | `0x569660` | — | [method.md](../FUN_00569660_0x569660/method.md) | No |
| `FUN_0070ccb0` | `0x70ccb0` | — | [method.md](../FUN_0070ccb0_0x70ccb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x485ef7` | **FLOAT_ADD** | `(unique, 0x10000012, 4)` | `(stack, 0x8, 4), (stack, 0x10, 4)` | Floating-point addition |
| | | | | | |
| 1 | `0x485efb` | **FLOAT_MULT** | `(unique, 0x10000016, 4)` | `(unique, 0x10000012, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x485f09` | **FLOAT_ADD** | `(unique, 0x1000002e, 4)` | `(stack, 0xc, 4), (stack, 0x14, 4)` | Floating-point addition |
| | | | | | |
| 3 | `0x485f0d` | **FLOAT_MULT** | `(unique, 0x10000032, 4)` | `(unique, 0x1000002e, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 4 | `0x485f2f` | **FLOAT_ADD** | `(unique, 0x10000106, 4)` | `(stack, 0x10, 4), (stack, 0x18, 4)` | Floating-point addition |
| | | | | | |
| 5 | `0x485f33` | **FLOAT_MULT** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000106, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x485f3d` | **FLOAT_ADD** | `(unique, 0x1000012a, 4)` | `(stack, 0x14, 4), (stack, 0x1c, 4)` | Floating-point addition |
| | | | | | |
| 7 | `0x485f41` | **FLOAT_MULT** | `(unique, 0x1000012e, 4)` | `(unique, 0x1000012a, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x485f4b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000016, 4), (unique, 0x1000010a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 9 | `0x485f54` | **CBRANCH** | `` | `(ram, 0x485f5c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x485f54` | **COPY** | `(unique, 0x100002f9, 4)` | `(unique, 0x10000016, 4)` | Direct copy/assignment of a value |
| 11 | `0x485f54` | **COPY** | `(unique, 0x10000325, 4)` | `(unique, 0x1000010a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x485f62` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000016, 4), (unique, 0x1000010a, 4)` | Floating-point less-than |
| | | | | | |
| 13 | `0x485f65` | **CBRANCH** | `` | `(ram, 0x485f6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x485f65` | **COPY** | `(unique, 0x10000321, 4)` | `(unique, 0x10000016, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x485f6b` | **BRANCH** | `` | `(ram, 0x485f6f, 1)` | Unconditional jump to target address |
| 16 | `0x485f6b` | **COPY** | `(unique, 0x100002f1, 4)` | `(unique, 0x1000010a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x485f6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100002f1, 4), (unique, 0x100002f9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x485f6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000321, 4), (unique, 0x10000321, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x485f73` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000032, 4), (unique, 0x1000012e, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 20 | `0x485f7c` | **CBRANCH** | `` | `(ram, 0x485f86, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x485f7c` | **COPY** | `(unique, 0x100002b5, 4)` | `(unique, 0x1000012e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x485f90` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000032, 4), (unique, 0x1000012e, 4)` | Floating-point less-than |
| | | | | | |
| 23 | `0x485f93` | **CBRANCH** | `` | `(ram, 0x485f9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 24 | `0x485f93` | **COPY** | `(unique, 0x100002ad, 4)` | `(unique, 0x10000032, 4)` | Direct copy/assignment of a value |
| 25 | `0x485f93` | **COPY** | `(unique, 0x100002e1, 4)` | `(unique, 0x10000032, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x485f99` | **COPY** | `(unique, 0x100002e5, 4)` | `(unique, 0x1000012e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x485f9d` | **MULTIEQUAL** | `(unique, 0x1000006e, 4)` | `(unique, 0x100002ad, 4), (unique, 0x100002ad, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x485f9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100002e1, 4), (unique, 0x100002e5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x485fa1` | **FLOAT_ADD** | `(unique, 0x10000156, 4)` | `(stack, 0x18, 4), (stack, 0x20, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x485fa5` | **FLOAT_MULT** | `(unique, 0x1000015a, 4)` | `(unique, 0x10000156, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x485faf` | **FLOAT_ADD** | `(unique, 0x1000017a, 4)` | `(stack, 0x1c, 4), (stack, 0x24, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x485fb3` | **FLOAT_MULT** | `(unique, 0x1000017e, 4)` | `(unique, 0x1000017a, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x485fbd` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x1000015a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 34 | `0x485fc6` | **CBRANCH** | `` | `(ram, 0x485fce, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x485fc6` | **COPY** | `(unique, 0x10000315, 4)` | `(unique, 0x1000015a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x485fd4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x1000015a, 4)` | Floating-point less-than |
| | | | | | |
| 37 | `0x485fd7` | **CBRANCH** | `` | `(ram, 0x485fdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 38 | `0x485fd7` | **COPY** | `(unique, 0x10000311, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x485fdd` | **BRANCH** | `` | `(ram, 0x485fe1, 1)` | Unconditional jump to target address |
| 40 | `0x485fdd` | **COPY** | `(unique, 0x100002ed, 4)` | `(unique, 0x1000015a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x485fe1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100002ed, 4), (stack, 0xffffffffffffffe4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x485fe1` | **MULTIEQUAL** | `(unique, 0x10000319, 4)` | `(unique, 0x10000311, 4), (unique, 0x10000311, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x485fe1` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000319, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x485fe5` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000006e, 4), (unique, 0x1000017e, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 45 | `0x485fec` | **CBRANCH** | `` | `(ram, 0x485ff6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x485fec` | **COPY** | `(unique, 0x100002c1, 4)` | `(unique, 0x1000017e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x486000` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x1000017e, 4)` | Floating-point less-than |
| | | | | | |
| 48 | `0x486003` | **CBRANCH** | `` | `(ram, 0x48600d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 49 | `0x486003` | **COPY** | `(unique, 0x100002b9, 4)` | `(unique, 0x1000006e, 4)` | Direct copy/assignment of a value |
| 50 | `0x486003` | **COPY** | `(unique, 0x100002d9, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x486009` | **COPY** | `(unique, 0x100002dd, 4)` | `(unique, 0x1000017e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x48600d` | **MULTIEQUAL** | `(unique, 0x1000009e, 4)` | `(unique, 0x100002b9, 4), (unique, 0x100002b9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x48600d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100002d9, 4), (unique, 0x100002dd, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x486011` | **FLOAT_ADD** | `(unique, 0x1000019e, 4)` | `(stack, 0x8, 4), (stack, 0x20, 4)` | Floating-point addition |
| | | | | | |
| 55 | `0x486015` | **FLOAT_MULT** | `(unique, 0x100001a2, 4)` | `(unique, 0x1000019e, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x48601f` | **FLOAT_ADD** | `(unique, 0x100001c2, 4)` | `(stack, 0xc, 4), (stack, 0x24, 4)` | Floating-point addition |
| | | | | | |
| 57 | `0x486023` | **FLOAT_MULT** | `(unique, 0x100001c6, 4)` | `(unique, 0x100001c2, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x48602d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100001a2, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 59 | `0x486036` | **CBRANCH** | `` | `(ram, 0x48603e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x486036` | **COPY** | `(unique, 0x10000305, 4)` | `(unique, 0x100001a2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x486044` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x100001a2, 4)` | Floating-point less-than |
| | | | | | |
| 62 | `0x486047` | **CBRANCH** | `` | `(ram, 0x48604f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 63 | `0x486047` | **COPY** | `(unique, 0x10000301, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x48604d` | **BRANCH** | `` | `(ram, 0x486051, 1)` | Unconditional jump to target address |
| 65 | `0x48604d` | **COPY** | `(unique, 0x100002e9, 4)` | `(unique, 0x100001a2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x486051` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100002e9, 4), (stack, 0xffffffffffffffe4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x486051` | **MULTIEQUAL** | `(unique, 0x10000309, 4)` | `(unique, 0x10000301, 4), (unique, 0x10000301, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x486051` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000309, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x486055` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000009e, 4), (unique, 0x100001c6, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 70 | `0x48605c` | **CBRANCH** | `` | `(ram, 0x486066, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x48605c` | **COPY** | `(unique, 0x100002cd, 4)` | `(unique, 0x100001c6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x486070` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x100001c6, 4)` | Floating-point less-than |
| | | | | | |
| 73 | `0x486073` | **CBRANCH** | `` | `(ram, 0x48607d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 74 | `0x486073` | **COPY** | `(unique, 0x100002c5, 4)` | `(unique, 0x1000009e, 4)` | Direct copy/assignment of a value |
| 75 | `0x486073` | **COPY** | `(unique, 0x100002d1, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x486079` | **COPY** | `(unique, 0x100002d5, 4)` | `(unique, 0x100001c6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x48607d` | **MULTIEQUAL** | `(unique, 0x100000ce, 4)` | `(unique, 0x100002c5, 4), (unique, 0x100002c5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x48607d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100002d1, 4), (unique, 0x100002d5, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x486081` | **FLOAT_ADD** | `(unique, 0x100001e6, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 80 | `0x486085` | **FLOAT_MULT** | `(unique, 0x100001ea, 4)` | `(unique, 0x100001e6, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x486093` | **FLOAT_ADD** | `(unique, 0x100000de, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x100000ce, 4)` | Floating-point addition |
| | | | | | |
| 82 | `0x486095` | **FLOAT_MULT** | `(unique, 0x100000e2, 4)` | `(unique, 0x100000de, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x4860a5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x28, 4), (const, 0xc2c80000, 4)` | Floating-point less-than |
| 84 | `0x4860a5` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x28, 4), (const, 0xc2c80000, 4)` | Floating-point equality comparison |
| | | | | | |
| 85 | `0x4860ad` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x4860b0` | **CBRANCH** | `` | `(ram, 0x4860ca, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x4860bc` | **CALL** | `(unique, 0x10000329, 10)` | `(ram, 0x569660, 8), (unique, 0x100001ea, 4), (unique, 0x1...` | Direct function call |
| 88 | `0x4860bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001ea, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4860bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000e2, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4860bc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000329, 10)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x4860c1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 92 | `0x4860c8` | **BRANCH** | `` | `(ram, 0x4860d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x4860ce` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x4860d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100001ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x4860d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100000e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x4860d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x4860da` | **FLOAT_SUB** | `(unique, 0x1000020e, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 98 | `0x4860ec` | **FLOAT_SUB** | `(unique, 0x10000226, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xfffffffffffffff...` | Floating-point subtraction |
| | | | | | |
| 99 | `0x4860f1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x4860fe` | **CALL** | `` | `(ram, 0x70ccb0, 8), (stack, 0x4, 4), (const, 0x2, 4), (co...` | Direct function call |
| 101 | `0x4860fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4860fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4860fe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x486106` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |