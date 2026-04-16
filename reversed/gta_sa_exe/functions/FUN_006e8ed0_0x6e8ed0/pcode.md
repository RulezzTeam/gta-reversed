# P-code Listing: `FUN_006e8ed0`

> **Function:** `FUN_006e8ed0` | **Entry:** `0x6e8ed0` | **Total ops:** 471

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006e7680` | `0x6e7680` | — | [method.md](../FUN_006e7680_0x6e7680/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined1 | undefined1 | — |
| float10 | float10 | — |
| uint | uint | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e8ee1` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xffc, 4), (ram, 0xc4b954, 4)` | Signed integer less-than (<) |
| 1 | `0x6e8ee1` | **CBRANCH** | `` | `(ram, 0x6e8ef1, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6e8eef` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7fc, 4), (ram, 0xc4b950, 4)` | Signed integer less-than (<) |
| 3 | `0x6e8eef` | **CBRANCH** | `` | `(ram, 0x6e8efc, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6e8ef1` | **CALL** | `` | `(ram, 0x6e7680, 8)` | Direct function call |
| 5 | `0x6e8ef1` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6e8ef1` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6e8ef1` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6e8ef1` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6e8ef1` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6e8ef1` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6e8ef1` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6e8ef1` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6e8ef1` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x6e8efc` | **MULTIEQUAL** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (ram, 0x8d3808, 1)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x6e8efc` | **MULTIEQUAL** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (ram, 0x8d380c, 1)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x6e8efc` | **MULTIEQUAL** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (ram, 0xc21168, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x6e8efc` | **MULTIEQUAL** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (ram, 0xc21178, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x6e8efc` | **MULTIEQUAL** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (ram, 0xc2117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x6e8efc` | **MULTIEQUAL** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (ram, 0xc21180, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x6e8efc` | **MULTIEQUAL** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (ram, 0xc21184, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x6e8efc` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x6e8efc` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x6e8f00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x6e8f03` | **CBRANCH** | `` | `(ram, 0x6e8f7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6e8f05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x6e8f06` | **CBRANCH** | `` | `(ram, 0x6e8ff3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x6e8f0c` | **INT2FLOAT** | `(unique, 0x10000129, 4)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 28 | `0x6e8f13` | **FLOAT_MULT** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000129, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x6e8f19` | **FLOAT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0x1000011d, 4), (ram, 0xc2117c, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x6e8f23` | **INT2FLOAT** | `(unique, 0x1000013d, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 31 | `0x6e8f27` | **FLOAT_MULT** | `(unique, 0x10000131, 4)` | `(unique, 0x1000013d, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x6e8f2d` | **FLOAT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0x10000131, 4), (ram, 0xc21178, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x6e8f3b` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000121, 4)` | P-code operation |
| | | | | | |
| 34 | `0x6e8f3e` | **CALL** | `(unique, 0x1000027d, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 35 | `0x6e8f3e` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6e8f3e` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6e8f3e` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6e8f3e` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6e8f3e` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6e8f3e` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6e8f3e` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6e8f3e` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6e8f3e` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6e8f3e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000027d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x6e8f43` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x10000121, 4)` | P-code operation |
| 46 | `0x6e8f43` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 47 | `0x6e8f47` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 48 | `0x6e8f4f` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000135, 4)` | P-code operation |
| | | | | | |
| 49 | `0x6e8f52` | **CALL** | `(unique, 0x10000287, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 50 | `0x6e8f52` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6e8f52` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6e8f52` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6e8f52` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6e8f52` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6e8f52` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6e8f52` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6e8f52` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6e8f52` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6e8f52` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000287, 10)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x6e8f62` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x10000135, 4)` | P-code operation |
| 61 | `0x6e8f62` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 62 | `0x6e8f69` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3d23d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x6e8f71` | **INT_ZEXT** | `(unique, 0x10000291, 4)` | `(ram, 0x8d380c, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x6e8f71` | **CAST** | `(stack, 0x4c, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6e8f75` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x6e8f7d` | **BRANCH** | `` | `(ram, 0x6e8ff7, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x6e8f7f` | **INT2FLOAT** | `(unique, 0x10000151, 4)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 68 | `0x6e8f86` | **FLOAT_MULT** | `(unique, 0x10000145, 4)` | `(unique, 0x10000151, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x6e8f8c` | **FLOAT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x10000145, 4), (ram, 0xc21184, 4)` | Floating-point addition |
| | | | | | |
| 70 | `0x6e8f96` | **INT2FLOAT** | `(unique, 0x10000165, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 71 | `0x6e8f9a` | **FLOAT_MULT** | `(unique, 0x10000159, 4)` | `(unique, 0x10000165, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x6e8fa0` | **FLOAT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000159, 4), (ram, 0xc21180, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x6e8fae` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000149, 4)` | P-code operation |
| | | | | | |
| 74 | `0x6e8fb1` | **CALL** | `(unique, 0x10000265, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 75 | `0x6e8fb1` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6e8fb1` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6e8fb1` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6e8fb1` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6e8fb1` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6e8fb1` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6e8fb1` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6e8fb1` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6e8fb1` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6e8fb1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000265, 10)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x6e8fb6` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x10000149, 4)` | P-code operation |
| 86 | `0x6e8fb6` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 87 | `0x6e8fba` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 88 | `0x6e8fc2` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000015d, 4)` | P-code operation |
| | | | | | |
| 89 | `0x6e8fc5` | **CALL** | `(unique, 0x1000026f, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 90 | `0x6e8fc5` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6e8fc5` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6e8fc5` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6e8fc5` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6e8fc5` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6e8fc5` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6e8fc5` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6e8fc5` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6e8fc5` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6e8fc5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000026f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x6e8fd6` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x1000015d, 4)` | P-code operation |
| 101 | `0x6e8fd6` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 102 | `0x6e8fdd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3da3d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x6e8fe5` | **INT_ZEXT** | `(unique, 0x10000279, 4)` | `(ram, 0x8d3808, 1)` | Zero-extend integer to a larger bit-width |
| 104 | `0x6e8fe5` | **CAST** | `(stack, 0x4c, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x6e8fe9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x6e8ff1` | **BRANCH** | `` | `(ram, 0x6e8ff7, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x6e8ff3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4c, 4)` | P-code operation |
| | | | | | |
| 108 | `0x6e8ff7` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x6e8ff7` | **MULTIEQUAL** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (ram, 0x8d3808, 1), (ram, 0x8d3808, 1)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x6e8ff7` | **MULTIEQUAL** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (ram, 0x8d380c, 1), (ram, 0x8d380c, 1)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x6e8ff7` | **MULTIEQUAL** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (ram, 0xc21168, 4), (ram, 0xc21168, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x6e8ff7` | **MULTIEQUAL** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (ram, 0xc21178, 4), (ram, 0xc21178, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x6e8ff7` | **MULTIEQUAL** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (ram, 0xc2117c, 4), (ram, 0xc2117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x6e8ff7` | **MULTIEQUAL** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (ram, 0xc21180, 4), (ram, 0xc21180, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x6e8ff7` | **MULTIEQUAL** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (ram, 0xc21184, 4), (ram, 0xc21184, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x6e8ff7` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x6e8ff7` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x6e8ff7` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x6e8ff7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff0, 4), (uni...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x6e8ff7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x6e8ff7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x6e8ff7` | **COPY** | `(unique, 0x10000261, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x6e9003` | **FLOAT_SUB** | `(unique, 0x1000007c, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40e00000, 4)` | Floating-point subtraction |
| | | | | | |
| 124 | `0x6e9009` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x38, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 125 | `0x6e9015` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 126 | `0x6e9015` | **CBRANCH** | `` | `(ram, 0x6e901f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x6e9017` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40e00000, 4)` | P-code operation |
| 128 | `0x6e9017` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 129 | `0x6e901d` | **BRANCH** | `` | `(ram, 0x6e9025, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x6e901f` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40e00000, 4)` | P-code operation |
| 131 | `0x6e901f` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 132 | `0x6e9025` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x6e9035` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 134 | `0x6e9035` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6e9035` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6e9035` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6e9035` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6e9035` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6e9035` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6e9035` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6e9035` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6e9035` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6e9035` | **PTRSUB** | `(unique, 0x1000018d, 4)` | `(const, 0x0, 4), (const, 0xc4d974, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x6e9035` | **INT_MULT** | `(unique, 0x100001c5, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 145 | `0x6e9035` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000018d, 4), (unique, 0x100001c5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x6e903b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 147 | `0x6e903b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 148 | `0x6e903b` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6e903b` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6e903b` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6e903b` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6e903b` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6e903b` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6e903b` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6e903b` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6e903b` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6e903b` | **PTRSUB** | `(unique, 0x10000191, 4)` | `(const, 0x0, 4), (const, 0xc4d978, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x6e903b` | **INT_MULT** | `(unique, 0x100001cd, 4)` | `(unique, 0x10000261, 4), (const, 0x9, 4)` | Integer multiplication |
| 159 | `0x6e903b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000191, 4), (unique, 0x100001cd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x6e9041` | **INT2FLOAT** | `(unique, 0x1000008c, 4)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 161 | `0x6e9048` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 162 | `0x6e9048` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6e9048` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6e9048` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6e9048` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6e9048` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6e9048` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6e9048` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6e9048` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6e9048` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6e9048` | **PTRSUB** | `(unique, 0x1000017d, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| 172 | `0x6e9048` | **INT_MULT** | `(unique, 0x100001d5, 4)` | `(unique, 0x10000261, 4), (const, 0x9, 4)` | Integer multiplication |
| 173 | `0x6e9048` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000017d, 4), (unique, 0x100001d5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x6e904e` | **INT2FLOAT** | `(unique, 0x10000090, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 175 | `0x6e9056` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 176 | `0x6e9056` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6e9056` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6e9056` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6e9056` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6e9056` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6e9056` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6e9056` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6e9056` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6e9056` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6e9056` | **PTRSUB** | `(unique, 0x10000181, 4)` | `(const, 0x0, 4), (const, 0xc4d95c, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0x6e9056` | **INT_MULT** | `(unique, 0x100001dd, 4)` | `(unique, 0x10000261, 4), (const, 0x9, 4)` | Integer multiplication |
| 187 | `0x6e9056` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000181, 4), (unique, 0x100001dd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x6e9060` | **FLOAT_ADD** | `(unique, 0x10000098, 4)` | `(stack, 0xc, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point addition |
| | | | | | |
| 189 | `0x6e9064` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 190 | `0x6e9064` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6e9064` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6e9064` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6e9064` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6e9064` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6e9064` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6e9064` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6e9064` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6e9064` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6e9064` | **PTRSUB** | `(unique, 0x10000185, 4)` | `(const, 0x0, 4), (const, 0xc4d960, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0x6e9064` | **INT_MULT** | `(unique, 0x100001e5, 4)` | `(unique, 0x10000261, 4), (const, 0x9, 4)` | Integer multiplication |
| 201 | `0x6e9064` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000185, 4), (unique, 0x100001e5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x6e9074` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 203 | `0x6e9074` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6e9074` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6e9074` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6e9074` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6e9074` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6e9074` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6e9074` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6e9074` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6e9074` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x6e907c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000116, 2)` | Zero-extend integer to a larger bit-width |
| 213 | `0x6e907c` | **PIECE** | `(unique, 0x10000116, 2)` | `(stack, 0x4c, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 214 | `0x6e907c` | **SUBPIECE** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 215 | `0x6e908b` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 216 | `0x6e9098` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 217 | `0x6e9098` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6e9098` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6e9098` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6e9098` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6e9098` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6e9098` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6e9098` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6e9098` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6e9098` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x6e90a4` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 227 | `0x6e90af` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 228 | `0x6e90b1` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 229 | `0x6e90c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 230 | `0x6e90c2` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6e90c2` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6e90c2` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6e90c2` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6e90c2` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6e90c2` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6e90c2` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6e90c2` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6e90c2` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6e90c2` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x6e90cb` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 241 | `0x6e90d2` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 242 | `0x6e90d8` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x1c, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 243 | `0x6e90e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 244 | `0x6e90e2` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6e90e2` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6e90e2` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6e90e2` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6e90e2` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6e90e2` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6e90e2` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6e90e2` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6e90e2` | **PTRSUB** | `(unique, 0x10000189, 4)` | `(const, 0x0, 4), (const, 0xc4d970, 4)` | Pointer subtraction or struct field offset access |
| 253 | `0x6e90e2` | **INT_MULT** | `(unique, 0x100001ed, 4)` | `(unique, 0x10000261, 4), (const, 0x9, 4)` | Integer multiplication |
| 254 | `0x6e90e2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000189, 4), (unique, 0x100001ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x6e90e8` | **INT2FLOAT** | `(unique, 0x100000ca, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 256 | `0x6e90ec` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x20, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 257 | `0x6e90f6` | **FLOAT_MULT** | `(unique, 0x100000be, 4)` | `(unique, 0x100000ca, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point multiplication |
| | | | | | |
| 258 | `0x6e90fa` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x34, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 259 | `0x6e90fc` | **FLOAT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000be, 4), (unique, 0x1000007c, 4)` | Floating-point addition |
| | | | | | |
| 260 | `0x6e9100` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 261 | `0x6e9100` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6e9100` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6e9100` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6e9100` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6e9100` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6e9100` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6e9100` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6e9100` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6e9100` | **PTRSUB** | `(unique, 0x100001a5, 4)` | `(const, 0x0, 4), (const, 0xc4d998, 4)` | Pointer subtraction or struct field offset access |
| 270 | `0x6e9100` | **INT_MULT** | `(unique, 0x100001f5, 4)` | `(unique, 0x10000261, 4), (const, 0x9, 4)` | Integer multiplication |
| 271 | `0x6e9100` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001a5, 4), (unique, 0x100001f5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x6e9106` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 273 | `0x6e910e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xfffffffffffffff4, 4)` | P-code operation |
| 274 | `0x6e910e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 275 | `0x6e9112` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 276 | `0x6e9114` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 277 | `0x6e9114` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 278 | `0x6e9114` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6e9114` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6e9114` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6e9114` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6e9114` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6e9114` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6e9114` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6e9114` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6e9114` | **PTRSUB** | `(unique, 0x100001a9, 4)` | `(const, 0x0, 4), (const, 0xc4d99c, 4)` | Pointer subtraction or struct field offset access |
| 287 | `0x6e9114` | **INT_MULT** | `(unique, 0x100001fd, 4)` | `(unique, 0x10000261, 4), (const, 0x9, 4)` | Integer multiplication |
| 288 | `0x6e9114` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001a9, 4), (unique, 0x100001fd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x6e911a` | **INT2FLOAT** | `(unique, 0x100000d2, 4)` | `(stack, 0x1c, 4)` | P-code operation |
| | | | | | |
| 290 | `0x6e911e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 291 | `0x6e911e` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6e911e` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6e911e` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6e911e` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6e911e` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6e911e` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6e911e` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6e911e` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6e911e` | **PTRSUB** | `(unique, 0x10000195, 4)` | `(const, 0x0, 4), (const, 0xc4d97c, 4)` | Pointer subtraction or struct field offset access |
| 300 | `0x6e911e` | **INT_MULT** | `(unique, 0x10000205, 4)` | `(unique, 0x10000261, 4), (const, 0x9, 4)` | Integer multiplication |
| 301 | `0x6e911e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000195, 4), (unique, 0x10000205, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x6e9124` | **INT2FLOAT** | `(unique, 0x100000d6, 4)` | `(stack, 0x20, 4)` | P-code operation |
| | | | | | |
| 303 | `0x6e9128` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 304 | `0x6e9128` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6e9128` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6e9128` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6e9128` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6e9128` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6e9128` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6e9128` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6e9128` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6e9128` | **PTRSUB** | `(unique, 0x10000199, 4)` | `(const, 0x0, 4), (const, 0xc4d980, 4)` | Pointer subtraction or struct field offset access |
| 313 | `0x6e9128` | **INT_MULT** | `(unique, 0x1000020d, 4)` | `(unique, 0x10000261, 4), (const, 0x9, 4)` | Integer multiplication |
| 314 | `0x6e9128` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000199, 4), (unique, 0x1000020d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 315 | `0x6e9132` | **FLOAT_ADD** | `(unique, 0x100000de, 4)` | `(stack, 0x24, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point addition |
| | | | | | |
| 316 | `0x6e9136` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 317 | `0x6e9136` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6e9136` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6e9136` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6e9136` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6e9136` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6e9136` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6e9136` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6e9136` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6e9136` | **PTRSUB** | `(unique, 0x1000019d, 4)` | `(const, 0x0, 4), (const, 0xc4d984, 4)` | Pointer subtraction or struct field offset access |
| 326 | `0x6e9136` | **INT_MULT** | `(unique, 0x10000215, 4)` | `(unique, 0x10000261, 4), (const, 0x9, 4)` | Integer multiplication |
| 327 | `0x6e9136` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000019d, 4), (unique, 0x10000215, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 328 | `0x6e913c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 329 | `0x6e913c` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6e913c` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6e913c` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6e913c` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6e913c` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6e913c` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6e913c` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6e913c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6e913c` | **PTRSUB** | `(unique, 0x100001a1, 4)` | `(const, 0x0, 4), (const, 0xc4d994, 4)` | Pointer subtraction or struct field offset access |
| 338 | `0x6e913c` | **INT_MULT** | `(unique, 0x1000021d, 4)` | `(unique, 0x10000261, 4), (const, 0x9, 4)` | Integer multiplication |
| 339 | `0x6e913c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001a1, 4), (unique, 0x1000021d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x6e9142` | **INT2FLOAT** | `(unique, 0x100000f6, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 341 | `0x6e9146` | **FLOAT_MULT** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000f6, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point multiplication |
| | | | | | |
| 342 | `0x6e914a` | **FLOAT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000ea, 4), (unique, 0x1000007c, 4)` | Floating-point addition |
| | | | | | |
| 343 | `0x6e914e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 344 | `0x6e914e` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6e914e` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6e914e` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6e914e` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6e914e` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6e914e` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6e914e` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6e914e` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6e914e` | **PTRSUB** | `(unique, 0x100001bd, 4)` | `(const, 0x0, 4), (const, 0xc4d9bc, 4)` | Pointer subtraction or struct field offset access |
| 353 | `0x6e914e` | **INT_MULT** | `(unique, 0x10000225, 4)` | `(unique, 0x10000261, 4), (const, 0x9, 4)` | Integer multiplication |
| 354 | `0x6e914e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001bd, 4), (unique, 0x10000225, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x6e9154` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 356 | `0x6e9158` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xfffffffffffffff4, 4)` | P-code operation |
| 357 | `0x6e9158` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 358 | `0x6e915c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 359 | `0x6e915e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 360 | `0x6e915e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 361 | `0x6e915e` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6e915e` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6e915e` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6e915e` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6e915e` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6e915e` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6e915e` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6e915e` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6e915e` | **PTRSUB** | `(unique, 0x100001c1, 4)` | `(const, 0x0, 4), (const, 0xc4d9c0, 4)` | Pointer subtraction or struct field offset access |
| 370 | `0x6e915e` | **INT_MULT** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000261, 4), (const, 0x9, 4)` | Integer multiplication |
| 371 | `0x6e915e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c1, 4), (unique, 0x1000022d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 372 | `0x6e9166` | **INT2FLOAT** | `(unique, 0x100000fa, 4)` | `(stack, 0x34, 4)` | P-code operation |
| | | | | | |
| 373 | `0x6e916a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 374 | `0x6e916a` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6e916a` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6e916a` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6e916a` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6e916a` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6e916a` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6e916a` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6e916a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6e916a` | **PTRSUB** | `(unique, 0x100001ad, 4)` | `(const, 0x0, 4), (const, 0xc4d9a0, 4)` | Pointer subtraction or struct field offset access |
| 383 | `0x6e916a` | **INT_MULT** | `(unique, 0x10000235, 4)` | `(unique, 0x10000261, 4), (const, 0x9, 4)` | Integer multiplication |
| 384 | `0x6e916a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ad, 4), (unique, 0x10000235, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 385 | `0x6e9170` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x1000010e, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 386 | `0x6e9173` | **INT2FLOAT** | `(unique, 0x100000fe, 4)` | `(stack, 0x38, 4)` | P-code operation |
| | | | | | |
| 387 | `0x6e9177` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x1000010e, 2), (const, 0x2, 2)` | Integer addition |
| | | | | | |
| 388 | `0x6e917a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 389 | `0x6e917a` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6e917a` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6e917a` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6e917a` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6e917a` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6e917a` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6e917a` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6e917a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6e917a` | **PTRSUB** | `(unique, 0x100001b1, 4)` | `(const, 0x0, 4), (const, 0xc4d9a4, 4)` | Pointer subtraction or struct field offset access |
| 398 | `0x6e917a` | **INT_MULT** | `(unique, 0x1000023d, 4)` | `(unique, 0x10000261, 4), (const, 0x9, 4)` | Integer multiplication |
| 399 | `0x6e917a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b1, 4), (unique, 0x1000023d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 400 | `0x6e9184` | **FLOAT_ADD** | `(unique, 0x10000106, 4)` | `(stack, 0x3c, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point addition |
| | | | | | |
| 401 | `0x6e9188` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 402 | `0x6e9188` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6e9188` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6e9188` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6e9188` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6e9188` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6e9188` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6e9188` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6e9188` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6e9188` | **PTRSUB** | `(unique, 0x100001b5, 4)` | `(const, 0x0, 4), (const, 0xc4d9a8, 4)` | Pointer subtraction or struct field offset access |
| 411 | `0x6e9188` | **INT_MULT** | `(unique, 0x10000245, 4)` | `(unique, 0x10000261, 4), (const, 0x9, 4)` | Integer multiplication |
| 412 | `0x6e9188` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b5, 4), (unique, 0x10000245, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 413 | `0x6e918e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 414 | `0x6e918e` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6e918e` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6e918e` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6e918e` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6e918e` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6e918e` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6e918e` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6e918e` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6e918e` | **PTRSUB** | `(unique, 0x100001b9, 4)` | `(const, 0x0, 4), (const, 0xc4d9b8, 4)` | Pointer subtraction or struct field offset access |
| 423 | `0x6e918e` | **INT_MULT** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000261, 4), (const, 0x9, 4)` | Integer multiplication |
| 424 | `0x6e918e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b9, 4), (unique, 0x1000024d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 425 | `0x6e9199` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100001...` | Store value to memory address |
| 426 | `0x6e9199` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6e9199` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6e9199` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6e9199` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6e9199` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6e9199` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6e9199` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6e9199` | **PTRSUB** | `(unique, 0x10000171, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 434 | `0x6e9199` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000171, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 435 | `0x6e91a1` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000261, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 436 | `0x6e91ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 2)` | Store value to memory address |
| 437 | `0x6e91ab` | **SUBPIECE** | `(unique, 0x1000010e, 2)` | `(unique, 0x10000261, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 438 | `0x6e91ab` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6e91ab` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6e91ab` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6e91ab` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6e91ab` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6e91ab` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6e91ab` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6e91ab` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(register, 0x1c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6e91ab` | **PTRSUB** | `(unique, 0x10000175, 4)` | `(const, 0x0, 4), (const, 0xc4b95a, 4)` | Pointer subtraction or struct field offset access |
| 447 | `0x6e91ab` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000175, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 448 | `0x6e91b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 2)` | Store value to memory address |
| 449 | `0x6e91b4` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6e91b4` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6e91b4` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6e91b4` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6e91b4` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6e91b4` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6e91b4` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6e91b4` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6e91b4` | **PTRSUB** | `(unique, 0x10000179, 4)` | `(const, 0x0, 4), (const, 0xc4b95c, 4)` | Pointer subtraction or struct field offset access |
| 458 | `0x6e91b4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000179, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 459 | `0x6e91bc` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc4b954, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 460 | `0x6e91c0` | **COPY** | `(ram, 0xc4b954, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 461 | `0x6e91c9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 462 | `0x6e91c9` | **COPY** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1)` | Direct copy/assignment of a value |
| 463 | `0x6e91c9` | **COPY** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1)` | Direct copy/assignment of a value |
| 464 | `0x6e91c9` | **COPY** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4)` | Direct copy/assignment of a value |
| 465 | `0x6e91c9` | **COPY** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4)` | Direct copy/assignment of a value |
| 466 | `0x6e91c9` | **COPY** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4)` | Direct copy/assignment of a value |
| 467 | `0x6e91c9` | **COPY** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4)` | Direct copy/assignment of a value |
| 468 | `0x6e91c9` | **COPY** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4)` | Direct copy/assignment of a value |
| 469 | `0x6e91c9` | **COPY** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 470 | `0x6e91c9` | **COPY** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_SUB** | Floating-point subtraction |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PIECE** | Concatenate two values into a larger one |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |