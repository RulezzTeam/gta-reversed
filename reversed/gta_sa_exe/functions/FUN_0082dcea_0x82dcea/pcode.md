# P-code Listing: `FUN_0082dcea`

> **Function:** `FUN_0082dcea` | **Entry:** `0x82dcea` | **Total ops:** 98

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__ctrlfp` | `0x82e8a7` | — | [method.md](../ctrlfp_0x82e8a7/method.md) | No |
| `__sptype` | `0x82df5e` | — | [method.md](../sptype_0x82df5e/method.md) | No |
| `__handle_qnan2` | `0x82e6a0` | — | [method.md](../handle_qnan2_0x82e6a0/method.md) | No |
| `FUN_0082dfb9` | `0x82dfb9` | — | [method.md](../FUN_0082dfb9_0x82dfb9/method.md) | No |
| `__copysign` | `0x824a70` | — | [method.md](../copysign_0x824a70/method.md) | No |
| `__set_exp` | `0x82ded0` | — | [method.md](../set_exp_0x82ded0/method.md) | No |
| `FUN_0082e7bd` | `0x82e7bd` | — | [method.md](../FUN_0082e7bd_0x82e7bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| double | double | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82dcea` | **SUBPIECE** | `(stack, 0xa, 2)` | `(stack, 0x4, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1 | `0x82dcfd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82e8a7, 8), (const, 0x133f, 4), (const, 0xffff, 4)` | Direct function call |
| 2 | `0x82dcfd` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x82dcfd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x82dd0a` | **INT_AND** | `(register, 0x0, 2)` | `(stack, 0xa, 2), (const, 0x7ff0, 2)` | Bitwise AND |
| | | | | | |
| 5 | `0x82dd0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x7ff0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x82dd14` | **CBRANCH** | `` | `(ram, 0x82dd83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 7 | `0x82dd14` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0x4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 8 | `0x82dd14` | **SUBPIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000352, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0x82dd14` | **INT_RIGHT** | `(unique, 0x10000352, 8)` | `(unique, 0x1000035a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x82dd14` | **CAST** | `(unique, 0x1000035a, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x82dd1b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82df5e, 8), (stack, 0xffffffffffffffe0, 4), (stac...` | Direct function call |
| 12 | `0x82dd1b` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x82dd24` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 14 | `0x82dd24` | **CBRANCH** | `` | `(ram, 0x82dd56, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x82dd29` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 16 | `0x82dd29` | **CBRANCH** | `` | `(ram, 0x82dd90, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x82dd2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x82dd2e` | **CBRANCH** | `` | `(ram, 0x82dd56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x82dd49` | **CALL** | `(unique, 0x1000038a, 10)` | `(ram, 0x82e6a0, 8)` | Direct function call |
| 20 | `0x82dd49` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x82dd49` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000038a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x82dd5a` | **FLOAT_ADD** | `(unique, 0x100000bc, 8)` | `(stack, 0x4, 8), (const, 0x3ff0000000000000, 8)` | Floating-point addition |
| | | | | | |
| 23 | `0x82dd7c` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x82dd7e` | **BRANCH** | `` | `(ram, 0x82dea7, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x82dd83` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x4, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| | | | | | |
| 26 | `0x82dd8e` | **CBRANCH** | `` | `(ram, 0x82dda1, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x82dd90` | **MULTIEQUAL** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (ram, 0x8e3598, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x82dd92` | **CALL** | `` | `(ram, 0x82e8a7, 8), (register, 0x0, 4), (const, 0xffff, 4)` | Direct function call |
| 29 | `0x82dd92` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x82dd97` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 8)` | P-code operation |
| | | | | | |
| 31 | `0x82dda4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x82ddad` | **CALL** | `(unique, 0x10000362, 10)` | `(ram, 0x82dfb9, 8), (stack, 0xffffffffffffffe0, 4), (stac...` | Direct function call |
| 33 | `0x82ddad` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x82ddad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x82ddad` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000362, 10)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x82ddb5` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 37 | `0x82ddce` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 38 | `0x82ddd8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0xa01, 4)` | Signed integer less-than (<) |
| 39 | `0x82ddd8` | **CBRANCH** | `` | `(ram, 0x82de11, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x82ddeb` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x824a70, 8), (ram, 0x8e3598, 8), (unique, 0xaa00, 8)` | Direct function call |
| 41 | `0x82ddeb` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x82ddeb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x82de02` | **MULTIEQUAL** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (ram, 0x8e3598, 8)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x82de02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x82de02` | **MULTIEQUAL** | `(unique, 0x1000032e, 8)` | `(VARIABLE, 0x0, 8), (unique, 0xaa00, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x82de0a` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x82de0c` | **BRANCH** | `` | `(ram, 0x82dea7, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x82de16` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x401, 4)` | Signed integer less-than (<) |
| 49 | `0x82de16` | **CBRANCH** | `` | `(ram, 0x82de48, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x82de18` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffa00, 4)` | Integer addition |
| | | | | | |
| 51 | `0x82de23` | **CALL** | `(unique, 0x10000380, 10)` | `(ram, 0x82ded0, 8), (unique, 0xaa00, 8), (register, 0x0, 4)` | Direct function call |
| 52 | `0x82de23` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x82de23` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000380, 10)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x82de28` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 55 | `0x82de46` | **BRANCH** | `` | `(ram, 0x82de02, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x82de4d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0xfffff603, 4)` | Signed integer less-than (<) |
| 57 | `0x82de4d` | **CBRANCH** | `` | `(ram, 0x82de68, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x82de4f` | **FLOAT_MULT** | `(unique, 0x10000128, 8)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x82de66` | **BRANCH** | `` | `(ram, 0x82de99, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x82de6d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xfffffc02, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 61 | `0x82de6d` | **CBRANCH** | `` | `(ram, 0x82deb1, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x82de6f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x600, 4)` | Integer addition |
| | | | | | |
| 63 | `0x82de7a` | **CALL** | `(unique, 0x10000376, 10)` | `(ram, 0x82ded0, 8), (unique, 0xaa00, 8), (register, 0x0, 4)` | Direct function call |
| 64 | `0x82de7a` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x82de7a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000376, 10)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x82de7f` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 67 | `0x82de99` | **MULTIEQUAL** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (ram, 0x8e3598, 8)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x82de99` | **MULTIEQUAL** | `(unique, 0x10000336, 8)` | `(unique, 0x10000128, 8), (unique, 0xaa00, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x82dea5` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x82dea7` | **CALL** | `(unique, 0x10000394, 10)` | `(ram, 0x82e7bd, 8), (stack, 0xffffffffffffffc4, 4), (cons...` | Direct function call |
| 71 | `0x82dea7` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x82dea7` | **MULTIEQUAL** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (ram, 0x8e3598, 8), (ram, 0x8e3598, 8)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x82dea7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x82dea7` | **INT2FLOAT** | `(stack, 0xffffffffffffffd4, 8)` | `(stack, 0xc, 4)` | P-code operation |
| 75 | `0x82dea7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe4, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x82dea7` | **MULTIEQUAL** | `(unique, 0x10000316, 8)` | `(unique, 0x100000bc, 8), (unique, 0x1000032e, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x82dea7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000394, 10)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x82deb7` | **CALL** | `(unique, 0x1000036c, 10)` | `(ram, 0x82ded0, 8), (unique, 0xaa00, 8), (register, 0x0, 4)` | Direct function call |
| 79 | `0x82deb7` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x82deb7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000036c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x82debd` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 82 | `0x82dec1` | **CALL** | `` | `(ram, 0x82e8a7, 8), (register, 0x0, 4), (const, 0xffff, 4)` | Direct function call |
| 83 | `0x82dec1` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x82dec6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| | | | | | |
| 85 | `0x82decc` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| 86 | `0x82decc` | **COPY** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8)` | Direct copy/assignment of a value |
| 87 | `0x82decc` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| 88 | `0x82decc` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| 89 | `0x82decc` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x82decf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 91 | `0x82decf` | **COPY** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8)` | Direct copy/assignment of a value |
| 92 | `0x82decf` | **COPY** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8)` | Direct copy/assignment of a value |
| 93 | `0x82decf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 94 | `0x82decf` | **COPY** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8)` | Direct copy/assignment of a value |
| 95 | `0x82decf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 96 | `0x82decf` | **COPY** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8)` | Direct copy/assignment of a value |
| 97 | `0x82decf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |