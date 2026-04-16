# P-code Listing: `FUN_004fee20`

> **Function:** `FUN_004fee20` | **Entry:** `0x4fee20` | **Total ops:** 675

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_004d9d90` | `0x4d9d90` | — | [method.md](../FUN_004d9d90_0x4d9d90/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |
| `FUN_004d9c50` | `0x4d9c50` | — | [method.md](../FUN_004d9c50_0x4d9c50/method.md) | No |
| `FUN_004f55c0` | `0x4f55c0` | — | [method.md](../FUN_004f55c0_0x4f55c0/method.md) | No |
| `FUN_004f93c0` | `0x4f93c0` | — | [method.md](../FUN_004f93c0_0x4f93c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fee22` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c468, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4fee2d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4fee2d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x4fee2d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4fee4b` | **INT_ADD** | `(unique, 0x100004a4, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 5 | `0x4fee4b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x4fee4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xc, 2)` | Integer equality comparison (==) |
| 7 | `0x4fee4b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4fee53` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4fee5e` | **CBRANCH** | `` | `(ram, 0x4fee72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4fee5e` | **COPY** | `(unique, 0x10000490, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4fee69` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0xd, 4), (const, 0x12, 4)` | Direct function call |
| 12 | `0x4fee69` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4fee69` | **INDIRECT** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4fee69` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4fee69` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4fee69` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4fee69` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4fee69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000048c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4fee69` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4fee69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4fee69` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4fee69` | **COPY** | `(unique, 0x1000048c, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4fee6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x4fee70` | **CBRANCH** | `` | `(ram, 0x4fee87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4fee72` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x4fee72` | **MULTIEQUAL** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (ram, 0x8cbda0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x4fee72` | **MULTIEQUAL** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (ram, 0x8cbdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x4fee72` | **MULTIEQUAL** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (ram, 0x8cbdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4fee72` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4fee72` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x4fee72` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000490, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x4fee72` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4fee72` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x4fee72` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x4fee7e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8a, 4), (const, 0x13, 4)` | Direct function call |
| 36 | `0x4fee7e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4fee7e` | **INDIRECT** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4fee7e` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4fee7e` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4fee7e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4fee7e` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4fee7e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4fee7e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4fee7e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4fee7e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x4fee83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x4fee85` | **CBRANCH** | `` | `(ram, 0x4feea0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x4fee87` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x4fee87` | **MULTIEQUAL** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (ram, 0x8cbda0, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x4fee87` | **MULTIEQUAL** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (ram, 0x8cbdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x4fee87` | **MULTIEQUAL** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (ram, 0x8cbdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x4fee87` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x4fee87` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x4fee87` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x4fee87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4fee87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x4fee8b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x4fee96` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 59 | `0x4fee96` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4fee96` | **INDIRECT** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4fee96` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4fee96` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4fee96` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4fee96` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4fee96` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4fee96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4fee96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4fee96` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x4feea9` | **INT_ADD** | `(unique, 0x100004a8, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 70 | `0x4feea9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x4feea9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4feeac` | **INT_ADD** | `(unique, 0x100004ac, 4)` | `(unique, 0x17200, 4), (const, 0x84c, 4)` | Integer addition |
| 73 | `0x4feeac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x4feeac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4feeb2` | **FLOAT_MULT** | `(unique, 0x100000b1, 4)` | `(unique, 0xa900, 4), (const, 0x4091745d, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x4feec2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100000b1, 4)` | Floating-point less-than |
| | | | | | |
| 77 | `0x4feecb` | **CBRANCH** | `` | `(ram, 0x4feee8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x4feed9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000b1, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 79 | `0x4feedc` | **CBRANCH** | `` | `(ram, 0x4feef0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x4feede` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x4feee6` | **BRANCH** | `` | `(ram, 0x4feef0, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x4feee8` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x4feef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100000b1, 4), (stack, 0xffffffffffffff7c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x4feefc` | **CALL** | `(unique, 0x100004b0, 10)` | `(ram, 0x4d9d90, 8), (stack, 0xffffffffffffff7c, 4), (cons...` | Direct function call |
| 85 | `0x4feefc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4feefc` | **INDIRECT** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4feefc` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4feefc` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4feefc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4feefc` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4feefc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4feefc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4feefc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4feefc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4feefc` | **PTRSUB** | `(unique, 0x10000458, 4)` | `(const, 0x0, 4), (const, 0x8cbe40, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x4feefc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004b0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x4fef01` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 98 | `0x4fef0d` | **CALL** | `(unique, 0x100004ba, 10)` | `(ram, 0x4d9d90, 8), (stack, 0xffffffffffffff7c, 4), (cons...` | Direct function call |
| 99 | `0x4fef0d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4fef0d` | **INDIRECT** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4fef0d` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4fef0d` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4fef0d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4fef0d` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4fef0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4fef0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4fef0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4fef0d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4fef0d` | **PTRSUB** | `(unique, 0x10000454, 4)` | `(const, 0x0, 4), (const, 0x8cbe18, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x4fef0d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004ba, 10)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x4fef12` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 112 | `0x4fef22` | **CALL** | `` | `(ram, 0x59bbc0, 8), (unique, 0x1000045c, 4)` | Direct function call |
| 113 | `0x4fef22` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4fef22` | **INDIRECT** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4fef22` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4fef22` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4fef22` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4fef22` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4fef22` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4fef22` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4fef22` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4fef22` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4fef22` | **PTRSUB** | `(unique, 0x1000045c, 4)` | `(const, 0x0, 4), (const, 0xb6f99c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 124 | `0x4fef2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x4fef2e` | **INT_ADD** | `(unique, 0x100004c4, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 126 | `0x4fef2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x4fef31` | **CBRANCH** | `` | `(ram, 0x4fef38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x4fef33` | **PTRSUB** | `(unique, 0x100004c8, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x4fef33` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100004c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x4fef38` | **INT_ADD** | `(unique, 0x100004cc, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 131 | `0x4fef38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x4fef38` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x4fef38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x4fef3b` | **INT_ADD** | `(unique, 0x100004d0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 135 | `0x4fef3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x4fef3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x4fef3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x4fef40` | **CBRANCH** | `` | `(ram, 0x4fef47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x4fef42` | **INT_ADD** | `(unique, 0x100004d8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 140 | `0x4fef42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x4fef45` | **BRANCH** | `` | `(ram, 0x4fef4a, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x4fef47` | **INT_ADD** | `(unique, 0x100004d4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 143 | `0x4fef47` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x4fef4a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x4fef4a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x4fef4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x4fef4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x4fef4d` | **FLOAT_SUB** | `(unique, 0x100000f9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 149 | `0x4fef4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x4fef50` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x4fef50` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x4fef53` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x4fef53` | **FLOAT_SUB** | `(unique, 0x10000115, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 154 | `0x4fef53` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x4fef56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 156 | `0x4fef58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 157 | `0x4fef58` | **FLOAT_SUB** | `(unique, 0x10000129, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 158 | `0x4fef82` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 159 | `0x4fef82` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4fef82` | **INDIRECT** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4fef82` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4fef82` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4fef82` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4fef82` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4fef82` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4fef82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4fef82` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4fef82` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x4fef8b` | **INT_ADD** | `(unique, 0x100004dc, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 170 | `0x4fef8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x4fef8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x4fef8e` | **INT_ADD** | `(unique, 0x100004e0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 173 | `0x4fef8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x4fef8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x4fef91` | **INT_ADD** | `(unique, 0x100004e4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 176 | `0x4fef91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x4fef91` | **FLOAT_MULT** | `(unique, 0x10000139, 4)` | `(unique, 0x10000115, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 178 | `0x4fef91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x4fef98` | **INT_ADD** | `(unique, 0x100004e8, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 180 | `0x4fef98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x4fef98` | **FLOAT_MULT** | `(unique, 0x10000179, 4)` | `(unique, 0x100000f9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 182 | `0x4fef98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x4fef9b` | **FLOAT_ADD** | `(unique, 0x10000141, 4)` | `(unique, 0x10000179, 4), (unique, 0x10000139, 4)` | Floating-point addition |
| | | | | | |
| 184 | `0x4fefa1` | **INT_ADD** | `(unique, 0x100004ec, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 185 | `0x4fefa1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x4fefa1` | **FLOAT_MULT** | `(unique, 0x1000016d, 4)` | `(unique, 0x10000129, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 187 | `0x4fefa1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x4fefa4` | **FLOAT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x1000016d, 4), (unique, 0x10000141, 4)` | Floating-point addition |
| | | | | | |
| 189 | `0x4fefa6` | **INT_ADD** | `(unique, 0x100004f0, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 190 | `0x4fefa6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x4fefa6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x4fefa9` | **INT_ADD** | `(unique, 0x100004f4, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 193 | `0x4fefa9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x4fefa9` | **FLOAT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 195 | `0x4fefa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x4fefac` | **FLOAT_MULT** | `(unique, 0x10000191, 4)` | `(unique, 0x1000018d, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 197 | `0x4fefb2` | **INT_ADD** | `(unique, 0x100004f8, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 198 | `0x4fefb2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x4fefb2` | **FLOAT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x10000191, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 200 | `0x4fefb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x4fefb5` | **FLOAT_SUB** | `(unique, 0x10000199, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000195, 4)` | Floating-point subtraction |
| | | | | | |
| 202 | `0x4fefbb` | **FLOAT_MULT** | `(unique, 0x1000019d, 4)` | `(unique, 0x10000199, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 203 | `0x4fefc5` | **FLOAT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x1000014d, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 204 | `0x4fefcb` | **FLOAT_MULT** | `(unique, 0x10000161, 4)` | `(unique, 0x1000015d, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 205 | `0x4fefdb` | **FLOAT_SUB** | `(unique, 0x100001b9, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000161, 4)` | Floating-point subtraction |
| | | | | | |
| 206 | `0x4fefdf` | **FLOAT_MULT** | `(unique, 0x100001bd, 4)` | `(unique, 0x100001b9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 207 | `0x4fefec` | **CALL** | `(unique, 0x100004fc, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x100001bd, 4)` | Direct function call |
| 208 | `0x4fefec` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4fefec` | **INDIRECT** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4fefec` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4fefec` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4fefec` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4fefec` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4fefec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4fefec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4fefec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4fefec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4fefec` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004fc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x4feff1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 220 | `0x4feff1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 221 | `0x4feff7` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 222 | `0x4feff7` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 223 | `0x4feffd` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 224 | `0x4ff005` | **FLOAT_MULT** | `(unique, 0x100001d5, 4)` | `(unique, 0x10000161, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 225 | `0x4ff00b` | **FLOAT_ADD** | `(unique, 0x100001d9, 4)` | `(unique, 0x100001d5, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 226 | `0x4ff011` | **FLOAT_MULT** | `(unique, 0x100001dd, 4)` | `(unique, 0x100001d9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 227 | `0x4ff01e` | **CALL** | `(unique, 0x10000506, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x100001dd, 4)` | Direct function call |
| 228 | `0x4ff01e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4ff01e` | **INDIRECT** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4ff01e` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4ff01e` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4ff01e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4ff01e` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4ff01e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4ff01e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4ff01e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4ff01e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4ff01e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000506, 10)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x4ff023` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 240 | `0x4ff023` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 241 | `0x4ff02e` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 242 | `0x4ff02e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 243 | `0x4ff034` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 244 | `0x4ff038` | **CALL** | `(unique, 0x10000510, 10)` | `(ram, 0x4d9e50, 8), (unique, 0xa900, 4)` | Direct function call |
| 245 | `0x4ff038` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4ff038` | **INDIRECT** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4ff038` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4ff038` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4ff038` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4ff038` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4ff038` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4ff038` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4ff038` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4ff038` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4ff038` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000510, 10)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x4ff03d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 257 | `0x4ff03d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 258 | `0x4ff046` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| 259 | `0x4ff046` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 260 | `0x4ff04c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 261 | `0x4ff054` | **FLOAT_MULT** | `(unique, 0x10000201, 4)` | `(unique, 0x1000019d, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 262 | `0x4ff05a` | **FLOAT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x10000201, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 263 | `0x4ff060` | **INT_ADD** | `(unique, 0x1000051a, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 264 | `0x4ff060` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x4ff060` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x4ff063` | **FLOAT_MULT** | `(unique, 0x10000209, 4)` | `(unique, 0x10000205, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 267 | `0x4ff06b` | **INT_ADD** | `(unique, 0x1000051e, 4)` | `(unique, 0x17200, 4), (const, 0x4c0, 4)` | Integer addition |
| 268 | `0x4ff06b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 269 | `0x4ff06b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000051e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x4ff071` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x43c30000, 4)` | Floating-point less-than |
| | | | | | |
| 271 | `0x4ff07c` | **CBRANCH** | `` | `(ram, 0x4ff0ab, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x4ff08a` | **FLOAT_MULT** | `(unique, 0x10000435, 4)` | `(ram, 0x8cbdfc, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 273 | `0x4ff095` | **CALL** | `(unique, 0x10000522, 10)` | `(ram, 0x4d9c50, 8), (unique, 0x10000435, 4), (ram, 0x8cbd...` | Direct function call |
| 274 | `0x4ff095` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4ff095` | **INDIRECT** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4ff095` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4ff095` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4ff095` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4ff095` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4ff095` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4ff095` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4ff095` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4ff095` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4ff095` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000522, 10)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x4ff09a` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbdf8, 4)` | P-code operation |
| 286 | `0x4ff09a` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 287 | `0x4ff0a3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000209, 4)` | P-code operation |
| 288 | `0x4ff0a3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 289 | `0x4ff0a7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 290 | `0x4ff0ab` | **INT_ADD** | `(unique, 0x1000052c, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 291 | `0x4ff0ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 292 | `0x4ff0ab` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x4ff0ab` | **MULTIEQUAL** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (ram, 0x8cbda0, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x4ff0ab` | **MULTIEQUAL** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (ram, 0x8cbdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x4ff0ab` | **MULTIEQUAL** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (ram, 0x8cbdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x4ff0ab` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x4ff0ab` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x4ff0ab` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x4ff0ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000209, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x4ff0ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x4ff0ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x4ff0ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x4ff0ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000052c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x4ff0b1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 305 | `0x4ff0bc` | **CBRANCH** | `` | `(ram, 0x4ff0c8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x4ff0c2` | **INT_ADD** | `(unique, 0x10000530, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 307 | `0x4ff0c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 308 | `0x4ff0c2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4ff0c2` | **INDIRECT** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4ff0c2` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4ff0c2` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4ff0c2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4ff0c2` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4ff0c2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4ff0c2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000530, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x4ff0c8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x4ff0c8` | **MULTIEQUAL** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (ram, 0x8cbda0, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x4ff0c8` | **MULTIEQUAL** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (ram, 0x8cbdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x4ff0c8` | **MULTIEQUAL** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (ram, 0x8cbdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x4ff0c8` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x4ff0c8` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x4ff0c8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 323 | `0x4ff0cc` | **INT_ADD** | `(unique, 0x10000534, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 324 | `0x4ff0cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 325 | `0x4ff0cc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff78, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 326 | `0x4ff0cc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000534, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x4ff0d2` | **INT_ADD** | `(unique, 0x10000538, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 328 | `0x4ff0d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 329 | `0x4ff0d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000538, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x4ff0dd` | **CBRANCH** | `` | `(ram, 0x4ff0f8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x4ff0df` | **FLOAT_ADD** | `(unique, 0x10000245, 4)` | `(unique, 0xa900, 4), (const, 0x3baec33c, 4)` | Floating-point addition |
| | | | | | |
| 332 | `0x4ff0e9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x10000245, 4)` | Floating-point less-than |
| | | | | | |
| 333 | `0x4ff0f0` | **CBRANCH** | `` | `(ram, 0x4ff111, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 334 | `0x4ff0f0` | **COPY** | `(unique, 0x1000049c, 4)` | `(unique, 0x10000245, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x4ff0f8` | **FLOAT_SUB** | `(unique, 0x10000241, 4)` | `(unique, 0xa900, 4), (const, 0x3baec33c, 4)` | Floating-point subtraction |
| | | | | | |
| 336 | `0x4ff106` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000241, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point less-than |
| | | | | | |
| 337 | `0x4ff109` | **CBRANCH** | `` | `(ram, 0x4ff111, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 338 | `0x4ff109` | **COPY** | `(unique, 0x10000498, 4)` | `(unique, 0x10000241, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x4ff111` | **COPY** | `(unique, 0x10000494, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x4ff113` | **MULTIEQUAL** | `(unique, 0x100004a0, 4)` | `(unique, 0x10000494, 4), (unique, 0x10000498, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x4ff113` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100004a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x4ff117` | **INT_ADD** | `(unique, 0x1000053c, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 343 | `0x4ff117` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 344 | `0x4ff117` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4ff117` | **INDIRECT** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4ff117` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4ff117` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4ff117` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4ff117` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4ff117` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4ff117` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x4ff122` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 353 | `0x4ff124` | **INT_ADD** | `(unique, 0x10000540, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 354 | `0x4ff124` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000540, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x4ff127` | **CBRANCH** | `` | `(ram, 0x4ff12e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x4ff129` | **PTRSUB** | `(unique, 0x10000544, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 357 | `0x4ff129` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000544, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x4ff12e` | **INT_ADD** | `(unique, 0x10000548, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 359 | `0x4ff12e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x4ff12e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x4ff12e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000548, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x4ff131` | **INT_ADD** | `(unique, 0x1000054c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 363 | `0x4ff131` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x4ff131` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x4ff134` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 366 | `0x4ff136` | **CBRANCH** | `` | `(ram, 0x4ff13d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x4ff138` | **INT_ADD** | `(unique, 0x10000554, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 368 | `0x4ff138` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000554, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x4ff13b` | **BRANCH** | `` | `(ram, 0x4ff140, 1)` | Unconditional jump to target address |
| | | | | | |
| 370 | `0x4ff13d` | **INT_ADD** | `(unique, 0x10000550, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 371 | `0x4ff13d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000550, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x4ff140` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 373 | `0x4ff140` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x4ff140` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 375 | `0x4ff143` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x4ff143` | **FLOAT_SUB** | `(unique, 0x10000279, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 377 | `0x4ff143` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x4ff146` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x4ff146` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 380 | `0x4ff149` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 381 | `0x4ff149` | **FLOAT_SUB** | `(unique, 0x100002fd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 382 | `0x4ff149` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 383 | `0x4ff14c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 384 | `0x4ff14e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 385 | `0x4ff14e` | **FLOAT_SUB** | `(unique, 0x100002d5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 386 | `0x4ff152` | **FLOAT_MULT** | `(unique, 0x100002cd, 4)` | `(unique, 0x100002d5, 4), (unique, 0x100002d5, 4)` | Floating-point multiplication |
| | | | | | |
| 387 | `0x4ff156` | **FLOAT_MULT** | `(unique, 0x100002e9, 4)` | `(unique, 0x100002fd, 4), (unique, 0x100002fd, 4)` | Floating-point multiplication |
| | | | | | |
| 388 | `0x4ff158` | **FLOAT_ADD** | `(unique, 0x100002c5, 4)` | `(unique, 0x100002e9, 4), (unique, 0x100002cd, 4)` | Floating-point addition |
| | | | | | |
| 389 | `0x4ff15c` | **FLOAT_MULT** | `(unique, 0x10000299, 4)` | `(unique, 0x10000279, 4), (unique, 0x10000279, 4)` | Floating-point multiplication |
| | | | | | |
| 390 | `0x4ff15e` | **FLOAT_ADD** | `(unique, 0x1000029d, 4)` | `(unique, 0x10000299, 4), (unique, 0x100002c5, 4)` | Floating-point addition |
| | | | | | |
| 391 | `0x4ff166` | **FLOAT_SQRT** | `(unique, 0x100002b5, 4)` | `(unique, 0x1000029d, 4)` | Floating-point square root |
| | | | | | |
| 392 | `0x4ff16c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x43000000, 4), (unique, 0x100002b5, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 393 | `0x4ff177` | **CBRANCH** | `` | `(ram, 0x4ff1d1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x4ff17d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x42400000, 4), (unique, 0x100002b5, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 395 | `0x4ff188` | **CBRANCH** | `` | `(ram, 0x4ff194, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x4ff18a` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x4ff192` | **BRANCH** | `` | `(ram, 0x4ff1ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 398 | `0x4ff198` | **FLOAT_SUB** | `(unique, 0x10000321, 4)` | `(unique, 0x100002b5, 4), (const, 0x42400000, 4)` | Floating-point subtraction |
| | | | | | |
| 399 | `0x4ff19e` | **FLOAT_MULT** | `(unique, 0x10000325, 4)` | `(unique, 0x10000321, 4), (const, 0x3c4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 400 | `0x4ff1ad` | **CALL** | `(unique, 0x10000562, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x10000325, 4)` | Direct function call |
| 401 | `0x4ff1ad` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4ff1ad` | **INDIRECT** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4ff1ad` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4ff1ad` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4ff1ad` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4ff1ad` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4ff1ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4ff1ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4ff1ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4ff1ad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4ff1ad` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000562, 10)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x4ff1b2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 413 | `0x4ff1b2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 414 | `0x4ff1b9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 415 | `0x4ff1bd` | **CALL** | `(unique, 0x1000056c, 10)` | `(ram, 0x4d9e50, 8), (unique, 0xa900, 4)` | Direct function call |
| 416 | `0x4ff1bd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4ff1bd` | **INDIRECT** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4ff1bd` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4ff1bd` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4ff1bd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4ff1bd` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4ff1bd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4ff1bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4ff1bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4ff1bd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4ff1bd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000056c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x4ff1c2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 428 | `0x4ff1c2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 429 | `0x4ff1cb` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 430 | `0x4ff1cb` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 431 | `0x4ff1cf` | **BRANCH** | `` | `(ram, 0x4ff1e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 432 | `0x4ff1d2` | **CALL** | `(unique, 0x10000558, 10)` | `(ram, 0x4d9e50, 8), (unique, 0xa900, 4)` | Direct function call |
| 433 | `0x4ff1d2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4ff1d2` | **INDIRECT** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4ff1d2` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4ff1d2` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4ff1d2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4ff1d2` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4ff1d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4ff1d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4ff1d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4ff1d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4ff1d2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000558, 10)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x4ff1d7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 445 | `0x4ff1d7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 446 | `0x4ff1e0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 447 | `0x4ff1e0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 448 | `0x4ff1e0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x4ff1e0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x4ff1e0` | **MULTIEQUAL** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (ram, 0x8cbda0, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x4ff1e0` | **MULTIEQUAL** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (ram, 0x8cbdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x4ff1e0` | **MULTIEQUAL** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (ram, 0x8cbdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x4ff1e0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x4ff1e0` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x4ff1e0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x4ff1e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x4ff1e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x4ff1e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 459 | `0x4ff1e6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 460 | `0x4ff1ea` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x4ff1ea` | **MULTIEQUAL** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (ram, 0x8cbda0, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x4ff1ea` | **MULTIEQUAL** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (ram, 0x8cbdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x4ff1ea` | **MULTIEQUAL** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (ram, 0x8cbdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x4ff1ea` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x4ff1ea` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x4ff1ea` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x4ff1ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x4ff1ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x4ff1ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x4ff1ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 471 | `0x4ff1f0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xc8132c, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| | | | | | |
| 472 | `0x4ff1fb` | **CBRANCH** | `` | `(ram, 0x4ff23d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 473 | `0x4ff1fd` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 474 | `0x4ff200` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| 475 | `0x4ff200` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 476 | `0x4ff200` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x4ff200` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x4ff200` | **MULTIEQUAL** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (ram, 0x8cbda0, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x4ff200` | **MULTIEQUAL** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (ram, 0x8cbdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x4ff200` | **MULTIEQUAL** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (ram, 0x8cbdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x4ff200` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x4ff200` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x4ff200` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x4ff200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x4ff200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x4ff200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 487 | `0x4ff204` | **CBRANCH** | `` | `(ram, 0x4ff20e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x4ff209` | **CALL** | `` | `(ram, 0x4f55c0, 8), (register, 0x1c, 4)` | Direct function call |
| 489 | `0x4ff209` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4ff209` | **INDIRECT** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4ff209` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4ff209` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4ff209` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4ff209` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4ff209` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x4ff209` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x4ff209` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x4ff209` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 499 | `0x4ff20e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 500 | `0x4ff20e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x4ff20e` | **MULTIEQUAL** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (ram, 0x8cbda0, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x4ff20e` | **MULTIEQUAL** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (ram, 0x8cbdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x4ff20e` | **MULTIEQUAL** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (ram, 0x8cbdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x4ff20e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x4ff20e` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x4ff20e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x4ff20e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x4ff20e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x4ff20e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 510 | `0x4ff20f` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 511 | `0x4ff213` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 512 | `0x4ff213` | **CBRANCH** | `` | `(ram, 0x4ff200, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 513 | `0x4ff216` | **CALL** | `(unique, 0x10000584, 10)` | `(ram, 0x4d9e50, 8), (unique, 0xa900, 4)` | Direct function call |
| 514 | `0x4ff216` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4ff216` | **INDIRECT** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4ff216` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4ff216` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4ff216` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4ff216` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4ff216` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x4ff216` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x4ff216` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x4ff216` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x4ff216` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000584, 10)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x4ff21b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 526 | `0x4ff21b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 527 | `0x4ff229` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 528 | `0x4ff229` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 529 | `0x4ff22f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 530 | `0x4ff238` | **BRANCH** | `` | `(ram, 0x4ff2e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 531 | `0x4ff23d` | **INT_ADD** | `(unique, 0x10000576, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 532 | `0x4ff23d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 533 | `0x4ff23d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xc, 2)` | Integer equality comparison (==) |
| 534 | `0x4ff23d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000576, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x4ff245` | **CBRANCH** | `` | `(ram, 0x4ff295, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 536 | `0x4ff248` | **CALL** | `(unique, 0x1000057a, 10)` | `(ram, 0x4d9e50, 8), (unique, 0xa900, 4)` | Direct function call |
| 537 | `0x4ff248` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x4ff248` | **INDIRECT** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x4ff248` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x4ff248` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4ff248` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x4ff248` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x4ff248` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x4ff248` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x4ff248` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x4ff248` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x4ff248` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000057a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x4ff24d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 549 | `0x4ff24d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 550 | `0x4ff25a` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 551 | `0x4ff25a` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 552 | `0x4ff260` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8cbda0, 4)` | P-code operation |
| | | | | | |
| 553 | `0x4ff268` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 554 | `0x4ff26c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 555 | `0x4ff277` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x2, 4), (const, 0x12, 4), (c...` | Direct function call |
| 556 | `0x4ff277` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4ff277` | **INDIRECT** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x4ff277` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4ff277` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4ff277` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4ff277` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4ff277` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x4ff277` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x4ff277` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x4ff277` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 566 | `0x4ff282` | **FLOAT_ADD** | `(unique, 0x1000044c, 4)` | `(ram, 0x8cbda0, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point addition |
| | | | | | |
| 567 | `0x4ff28f` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 568 | `0x4ff291` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 569 | `0x4ff293` | **BRANCH** | `` | `(ram, 0x4ff2e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 570 | `0x4ff2a7` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x2, 4), (const, 0x13, 4), (c...` | Direct function call |
| 571 | `0x4ff2a7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x4ff2a7` | **INDIRECT** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x4ff2a7` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x4ff2a7` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x4ff2a7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x4ff2a7` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x4ff2a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x4ff2a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x4ff2a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x4ff2a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 581 | `0x4ff2ba` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x4, 4), (const, 0x13, 4), (c...` | Direct function call |
| 582 | `0x4ff2ba` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4ff2ba` | **INDIRECT** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x4ff2ba` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x4ff2ba` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x4ff2ba` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x4ff2ba` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x4ff2ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x4ff2ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x4ff2ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x4ff2ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 592 | `0x4ff2d1` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x3, 4), (const, 0x13, 4), (c...` | Direct function call |
| 593 | `0x4ff2d1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4ff2d1` | **INDIRECT** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4ff2d1` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x4ff2d1` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4ff2d1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4ff2d1` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4ff2d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x4ff2d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4ff2d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x4ff2d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 603 | `0x4ff2e0` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 604 | `0x4ff2e0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x4ff2e0` | **MULTIEQUAL** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (ram, 0x8cbda0, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x4ff2e0` | **MULTIEQUAL** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (ram, 0x8cbdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x4ff2e0` | **MULTIEQUAL** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (ram, 0x8cbdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x4ff2e0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x4ff2e0` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x4ff2e0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x4ff2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x4ff2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x4ff2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x4ff2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 615 | `0x4ff2e2` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 616 | `0x4ff2e4` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x4ff2e4` | **MULTIEQUAL** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (ram, 0x8cbda0, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x4ff2e4` | **MULTIEQUAL** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (ram, 0x8cbdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x4ff2e4` | **MULTIEQUAL** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (ram, 0x8cbdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x4ff2e4` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x4ff2e4` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x4ff2e4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x4ff2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x4ff2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x4ff2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x1000044c, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x4ff2e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x4ff2e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x4ff2e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 629 | `0x4ff2e8` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x1, 4), (stack, 0xffffffffff...` | Direct function call |
| 630 | `0x4ff2e8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x4ff2e8` | **INDIRECT** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x4ff2e8` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x4ff2e8` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x4ff2e8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x4ff2e8` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x4ff2e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x4ff2e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x4ff2e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x4ff2e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 640 | `0x4ff2f1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 641 | `0x4ff2fc` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 642 | `0x4ff2fc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x4ff2fc` | **INDIRECT** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x4ff2fc` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x4ff2fc` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x4ff2fc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x4ff2fc` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x4ff2fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x4ff2fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4ff2fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4ff2fc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 652 | `0x4ff303` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 653 | `0x4ff303` | **COPY** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4)` | Direct copy/assignment of a value |
| 654 | `0x4ff303` | **COPY** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4)` | Direct copy/assignment of a value |
| 655 | `0x4ff303` | **COPY** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4)` | Direct copy/assignment of a value |
| 656 | `0x4ff303` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 657 | `0x4ff303` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 658 | `0x4ff30b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 659 | `0x4ff318` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 660 | `0x4ff318` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 661 | `0x4ff318` | **COPY** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4)` | Direct copy/assignment of a value |
| 662 | `0x4ff318` | **COPY** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4)` | Direct copy/assignment of a value |
| 663 | `0x4ff318` | **COPY** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4)` | Direct copy/assignment of a value |
| 664 | `0x4ff318` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 665 | `0x4ff318` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 666 | `0x4ff318` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 667 | `0x4ff318` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 668 | `0x4ff318` | **COPY** | `(ram, 0x8cbda0, 4)` | `(ram, 0x8cbda0, 4)` | Direct copy/assignment of a value |
| 669 | `0x4ff318` | **COPY** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4)` | Direct copy/assignment of a value |
| 670 | `0x4ff318` | **COPY** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4)` | Direct copy/assignment of a value |
| 671 | `0x4ff318` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 672 | `0x4ff318` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 673 | `0x4ff318` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 674 | `0x4ff318` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |