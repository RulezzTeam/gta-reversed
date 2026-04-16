# P-code Listing: `FUN_004998a0`

> **Function:** `FUN_004998a0` | **Entry:** `0x4998a0` | **Total ops:** 275

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00407c50` | `0x407c50` | — | [method.md](../FUN_00407c50_0x407c50/method.md) | No |
| `FUN_006e2d50` | `0x6e2d50` | — | [method.md](../FUN_006e2d50_0x6e2d50/method.md) | No |
| `FUN_006b0a90` | `0x6b0a90` | — | [method.md](../FUN_006b0a90_0x6b0a90/method.md) | No |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00568b80` | `0x568b80` | — | [method.md](../FUN_00568b80_0x568b80/method.md) | No |
| `FUN_006d2330` | `0x6d2330` | — | [method.md](../FUN_006d2330_0x6d2330/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short[2] | short[2 | — |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4998a6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4998a8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x838ddb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4998ad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4998ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4998bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407c50, 8), (const, 0x1, 4)` | Direct function call |
| 5 | `0x4998bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000167, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4998bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4998bc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4998bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4998bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4998bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4998bc` | **COPY** | `(unique, 0x10000167, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4998c8` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 13 | `0x4998ca` | **CBRANCH** | `` | `(ram, 0x499a6a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4998d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x988, 4)` | Direct function call |
| 15 | `0x4998d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4998d5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4998d5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4998d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4998d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4998d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x4998e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x4998e3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4998e7` | **CBRANCH** | `` | `(ram, 0x4998f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4998f0` | **CALL** | `(unique, 0x10000173, 4)` | `(ram, 0x6b0a90, 8), (register, 0x0, 4), (const, 0x1, 4), ...` | Direct function call |
| 25 | `0x4998f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4998f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4998f0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4998f0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4998f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4998f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4998f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4998f0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4998f7` | **BRANCH** | `` | `(ram, 0x4998fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x4998f9` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x4998fb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x4998fb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x4998fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x4998fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x4998fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x4998fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x4998fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x49990c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x499911` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x499915` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x49991a` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x49991e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x499928` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x499933` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x49993b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (const, 0xc47a00...` | Direct function call |
| 50 | `0x49993b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x49993b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x49993b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x49993b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x49993b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x49993b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x49993b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x49993b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x49993b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x49993b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x499943` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x499945` | **CBRANCH** | `` | `(ram, 0x499959, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x499947` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x49994b` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0x17200, 4), (const, 0xd4, 4)` | Integer addition |
| 64 | `0x49994b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x49994b` | **CALLIND** | `(unique, 0x1000017b, 10)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 66 | `0x49994b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x49994b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x49994b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x49994b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x49994b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x49994b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x49994b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x49994b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x49994b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x49994b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x49994b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| 77 | `0x49994b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000017b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x499951` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffd0, 4)` | P-code operation |
| 79 | `0x499951` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 80 | `0x499955` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 81 | `0x499959` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x499959` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x499959` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x499959` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x499959` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x499959` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x499959` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x499959` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x499959` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x49995d` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x499965` | **FLOAT_SUB** | `(unique, 0x100000aa, 4)` | `(stack, 0xc, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 92 | `0x49996d` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x499984` | **FLOAT_SUB** | `(unique, 0x100000b6, 4)` | `(stack, 0x10, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 94 | `0x499998` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 95 | `0x499998` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x499998` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x499998` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x499998` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x499998` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x499998` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x499998` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100000aa, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x499998` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100000b6, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x499998` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x499998` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000016b, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x499998` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000016f, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x499998` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x499998` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x499998` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x499998` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x499998` | **COPY** | `(unique, 0x1000016b, 4)` | `(unique, 0x100000aa, 4)` | Direct copy/assignment of a value |
| 111 | `0x499998` | **COPY** | `(unique, 0x1000016f, 4)` | `(unique, 0x100000b6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x49999d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x49999d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x4999a4` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 115 | `0x4999a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 116 | `0x4999a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4999a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x4999a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x4999a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x4999ae` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 121 | `0x4999ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 122 | `0x4999ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4999ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x4999b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x4999b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x4999b4` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 127 | `0x4999b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 128 | `0x4999b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4999b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x4999b7` | **LOAD** | `(unique, 0x10000191, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x4999b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 132 | `0x4999b7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x4999be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0xffffff...` | Store value to memory address |
| 134 | `0x4999be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x4999c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x4999c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x4999c7` | **FLOAT_NEG** | `(unique, 0x100000c6, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 138 | `0x4999c9` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 139 | `0x4999c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 140 | `0x4999c9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4999c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x4999cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x4999cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x4999cf` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 145 | `0x4999cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 146 | `0x4999cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4999cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x4999d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x4999d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x4999d5` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 151 | `0x4999d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 152 | `0x4999d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4999d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x4999d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x4999d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x4999db` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 157 | `0x4999db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 158 | `0x4999db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4999db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x4999de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x4999de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x4999e1` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 163 | `0x4999e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 164 | `0x4999e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4999e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x4999e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x4999e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x4999ef` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 169 | `0x4999ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 170 | `0x4999ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4999ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x4999f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x4999f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x4999fb` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 175 | `0x4999fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 176 | `0x4999fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4999fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x4999fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x4999fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x499a09` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 181 | `0x499a09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 182 | `0x499a09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x499a09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x499a0c` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(unique, 0x100001b5, 4), (const, 0x22, 4)` | Integer addition |
| 185 | `0x499a0c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x499a0c` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 187 | `0x499a0c` | **CAST** | `(unique, 0x100001b5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 188 | `0x499a0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x499a10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 190 | `0x499a10` | **PTRSUB** | `(unique, 0x10000117, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 191 | `0x499a10` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000117, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x499a1b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 193 | `0x499a20` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 194 | `0x499a20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x499a20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x499a25` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 197 | `0x499a25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x499a25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x499a28` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 200 | `0x499a30` | **CALL** | `` | `(ram, 0x568b80, 8), (unique, 0x7600, 4), (unique, 0xa900,...` | Direct function call |
| 201 | `0x499a30` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x499a30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x499a30` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x499a30` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x499a30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x499a30` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x499a30` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x499a30` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x499a30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x499a30` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x499a30` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x499a30` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x499a30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x499a30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x499a30` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x499a38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff98, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 217 | `0x499a41` | **CBRANCH** | `` | `(ram, 0x499a66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x499a43` | **CALL** | `` | `(ram, 0x6d2330, 8), (const, 0x1, 4)` | Direct function call |
| 219 | `0x499a43` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x499a43` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x499a43` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x499a43` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x499a43` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x499a43` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x499a43` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x499a43` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x499a43` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x499a43` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x499a43` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x499a43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x499a43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x499a43` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x499a49` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x18, 4)` | Direct function call |
| 234 | `0x499a49` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x499a49` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x499a49` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x499a49` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x499a49` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x499a49` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x499a49` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x499a49` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x499a49` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x499a49` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x499a49` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x499a49` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x499a49` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x499a49` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x499a52` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x499a59` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x499a63` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 251 | `0x499a63` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x499a66` | **LOAD** | `(unique, 0x100001c5, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 253 | `0x499a66` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x499a68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 255 | `0x499a68` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 256 | `0x499a68` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x499a68` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x499a68` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x499a68` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x499a68` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x499a68` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x499a68` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x499a68` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x499a68` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x499a68` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x499a68` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x499a68` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x499a68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x499a68` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x499a6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 271 | `0x499a6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x499a72` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x499a7c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 274 | `0x499a7c` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |