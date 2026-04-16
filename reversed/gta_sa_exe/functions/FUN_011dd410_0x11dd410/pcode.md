# P-code Listing: `FUN_011dd410`

> **Function:** `FUN_011dd410` | **Entry:** `0x11dd410` | **Total ops:** 234

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00e3bc00` | `0xe3bc00` | — | [method.md](../FUN_00e3bc00_0xe3bc00/method.md) | No |
| `FUN_00e3bcb0` | `0xe3bcb0` | — | [method.md](../FUN_00e3bcb0_0xe3bcb0/method.md) | No |
| `FUN_00e38e40` | `0xe38e40` | — | [method.md](../FUN_00e38e40_0xe38e40/method.md) | No |
| `FUN_00e3bd50` | `0xe3bd50` | — | [method.md](../FUN_00e3bd50_0xe3bd50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined1 * * | undefined1 | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11dd410` | **CBRANCH** | `` | `(ram, 0x11dd64d, 1), (unique, 0x100001c3, 1)` | Conditional branch based on boolean condition |
| 1 | `0x11dd410` | **BOOL_OR** | `(unique, 0x100001c3, 1)` | `(register, 0x200, 1), (register, 0x206, 1)` | Boolean OR |
| 2 | `0x11dd410` | **COPY** | `(unique, 0x100001d2, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 3 | `0x11dd410` | **COPY** | `(unique, 0x100001da, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x11dd416` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100001da, 4), (unique, 0x100001de, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x11dd416` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x11dd416` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x11dd416` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x11dd419` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001e2, 4)` | Direct copy/assignment of a value |
| 9 | `0x11dd419` | **CAST** | `(unique, 0x100001e2, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x11dd428` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x11dd449` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x11dd460` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001e6, 4)` | Direct copy/assignment of a value |
| 13 | `0x11dd460` | **CAST** | `(unique, 0x100001e6, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x11dd463` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x11dd468, 4)` | Direct copy/assignment of a value |
| 15 | `0x11dd463` | **CALL** | `` | `(ram, 0xe3bc00, 8)` | Direct function call |
| 16 | `0x11dd463` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x11dd463` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x11dd463` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x11dd463` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11dd463` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x10, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x11dd463` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x11dd473` | **PTRSUB** | `(unique, 0x7d00, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x11dd4a1` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x11dd4a6, 4)` | Direct copy/assignment of a value |
| 24 | `0x11dd4a1` | **CALL** | `` | `(ram, 0xe3bcb0, 8)` | Direct function call |
| 25 | `0x11dd4a1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x11dd4a1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x11dd4a1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x11dd4a1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x7d00, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x11dd4a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x11dd4a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x11dd4a1` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x11dd4b8` | **CALL** | `` | `(ram, 0xe38e40, 8)` | Direct function call |
| 33 | `0x11dd4b8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x11dd4b8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x11dd4b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x11dd4b8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x11dd4b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x11dd4b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x11dd4c9` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x1000017b, 4), (register, 0x10, 4)` | Unsigned integer less-than-or-equal (<=) |
| 40 | `0x11dd4c9` | **PTRSUB** | `(unique, 0x1000017b, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x11dd4cf` | **COPY** | `(register, 0x8, 4)` | `(const, 0xe2d10b27, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x11dd4d4` | **CBRANCH** | `` | `(ram, 0x11dd4d2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 43 | `0x11dd4d4` | **COPY** | `(unique, 0x100001de, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x11dd4d6` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xc5a2167a, 4)` | Bitwise exclusive OR |
| 45 | `0x11dd4d6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x100001ce, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x11dd4d6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x11dd4d6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x11dd4d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x11dd4d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x11dd4dc` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(stack, 0x8, 4), (register, 0x8, 4)` | Integer addition |
| 51 | `0x11dd4dc` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x11dd4f1` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x11dd4ff` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x11dd504, 4)` | Direct copy/assignment of a value |
| 54 | `0x11dd4ff` | **CALL** | `` | `(ram, 0xe3bc00, 8)` | Direct function call |
| 55 | `0x11dd4ff` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x11dd4ff` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x11dd4ff` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x10, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x11dd4ff` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x11dd4ff` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x11dd4ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x11dd4ff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x11dd50f` | **PTRSUB** | `(unique, 0x7d00, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x11dd53d` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x11dd542, 4)` | Direct copy/assignment of a value |
| 64 | `0x11dd53d` | **CALL** | `` | `(ram, 0xe3bcb0, 8)` | Direct function call |
| 65 | `0x11dd53d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x11dd53d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x11dd53d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x11dd53d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x11dd53d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x7d00, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x11dd53d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x11dd53d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x11dd53d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x11dd554` | **CALL** | `` | `(ram, 0xe38e40, 8)` | Direct function call |
| 74 | `0x11dd554` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x11dd554` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x11dd554` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x11dd554` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x11dd554` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x11dd554` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x11dd554` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x11dd554` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x11dd565` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x1000017f, 4), (register, 0x10, 4)` | Unsigned integer less-than-or-equal (<=) |
| 83 | `0x11dd565` | **PTRSUB** | `(unique, 0x1000017f, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x11dd570` | **CBRANCH** | `` | `(ram, 0x11dd56e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 85 | `0x11dd570` | **COPY** | `(unique, 0x100001ce, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x11dd59a` | **CALL** | `` | `(ram, 0xe3bc00, 8)` | Direct function call |
| 87 | `0x11dd59a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x11dd59a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x11dd59a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x11dd59a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x11dd59a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x11dd59a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x11dd59a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x11dd5d8` | **CALL** | `` | `(ram, 0xe3bcb0, 8)` | Direct function call |
| 95 | `0x11dd5d8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x11dd5d8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x11dd5d8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x11dd5d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x11dd5d8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x11dd5d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x11dd5d8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x11dd5ef` | **CALL** | `` | `(ram, 0xe38e40, 8)` | Direct function call |
| 103 | `0x11dd5ef` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x11dd5ef` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x11dd5ef` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x11dd5ef` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x11dd5ef` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x11dd5ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x11dd5ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x11dd633` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 111 | `0x11dd633` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x11dd633` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x11dd633` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x11dd633` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x11dd633` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x11dd633` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x11dd633` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x11dd647` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 119 | `0x11dd64d` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100001d2, 4), (unique, 0x100001d6, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x11dd64d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x11dd64d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x11dd64d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x11dd650` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001ee, 4)` | Direct copy/assignment of a value |
| 124 | `0x11dd650` | **CAST** | `(unique, 0x100001ee, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x11dd65f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x11dd67d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x11dd694` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001f2, 4)` | Direct copy/assignment of a value |
| 128 | `0x11dd694` | **CAST** | `(unique, 0x100001f2, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x11dd697` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x11dd69c, 4)` | Direct copy/assignment of a value |
| 130 | `0x11dd697` | **CALL** | `` | `(ram, 0xe3bc00, 8)` | Direct function call |
| 131 | `0x11dd697` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x11dd697` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x11dd697` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x11dd697` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x11dd697` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x10, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x11dd697` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x11dd6a7` | **PTRSUB** | `(unique, 0x7d00, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x11dd6d2` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x11dd6d7, 4)` | Direct copy/assignment of a value |
| 139 | `0x11dd6d2` | **CALL** | `` | `(ram, 0xe3bcb0, 8)` | Direct function call |
| 140 | `0x11dd6d2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x11dd6d2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x11dd6d2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x11dd6d2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x7d00, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x11dd6d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x11dd6d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x11dd6d2` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 147 | `0x11dd6e9` | **CALL** | `` | `(ram, 0xe38e40, 8)` | Direct function call |
| 148 | `0x11dd6e9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x11dd6e9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x11dd6e9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x11dd6e9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x11dd6e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x11dd6e9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x11dd6fa` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000183, 4), (register, 0x10, 4)` | Unsigned integer less-than-or-equal (<=) |
| 155 | `0x11dd6fa` | **PTRSUB** | `(unique, 0x10000183, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x11dd700` | **COPY** | `(register, 0x8, 4)` | `(const, 0xe2d1032c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x11dd705` | **CBRANCH** | `` | `(ram, 0x11dd703, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 158 | `0x11dd705` | **COPY** | `(unique, 0x100001d6, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x11dd707` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xc5a2066c, 4)` | Bitwise exclusive OR |
| 160 | `0x11dd707` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x100001ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x11dd707` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x11dd707` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x11dd707` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x11dd707` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x11dd70d` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(stack, 0x8, 4), (register, 0x8, 4)` | Integer addition |
| 166 | `0x11dd70d` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x11dd71f` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 168 | `0x11dd72d` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x11dd732, 4)` | Direct copy/assignment of a value |
| 169 | `0x11dd72d` | **CALL** | `` | `(ram, 0xe3bc00, 8)` | Direct function call |
| 170 | `0x11dd72d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x11dd72d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x11dd72d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x10, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x11dd72d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x11dd72d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x11dd72d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x11dd72d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x11dd73d` | **PTRSUB** | `(unique, 0x7d00, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x11dd76b` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x11dd770, 4)` | Direct copy/assignment of a value |
| 179 | `0x11dd76b` | **CALL** | `` | `(ram, 0xe3bcb0, 8)` | Direct function call |
| 180 | `0x11dd76b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x11dd76b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x11dd76b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x11dd76b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x11dd76b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x7d00, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x11dd76b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x11dd76b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x11dd76b` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x11dd782` | **CALL** | `` | `(ram, 0xe38e40, 8)` | Direct function call |
| 189 | `0x11dd782` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x11dd782` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x11dd782` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x11dd782` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x11dd782` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x11dd782` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x11dd782` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x11dd782` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x11dd793` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000187, 4), (register, 0x10, 4)` | Unsigned integer less-than-or-equal (<=) |
| 198 | `0x11dd793` | **PTRSUB** | `(unique, 0x10000187, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 199 | `0x11dd79e` | **CBRANCH** | `` | `(ram, 0x11dd79c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 200 | `0x11dd79e` | **COPY** | `(unique, 0x100001ca, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x11dd7c8` | **CALL** | `` | `(ram, 0xe3bc00, 8)` | Direct function call |
| 202 | `0x11dd7c8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x11dd7c8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x11dd7c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x11dd7c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x11dd7c8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x11dd7c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x11dd7c8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x11dd806` | **CALL** | `` | `(ram, 0xe3bcb0, 8)` | Direct function call |
| 210 | `0x11dd806` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x11dd806` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x11dd806` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x11dd806` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x11dd806` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x11dd806` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x11dd806` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x11dd81d` | **CALL** | `` | `(ram, 0xe38e40, 8)` | Direct function call |
| 218 | `0x11dd81d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x11dd81d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x11dd81d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x11dd81d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x11dd81d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x11dd81d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x11dd81d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x11dd861` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 226 | `0x11dd861` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x11dd861` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x11dd861` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x11dd861` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x11dd861` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x11dd861` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x11dd861` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x11dd875` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_OR** | Boolean OR |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |