# P-code Listing: `FUN_005f1e70`

> **Function:** `FUN_005f1e70` | **Entry:** `0x5f1e70` | **Total ops:** 86

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_005f1500` | `0x5f1500` | — | [method.md](../FUN_005f1500_0x5f1500/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f1e77` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x5f1e7d` | **FLOAT_MULT** | `(unique, 0x10000012, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x5f1e87` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x5f1e87` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x5f1e8a` | **FLOAT_MULT** | `(unique, 0x1000001e, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 5 | `0x5f1e94` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x5f1e94` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x5f1e97` | **FLOAT_MULT** | `(unique, 0x1000002a, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x5f1ea1` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 9 | `0x5f1ea1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5f1ea1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5f1ea1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5f1ea1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5f1ea1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5f1ea1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5f1ea1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5f1ea1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5f1ea1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5f1ea1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5f1ea1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5f1ea1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x5f1eaa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x5f1eb0` | **CALL** | `` | `(ram, 0x5f1500, 8), (stack, 0x4, 4), (unique, 0x7600, 4)` | Direct function call |
| 23 | `0x5f1eb0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5f1eb0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5f1eb0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5f1eb0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5f1eb0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5f1eb0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5f1eb0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5f1eb0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5f1eb0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5f1eb0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5f1eb0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5f1eb0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x5f1ec2` | **FLOAT_MULT** | `(unique, 0x10000172, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x1000002a, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x5f1eca` | **FLOAT_MULT** | `(unique, 0x1000019e, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x1000001e, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x5f1ece` | **FLOAT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x1000019e, 4), (unique, 0x10000172, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x5f1ed4` | **FLOAT_MULT** | `(unique, 0x10000192, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x10000012, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x5f1ed8` | **FLOAT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x10000192, 4), (unique, 0x1000017a, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x5f1ede` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbf800000, 4), (unique, 0x10000186, 4)` | Floating-point less-than-or-equal |
| 41 | `0x5f1ede` | **COPY** | `(unique, 0x1000005a, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x5f1ee9` | **CBRANCH** | `` | `(ram, 0x5f1ef5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5f1ee9` | **COPY** | `(unique, 0x100001ea, 4)` | `(unique, 0x10000186, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x5f1eed` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x5f1ef3` | **BRANCH** | `` | `(ram, 0x5f1ef9, 1)` | Unconditional jump to target address |
| 46 | `0x5f1ef3` | **COPY** | `(unique, 0x100001e6, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 47 | `0x5f1ef3` | **COPY** | `(unique, 0x100001ee, 4)` | `(unique, 0x10000186, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5f1ef9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001e6, 4), (unique, 0x100001ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5f1ef9` | **MULTIEQUAL** | `(unique, 0x1000005e, 4)` | `(unique, 0x100001ee, 4), (unique, 0x1000005a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x5f1efd` | **FLOAT_MULT** | `(unique, 0x10000146, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x1000002a, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x5f1f05` | **FLOAT_MULT** | `(unique, 0x10000152, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x1000001e, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x5f1f09` | **FLOAT_ADD** | `(unique, 0x1000013e, 4)` | `(unique, 0x10000152, 4), (unique, 0x10000146, 4)` | Floating-point addition |
| | | | | | |
| 53 | `0x5f1f0f` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000012, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x5f1f13` | **FLOAT_ADD** | `(unique, 0x10000132, 4)` | `(unique, 0x1000015e, 4), (unique, 0x1000013e, 4)` | Floating-point addition |
| | | | | | |
| 55 | `0x5f1f19` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005e, 4), (unique, 0x10000132, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 56 | `0x5f1f20` | **CBRANCH** | `` | `(ram, 0x5f1f2d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5f1f20` | **COPY** | `(unique, 0x100001f2, 4)` | `(unique, 0x1000005e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x5f1f24` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x5f1f29` | **COPY** | `(unique, 0x100001f6, 4)` | `(unique, 0x10000132, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x5f1f2d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5f1f2d` | **MULTIEQUAL** | `(unique, 0x1000007a, 4)` | `(unique, 0x100001f2, 4), (unique, 0x100001f6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x5f1f31` | **FLOAT_MULT** | `(unique, 0x10000106, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x1000002a, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x5f1f39` | **FLOAT_MULT** | `(unique, 0x10000112, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x1000001e, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x5f1f3d` | **FLOAT_ADD** | `(unique, 0x100000fe, 4)` | `(unique, 0x10000112, 4), (unique, 0x10000106, 4)` | Floating-point addition |
| | | | | | |
| 65 | `0x5f1f43` | **FLOAT_MULT** | `(unique, 0x1000011e, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000012, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x5f1f47` | **FLOAT_ADD** | `(unique, 0x100000f2, 4)` | `(unique, 0x1000011e, 4), (unique, 0x100000fe, 4)` | Floating-point addition |
| | | | | | |
| 67 | `0x5f1f4d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000007a, 4), (unique, 0x100000f2, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 68 | `0x5f1f54` | **CBRANCH** | `` | `(ram, 0x5f1f61, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5f1f54` | **COPY** | `(unique, 0x100001fa, 4)` | `(unique, 0x1000007a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x5f1f58` | **COPY** | `(register, 0x4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x5f1f5d` | **COPY** | `(unique, 0x100001fe, 4)` | `(unique, 0x100000f2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x5f1f61` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x5f1f61` | **MULTIEQUAL** | `(unique, 0x10000096, 4)` | `(unique, 0x100001fa, 4), (unique, 0x100001fe, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x5f1f65` | **FLOAT_MULT** | `(unique, 0x100000c6, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x1000002a, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x5f1f6d` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x1000001e, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x5f1f71` | **FLOAT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x100000d2, 4), (unique, 0x100000c6, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x5f1f77` | **FLOAT_MULT** | `(unique, 0x100000de, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000012, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x5f1f7b` | **FLOAT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000de, 4), (unique, 0x100000be, 4)` | Floating-point addition |
| | | | | | |
| 79 | `0x5f1f7d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000b2, 4), (unique, 0x10000096, 4)` | Floating-point less-than |
| | | | | | |
| 80 | `0x5f1f86` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x5f1f8b` | **CBRANCH** | `` | `(ram, 0x5f1f8f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5f1f8b` | **COPY** | `(unique, 0x100001de, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x5f1f8d` | **COPY** | `(unique, 0x100001e2, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x5f1f8f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001de, 4), (unique, 0x100001e2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x5f1f92` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |