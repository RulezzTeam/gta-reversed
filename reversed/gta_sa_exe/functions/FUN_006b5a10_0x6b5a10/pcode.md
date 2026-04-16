# P-code Listing: `FUN_006b5a10`

> **Function:** `FUN_006b5a10` | **Entry:** `0x6b5a10` | **Total ops:** 552

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df510` | `0x5df510` | — | [method.md](../FUN_005df510_0x5df510/method.md) | No |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0072dd30` | `0x72dd30` | — | [method.md](../FUN_0072dd30_0x72dd30/method.md) | No |
| `FUN_0072dad0` | `0x72dad0` | — | [method.md](../FUN_0072dad0_0x72dad0/method.md) | No |
| `FUN_005def60` | `0x5def60` | — | [method.md](../FUN_005def60_0x5def60/method.md) | No |
| `FUN_004afcf0` | `0x4afcf0` | — | [method.md](../FUN_004afcf0_0x4afcf0/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004afe70` | `0x4afe70` | — | [method.md](../FUN_004afe70_0x4afe70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |
| char | char | — |
| float10 | float10 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b5a10` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6b5a12` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8481d3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6b5a1d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6b5a1d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b5a1d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b5a1d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b5a1d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b5a1d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x6b5a3b` | **INT_ADD** | `(unique, 0x100006e2, 4)` | `(stack, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 9 | `0x6b5a3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x6b5a3b` | **FLOAT_DIV** | `(unique, 0x10000069, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point division |
| 11 | `0x6b5a3b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6b5a41` | **INT_ADD** | `(unique, 0x100006e6, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 13 | `0x6b5a41` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x6b5a41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6b5a44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000593, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x6b5a44` | **INT_AND** | `(unique, 0x10000593, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 17 | `0x6b5a46` | **INT_ADD** | `(unique, 0x100006ea, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 18 | `0x6b5a46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x6b5a46` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6b5a4c` | **FLOAT_MULT** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000069, 4), (const, 0x44480000, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x6b5a56` | **CBRANCH** | `` | `(ram, 0x6b5a77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x6b5a58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x6b5a5e` | **FLOAT_MULT** | `(unique, 0x1000008d, 4)` | `(unique, 0x1000006d, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x6b5a68` | **CBRANCH** | `` | `(ram, 0x6b5aa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6b5a68` | **COPY** | `(unique, 0x100006d2, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x6b5a6a` | **CALL** | `` | `(ram, 0x5df510, 8)` | Direct function call |
| 27 | `0x6b5a6a` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6b5a6a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006ce, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6b5a6a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6b5a6a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6b5a6a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6b5a6a` | **COPY** | `(unique, 0x100006ce, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x6b5a6f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 34 | `0x6b5a6f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x6b5a75` | **BRANCH** | `` | `(ram, 0x6b5a98, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x6b5a77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x6b5a79` | **CBRANCH** | `` | `(ram, 0x6b5aa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6b5a79` | **COPY** | `(unique, 0x100006da, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x6b5a7b` | **INT_ADD** | `(unique, 0x100006ee, 4)` | `(unique, 0x17200, 4), (const, 0x474, 4)` | Integer addition |
| 40 | `0x6b5a7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x6b5a7b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x6b5a81` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x18000000, 4)` | Bitwise AND |
| | | | | | |
| 43 | `0x6b5a86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x10000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x6b5a8b` | **CBRANCH** | `` | `(ram, 0x6b5aa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6b5a8b` | **COPY** | `(unique, 0x100006de, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x6b5a8d` | **CALL** | `` | `(ram, 0x5df510, 8)` | Direct function call |
| 47 | `0x6b5a8d` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6b5a8d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006ca, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6b5a8d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6b5a8d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6b5a8d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6b5a8d` | **COPY** | `(unique, 0x100006ca, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x6b5a92` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f19999a, 4)` | P-code operation |
| 54 | `0x6b5a92` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x6b5a98` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 56 | `0x6b5a98` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 57 | `0x6b5a98` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x6b5a98` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x6b5a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x1000008d, 4), (unique, 0x1000006d, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x6b5a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x6b5a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x6b5a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x6b5a9e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff64, 4)` | P-code operation |
| 64 | `0x6b5a9e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x6b5aa2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 66 | `0x6b5aa2` | **COPY** | `(unique, 0x100006d6, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x6b5aa6` | **INT_ADD** | `(unique, 0x100006f2, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 68 | `0x6b5aa6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x6b5aa6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006d2, 4), (unique, 0x100006d6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x6b5aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x1000008d, 4), (unique, 0xa900, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x6b5aa6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x6b5aa6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x6b5aa6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x6b5aa6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x6b5aac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x6b5aae` | **CBRANCH** | `` | `(ram, 0x6b5f22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x6b5ab4` | **INT_ADD** | `(unique, 0x100006f6, 4)` | `(unique, 0x17200, 4), (const, 0x530, 4)` | Integer addition |
| 78 | `0x6b5ab4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x6b5ab4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x32, 4)` | Integer inequality comparison (!=) |
| 80 | `0x6b5ab4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x6b5abb` | **CBRANCH** | `` | `(ram, 0x6b5f22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x6b5acd` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff64, 4), (const, 0x41200000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 83 | `0x6b5ad0` | **CBRANCH** | `` | `(ram, 0x6b5f22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x6b5adf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 85 | `0x6b5adf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6b5adf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6b5adf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6b5adf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x6b5ae4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x6b5ae6` | **CBRANCH** | `` | `(ram, 0x6b5b1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x6b5af7` | **CALL** | `(unique, 0x100006fa, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 92 | `0x6b5af7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6b5af7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6b5af7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6b5af7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6b5af7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x6b5afc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 98 | `0x6b5b00` | **INT_ADD** | `(unique, 0x100006fe, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 99 | `0x6b5b00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x6b5b00` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 101 | `0x6b5b00` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6b5b00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6b5b00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6b5b00` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6b5b00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x6b5b03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3fe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x6b5b08` | **CBRANCH** | `` | `(ram, 0x6b5b1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x6b5b0a` | **INT_ADD** | `(unique, 0x10000702, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 109 | `0x6b5b0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x6b5b0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000702, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x6b5b10` | **INT_ADD** | `(unique, 0x10000706, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 112 | `0x6b5b10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 113 | `0x6b5b10` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 114 | `0x6b5b10` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000706, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x6b5b17` | **CBRANCH** | `` | `(ram, 0x6b5f22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x6b5b1d` | **INT_ADD** | `(unique, 0x1000070a, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 117 | `0x6b5b1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x6b5b1d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x6b5b1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x6b5b1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x6b5b1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x6b5b1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x6b5b27` | **INT_ADD** | `(unique, 0x1000070e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 124 | `0x6b5b27` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x6b5b27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x6b5b2a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x6b5b2a` | **FLOAT_MULT** | `(unique, 0x100000cd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 128 | `0x6b5b2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x6b5b2d` | **INT_ADD** | `(unique, 0x10000712, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 130 | `0x6b5b2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x6b5b2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000712, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x6b5b30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x6b5b30` | **FLOAT_MULT** | `(unique, 0x100000fd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 134 | `0x6b5b30` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x6b5b33` | **FLOAT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000fd, 4), (unique, 0x100000cd, 4)` | Floating-point addition |
| | | | | | |
| 136 | `0x6b5b35` | **INT_ADD** | `(unique, 0x10000716, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 137 | `0x6b5b35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x6b5b35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000716, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x6b5b38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 140 | `0x6b5b38` | **FLOAT_MULT** | `(unique, 0x100000f1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x6b5b3a` | **FLOAT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000f1, 4), (unique, 0x100000d5, 4)` | Floating-point addition |
| | | | | | |
| 142 | `0x6b5b3c` | **FLOAT_ABS** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000e1, 4)` | Floating-point absolute value |
| | | | | | |
| 143 | `0x6b5b46` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e9, 4), (const, 0x3f59999a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 144 | `0x6b5b49` | **CBRANCH** | `` | `(ram, 0x6b5b95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x6b5b4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x6b5b4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x6b5b4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 148 | `0x6b5b4e` | **FLOAT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 149 | `0x6b5b50` | **FLOAT_MULT** | `(unique, 0x10000119, 4)` | `(unique, 0x10000115, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x6b5b56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x6b5b56` | **FLOAT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000119, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 152 | `0x6b5b56` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x6b5b63` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000011d, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 154 | `0x6b5b66` | **CBRANCH** | `` | `(ram, 0x6b5b75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x6b5b68` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000011d, 4), (const, 0x3f59999a, 4)` | Floating-point less-than |
| | | | | | |
| 156 | `0x6b5b73` | **CBRANCH** | `` | `(ram, 0x6b5b7d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x6b5b77` | **COPY** | `(unique, 0x10000145, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x6b5b7d` | **MULTIEQUAL** | `(unique, 0x10000129, 4)` | `(unique, 0x1000011d, 4), (unique, 0x10000145, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x6b5b83` | **FLOAT_MULT** | `(unique, 0x10000131, 4)` | `(unique, 0x10000129, 4), (const, 0x40e00000, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x6b5b85` | **FLOAT_MULT** | `(unique, 0x10000135, 4)` | `(unique, 0x10000131, 4), (unique, 0x10000129, 4)` | Floating-point multiplication |
| | | | | | |
| 161 | `0x6b5b87` | **FLOAT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0x10000135, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| | | | | | |
| 162 | `0x6b5b93` | **BRANCH** | `` | `(ram, 0x6b5b9f, 1)` | Unconditional jump to target address |
| | | | | | |
| 163 | `0x6b5b9b` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x6b5b9f` | **INT_ADD** | `(unique, 0x1000071a, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 165 | `0x6b5b9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x6b5b9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000139, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x6b5b9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x6b5ba7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 169 | `0x6b5bad` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x6b5bb6` | **CBRANCH** | `` | `(ram, 0x6b5bc2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x6b5bbe` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x6b5bc2` | **INT_ADD** | `(unique, 0x1000071e, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 173 | `0x6b5bc2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x6b5bc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d4, 2)` | Integer inequality comparison (!=) |
| 175 | `0x6b5bc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x6b5bc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x6b5bcd` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x6b5bd1` | **CBRANCH** | `` | `(ram, 0x6b5be9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x6b5bd9` | **FLOAT_MULT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| | | | | | |
| 180 | `0x6b5be9` | **INT_ADD** | `(unique, 0x10000722, 4)` | `(stack, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 181 | `0x6b5be9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 182 | `0x6b5be9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 183 | `0x6b5be9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000722, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x6b5bf0` | **CBRANCH** | `` | `(ram, 0x6b5c20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x6b5bfe` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x6b5c16` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x6b5c1c` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x3d19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x6b5c20` | **INT_ADD** | `(unique, 0x10000726, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 189 | `0x6b5c20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 190 | `0x6b5c20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x6b5c20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x6b5c20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x6b5c20` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000726, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x6b5c26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 195 | `0x6b5c28` | **CBRANCH** | `` | `(ram, 0x6b5c65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x6b5c2a` | **INT_ADD** | `(unique, 0x1000072a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 197 | `0x6b5c2a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x6b5c2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x6b5c2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x6b5c2d` | **FLOAT_MULT** | `(unique, 0x100001ab, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 201 | `0x6b5c2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x6b5c30` | **INT_ADD** | `(unique, 0x1000072e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 203 | `0x6b5c30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x6b5c30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x6b5c33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x6b5c33` | **FLOAT_MULT** | `(unique, 0x100001d7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 207 | `0x6b5c33` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x6b5c36` | **FLOAT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x100001d7, 4), (unique, 0x100001ab, 4)` | Floating-point addition |
| | | | | | |
| 209 | `0x6b5c38` | **INT_ADD** | `(unique, 0x10000732, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 210 | `0x6b5c38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x6b5c38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000732, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x6b5c3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 213 | `0x6b5c3b` | **FLOAT_MULT** | `(unique, 0x100001cb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 214 | `0x6b5c3d` | **FLOAT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x100001cb, 4), (unique, 0x100001b3, 4)` | Floating-point addition |
| | | | | | |
| 215 | `0x6b5c47` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100001bf, 4)` | Floating-point less-than |
| | | | | | |
| 216 | `0x6b5c4a` | **CBRANCH** | `` | `(ram, 0x6b5c65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x6b5c4c` | **CALL** | `(unique, 0x10000736, 10)` | `(ram, 0x5df510, 8)` | Direct function call |
| 218 | `0x6b5c4c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6b5c4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6b5c4c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6b5c4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6b5c4c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6b5c4c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000736, 10)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x6b5c51` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f19999a, 4)` | P-code operation |
| 225 | `0x6b5c51` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 226 | `0x6b5c57` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 227 | `0x6b5c57` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 228 | `0x6b5c5d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff68, 4)` | P-code operation |
| 229 | `0x6b5c5d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 230 | `0x6b5c61` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 231 | `0x6b5c65` | **INT_ADD** | `(unique, 0x10000740, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 232 | `0x6b5c65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x6b5c65` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x6b5c65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x6b5c65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x6b5c65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x6b5c65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x6b5c65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x6b5c65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000740, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x6b5c68` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x6b5c68` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x6b5c6b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x6b5c6b` | **FLOAT_MULT** | `(unique, 0x100001f3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 244 | `0x6b5c6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x6b5c6e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x6b5c6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 247 | `0x6b5c71` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x6b5c71` | **FLOAT_MULT** | `(unique, 0x1000021f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 249 | `0x6b5c71` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x6b5c74` | **FLOAT_ADD** | `(unique, 0x100001fb, 4)` | `(unique, 0x1000021f, 4), (unique, 0x100001f3, 4)` | Floating-point addition |
| | | | | | |
| 251 | `0x6b5c76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x6b5c76` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x6b5c79` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 254 | `0x6b5c79` | **FLOAT_MULT** | `(unique, 0x10000213, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 255 | `0x6b5c7b` | **FLOAT_ADD** | `(unique, 0x10000207, 4)` | `(unique, 0x10000213, 4), (unique, 0x100001fb, 4)` | Floating-point addition |
| | | | | | |
| 256 | `0x6b5c7d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000207, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 257 | `0x6b5c88` | **CBRANCH** | `` | `(ram, 0x6b5c92, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x6b5c8a` | **COPY** | `(unique, 0x1000022f, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x6b5c90` | **BRANCH** | `` | `(ram, 0x6b5ca7, 1)` | Unconditional jump to target address |
| | | | | | |
| 260 | `0x6b5c92` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x6b5c92` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x6b5c95` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x6b5c95` | **FLOAT_MULT** | `(unique, 0x100003d7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 264 | `0x6b5c95` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x6b5c98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x6b5c98` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x6b5c9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x6b5c9b` | **FLOAT_MULT** | `(unique, 0x100003e3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 269 | `0x6b5c9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x6b5c9e` | **FLOAT_ADD** | `(unique, 0x100003cf, 4)` | `(unique, 0x100003e3, 4), (unique, 0x100003d7, 4)` | Floating-point addition |
| | | | | | |
| 271 | `0x6b5ca0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x6b5ca0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x6b5ca3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 274 | `0x6b5ca3` | **FLOAT_MULT** | `(unique, 0x100003ef, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 275 | `0x6b5ca5` | **FLOAT_ADD** | `(unique, 0x100003c3, 4)` | `(unique, 0x100003ef, 4), (unique, 0x100003cf, 4)` | Floating-point addition |
| | | | | | |
| 276 | `0x6b5ca7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x6b5ca7` | **MULTIEQUAL** | `(unique, 0x10000233, 4)` | `(unique, 0x1000022f, 4), (unique, 0x100003c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x6b5ca7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x6b5caa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x6b5caa` | **FLOAT_MULT** | `(unique, 0x100003ff, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 281 | `0x6b5caa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x6b5cad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x6b5cad` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x6b5cb0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x6b5cb0` | **FLOAT_MULT** | `(unique, 0x1000042b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 286 | `0x6b5cb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x6b5cb3` | **FLOAT_ADD** | `(unique, 0x10000407, 4)` | `(unique, 0x1000042b, 4), (unique, 0x100003ff, 4)` | Floating-point addition |
| | | | | | |
| 288 | `0x6b5cb5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 289 | `0x6b5cb7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x6b5cb7` | **FLOAT_MULT** | `(unique, 0x1000041f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 291 | `0x6b5cb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x6b5cba` | **FLOAT_ADD** | `(unique, 0x10000413, 4)` | `(unique, 0x1000041f, 4), (unique, 0x10000407, 4)` | Floating-point addition |
| | | | | | |
| 293 | `0x6b5cc4` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000413, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 294 | `0x6b5cc7` | **CBRANCH** | `` | `(ram, 0x6b5cd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x6b5cc9` | **COPY** | `(unique, 0x10000333, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x6b5ccf` | **BRANCH** | `` | `(ram, 0x6b5ce6, 1)` | Unconditional jump to target address |
| | | | | | |
| 297 | `0x6b5cd1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x6b5cd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x6b5cd4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x6b5cd4` | **FLOAT_MULT** | `(unique, 0x1000030f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 301 | `0x6b5cd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x6b5cd7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x6b5cd7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x6b5cda` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x6b5cda` | **FLOAT_MULT** | `(unique, 0x1000031b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 306 | `0x6b5cda` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 307 | `0x6b5cdd` | **FLOAT_ADD** | `(unique, 0x10000307, 4)` | `(unique, 0x1000031b, 4), (unique, 0x1000030f, 4)` | Floating-point addition |
| | | | | | |
| 308 | `0x6b5cdf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x6b5cdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x6b5ce2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 311 | `0x6b5ce2` | **FLOAT_MULT** | `(unique, 0x10000327, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 312 | `0x6b5ce4` | **FLOAT_ADD** | `(unique, 0x100002fb, 4)` | `(unique, 0x10000327, 4), (unique, 0x10000307, 4)` | Floating-point addition |
| | | | | | |
| 313 | `0x6b5ce6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 314 | `0x6b5ce6` | **MULTIEQUAL** | `(unique, 0x100002f3, 4)` | `(unique, 0x10000333, 4), (unique, 0x100002fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x6b5ce6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x6b5ce9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x6b5ce9` | **FLOAT_MULT** | `(unique, 0x10000387, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 318 | `0x6b5ce9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x6b5cec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x6b5cec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x6b5cef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x6b5cef` | **FLOAT_MULT** | `(unique, 0x10000393, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 323 | `0x6b5cef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x6b5cf2` | **FLOAT_ADD** | `(unique, 0x1000037f, 4)` | `(unique, 0x10000393, 4), (unique, 0x10000387, 4)` | Floating-point addition |
| | | | | | |
| 325 | `0x6b5cf4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x6b5cf4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x6b5cf7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 328 | `0x6b5cf7` | **FLOAT_MULT** | `(unique, 0x1000039f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 329 | `0x6b5cf9` | **FLOAT_ADD** | `(unique, 0x10000373, 4)` | `(unique, 0x1000039f, 4), (unique, 0x1000037f, 4)` | Floating-point addition |
| | | | | | |
| 330 | `0x6b5cfb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x6b5cfb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 332 | `0x6b5cfe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x6b5cfe` | **FLOAT_MULT** | `(unique, 0x10000443, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 334 | `0x6b5cfe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x6b5d01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 336 | `0x6b5d01` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 337 | `0x6b5d04` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x6b5d04` | **FLOAT_MULT** | `(unique, 0x1000046f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 339 | `0x6b5d04` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x6b5d07` | **FLOAT_ADD** | `(unique, 0x1000044b, 4)` | `(unique, 0x1000046f, 4), (unique, 0x10000443, 4)` | Floating-point addition |
| | | | | | |
| 341 | `0x6b5d09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 342 | `0x6b5d11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 343 | `0x6b5d11` | **FLOAT_MULT** | `(unique, 0x10000463, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 344 | `0x6b5d13` | **FLOAT_ADD** | `(unique, 0x10000457, 4)` | `(unique, 0x10000463, 4), (unique, 0x1000044b, 4)` | Floating-point addition |
| | | | | | |
| 345 | `0x6b5d15` | **FLOAT_ABS** | `(unique, 0x1000045f, 4)` | `(unique, 0x10000457, 4)` | Floating-point absolute value |
| | | | | | |
| 346 | `0x6b5d1b` | **FLOAT_ABS** | `(unique, 0x10000353, 4)` | `(unique, 0x10000373, 4)` | Floating-point absolute value |
| | | | | | |
| 347 | `0x6b5d1d` | **FLOAT_MULT** | `(unique, 0x1000034b, 4)` | `(unique, 0x10000353, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| | | | | | |
| 348 | `0x6b5d23` | **FLOAT_MULT** | `(unique, 0x1000028b, 4)` | `(unique, 0x10000233, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| | | | | | |
| 349 | `0x6b5d27` | **FLOAT_ADD** | `(unique, 0x1000028f, 4)` | `(unique, 0x1000028b, 4), (unique, 0x1000034b, 4)` | Floating-point addition |
| | | | | | |
| 350 | `0x6b5d2d` | **FLOAT_MULT** | `(unique, 0x10000337, 4)` | `(unique, 0x1000045f, 4), (const, 0x3ee66666, 4)` | Floating-point multiplication |
| | | | | | |
| 351 | `0x6b5d33` | **FLOAT_ADD** | `(unique, 0x1000029b, 4)` | `(unique, 0x10000337, 4), (unique, 0x1000028f, 4)` | Floating-point addition |
| | | | | | |
| 352 | `0x6b5d35` | **FLOAT_MULT** | `(unique, 0x100002b3, 4)` | `(unique, 0x100002f3, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| | | | | | |
| 353 | `0x6b5d39` | **FLOAT_SUB** | `(unique, 0x100002a3, 4)` | `(unique, 0x1000029b, 4), (unique, 0x100002b3, 4)` | Floating-point subtraction |
| | | | | | |
| 354 | `0x6b5d3b` | **FLOAT_MULT** | `(unique, 0x100002ab, 4)` | `(unique, 0x100002a3, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| | | | | | |
| 355 | `0x6b5d43` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 356 | `0x6b5d43` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6b5d43` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6b5d43` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000045f, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6b5d43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6b5d43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6b5d43` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x6b5d48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 363 | `0x6b5d4a` | **CBRANCH** | `` | `(ram, 0x6b5d66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x6b5d4c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72dd30, 8)` | Direct function call |
| 365 | `0x6b5d4c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6b5d4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6b5d4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6b5d4c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6b5d4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6b5d4c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 371 | `0x6b5d51` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 372 | `0x6b5d53` | **CBRANCH** | `` | `(ram, 0x6b5d66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 373 | `0x6b5d55` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72dad0, 8)` | Direct function call |
| 374 | `0x6b5d55` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6b5d55` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6b5d55` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6b5d55` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6b5d55` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6b5d55` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 380 | `0x6b5d5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 381 | `0x6b5d5c` | **CBRANCH** | `` | `(ram, 0x6b5d66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x6b5d5e` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x6b5d66` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x6b5d66` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100002ab, 4), (unique, 0x100002ab, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x6b5d66` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x6b5d66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x6b5d66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x6b5d66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 389 | `0x6b5d75` | **CBRANCH** | `` | `(ram, 0x6b5daa, 1), (unique, 0x10000608, 1)` | Conditional branch based on boolean condition |
| 390 | `0x6b5d75` | **FLOAT_LESS** | `(unique, 0x10000608, 1)` | `(const, 0x42960000, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point less-than |
| | | | | | |
| 391 | `0x6b5d77` | **INT_ADD** | `(unique, 0x10000744, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 392 | `0x6b5d77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 393 | `0x6b5d77` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000744, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x6b5d7d` | **INT_ADD** | `(unique, 0x10000748, 4)` | `(unique, 0x17200, 4), (const, 0x474, 4)` | Integer addition |
| 395 | `0x6b5d7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 396 | `0x6b5d7d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000748, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x6b5d83` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x18000000, 4)` | Bitwise AND |
| | | | | | |
| 398 | `0x6b5d89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x18000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 399 | `0x6b5d8f` | **CBRANCH** | `` | `(ram, 0x6b5f22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x6b5da4` | **CBRANCH** | `` | `(ram, 0x6b5f22, 1), (unique, 0x100006c6, 1)` | Conditional branch based on boolean condition |
| 401 | `0x6b5da4` | **FLOAT_LESS** | `(unique, 0x100006c6, 1)` | `(const, 0x41a00000, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point less-than |
| | | | | | |
| 402 | `0x6b5daa` | **INT_ADD** | `(unique, 0x1000074c, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 403 | `0x6b5daa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 404 | `0x6b5daa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000074c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x6b5db0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 406 | `0x6b5db2` | **CBRANCH** | `` | `(ram, 0x6b5dca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x6b5db4` | **INT_ADD** | `(unique, 0x10000750, 4)` | `(unique, 0x17200, 4), (const, 0x474, 4)` | Integer addition |
| 408 | `0x6b5db4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 409 | `0x6b5db4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000750, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x6b5dba` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x18000000, 4)` | Bitwise AND |
| | | | | | |
| 411 | `0x6b5dbf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x8000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 412 | `0x6b5dc4` | **CBRANCH** | `` | `(ram, 0x6b5f22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x6b5dca` | **INT_ADD** | `(unique, 0x10000754, 4)` | `(stack, 0x4, 4), (const, 0x464, 4)` | Integer addition |
| 414 | `0x6b5dca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 415 | `0x6b5dca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000754, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x6b5dd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 417 | `0x6b5dd2` | **CBRANCH** | `` | `(ram, 0x6b5dec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x6b5dd4` | **INT_ADD** | `(unique, 0x10000758, 4)` | `(unique, 0x17200, 4), (const, 0x474, 4)` | Integer addition |
| 419 | `0x6b5dd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 420 | `0x6b5dd4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000758, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x6b5dda` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x18000000, 4)` | Bitwise AND |
| | | | | | |
| 422 | `0x6b5de0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x8000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 423 | `0x6b5de6` | **CBRANCH** | `` | `(ram, 0x6b5f22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x6b5dec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 425 | `0x6b5dee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 426 | `0x6b5dee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x6b5df1` | **FLOAT_MULT** | `(unique, 0x100004bb, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 428 | `0x6b5df8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 429 | `0x6b5dfb` | **FLOAT_MULT** | `(unique, 0x100004d3, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 430 | `0x6b5e08` | **COPY** | `(register, 0xc, 4)` | `(const, 0xfffffff6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x6b5e15` | **CBRANCH** | `` | `(ram, 0x6b5e86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x6b5e17` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 433 | `0x6b5e1c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5def60, 8), (unique, 0x7600, 4)` | Direct function call |
| 434 | `0x6b5e1c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6b5e1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100004d3, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6b5e1c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100004bb, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6b5e1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6b5e1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6b5e1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6b5e1c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 441 | `0x6b5e27` | **FLOAT_MULT** | `(unique, 0x100004eb, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 442 | `0x6b5e3e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| | | | | | |
| 443 | `0x6b5e47` | **CALL** | `` | `(ram, 0x4afcf0, 8), (stack, 0x4, 4), (unique, 0x6600, 4),...` | Direct function call |
| 444 | `0x6b5e47` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6b5e47` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6b5e47` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6b5e47` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6b5e47` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6b5e47` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6b5e47` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 451 | `0x6b5e5a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 452 | `0x6b5e62` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x6b5e6d` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 454 | `0x6b5e6d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6b5e6d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6b5e6d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6b5e6d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6b5e6d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6b5e6d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6b5e6d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 461 | `0x6b5e76` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 462 | `0x6b5e81` | **CALL** | `` | `(ram, 0x4afe70, 8)` | Direct function call |
| 463 | `0x6b5e81` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6b5e81` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6b5e81` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6b5e81` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6b5e81` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6b5e81` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6b5e81` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 470 | `0x6b5e86` | **INT_ADD** | `(unique, 0x1000075c, 4)` | `(stack, 0x4, 4), (const, 0x464, 4)` | Integer addition |
| 471 | `0x6b5e86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 472 | `0x6b5e86` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x6b5e86` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x6b5e86` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100004d3, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x6b5e86` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100004bb, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x6b5e86` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x6b5e86` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x6b5e86` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x6b5e86` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x6b5e86` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000075c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x6b5e8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 482 | `0x6b5e8e` | **CBRANCH** | `` | `(ram, 0x6b5f07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x6b5e90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0xfffffff6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 484 | `0x6b5e93` | **CBRANCH** | `` | `(ram, 0x6b5ea1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 485 | `0x6b5e95` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 486 | `0x6b5e9a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5def60, 8), (unique, 0x7600, 4)` | Direct function call |
| 487 | `0x6b5e9a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6b5e9a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6b5e9a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6b5e9a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6b5e9a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6b5e9a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6b5e9a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 494 | `0x6b5ea1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x6b5ea1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x6b5ea1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x6b5ea1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x6b5ea1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x6b5ea1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x6b5ea1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x6b5ea1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 502 | `0x6b5ea9` | **FLOAT_MULT** | `(unique, 0x10000543, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 503 | `0x6b5ebc` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| | | | | | |
| 504 | `0x6b5ec8` | **CALL** | `` | `(ram, 0x4afcf0, 8), (stack, 0x4, 4), (unique, 0x6600, 4),...` | Direct function call |
| 505 | `0x6b5ec8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6b5ec8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6b5ec8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6b5ec8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6b5ec8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6b5ec8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6b5ec8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 512 | `0x6b5edb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 513 | `0x6b5ee3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x6b5eee` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 515 | `0x6b5eee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6b5eee` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6b5eee` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6b5eee` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6b5eee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6b5eee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6b5eee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 522 | `0x6b5ef7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 523 | `0x6b5f02` | **CALL** | `` | `(ram, 0x4afe70, 8)` | Direct function call |
| 524 | `0x6b5f02` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6b5f02` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6b5f02` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6b5f02` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6b5f02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6b5f02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6b5f02` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 531 | `0x6b5f07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 532 | `0x6b5f0a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 533 | `0x6b5f14` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 534 | `0x6b5f21` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 535 | `0x6b5f21` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 536 | `0x6b5f2a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 537 | `0x6b5f2a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 538 | `0x6b5f2a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 539 | `0x6b5f2a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 540 | `0x6b5f2a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 541 | `0x6b5f2d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 542 | `0x6b5f3a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 543 | `0x6b5f3a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 544 | `0x6b5f3a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 545 | `0x6b5f3a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 546 | `0x6b5f3a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 547 | `0x6b5f3a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 548 | `0x6b5f3a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 549 | `0x6b5f3a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 550 | `0x6b5f3a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 551 | `0x6b5f3a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **FLOAT_DIV** | Floating-point division |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **FLOAT_MULT** | Floating-point multiplication |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |