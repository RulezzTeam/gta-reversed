# P-code Listing: `FUN_0071a700`

> **Function:** `FUN_0071a700` | **Entry:** `0x71a700` | **Total ops:** 126

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0071a620` | `0x71a620` | — | [method.md](../FUN_0071a620_0x71a620/method.md) | No |
| `FUN_00573ee0` | `0x573ee0` | — | [method.md](../FUN_00573ee0_0x573ee0/method.md) | No |
| `thunk_FUN_00409737` | `0x727b60` | — | [method.md](../thunk_FUN_00409737_0x727b60/method.md) | No |
| `FUN_0071a220` | `0x71a220` | — | [method.md](../FUN_0071a220_0x71a220/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71a708` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x71a70a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2a, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x71a70c` | **CBRANCH** | `` | `(ram, 0x71a80c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x71a712` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x71a714` | **CBRANCH** | `` | `(ram, 0x71a80c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x71a71f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71a7b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x71a72b` | **CBRANCH** | `` | `(ram, 0x71a7fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x71a744` | **COPY** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71a60, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x71a749` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x71a74f` | **COPY** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71a61, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x71a755` | **COPY** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71a62, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x71a75b` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x71a763` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x71a76b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x71a773` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x71a77b` | **CALL** | `` | `(ram, 0x71a620, 8), (unique, 0x7600, 4), (stack, 0x4, 4),...` | Direct function call |
| 16 | `0x71a77b` | **INDIRECT** | `(ram, 0xc71a60, 1)` | `(ram, 0xc71a60, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x71a77b` | **INDIRECT** | `(ram, 0xc71a61, 1)` | `(ram, 0xc71a61, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x71a77b` | **INDIRECT** | `(ram, 0xc71a62, 1)` | `(ram, 0xc71a62, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x71a77b` | **INDIRECT** | `(ram, 0xc71a7b, 1)` | `(ram, 0xc71a7b, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x71a77b` | **INDIRECT** | `(ram, 0xc71a7c, 1)` | `(ram, 0xc71a7c, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x71a77b` | **INDIRECT** | `(ram, 0xc71a84, 4)` | `(ram, 0xc71a84, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x71a77b` | **INDIRECT** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71ab4, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x71a77b` | **INDIRECT** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71ab5, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x71a77b` | **INDIRECT** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71ab6, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x71a77b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x71a77b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x71a77b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x71a77b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x71a788` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71a7c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x71a78a` | **CBRANCH** | `` | `(ram, 0x71a7e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x71a796` | **FLOAT_SUB** | `(unique, 0x1000003d, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 32 | `0x71a7ad` | **FLOAT_ADD** | `(unique, 0x10000059, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x71a7b3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x71a7c5` | **FLOAT_SUB** | `(unique, 0x1000006d, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 35 | `0x71a7d3` | **FLOAT_ADD** | `(unique, 0x10000079, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 36 | `0x71a7dd` | **CALL** | `` | `(ram, 0x573ee0, 8), (unique, 0x7600, 4), (const, 0x0, 4),...` | Direct function call |
| 37 | `0x71a7dd` | **INDIRECT** | `(ram, 0xc71a60, 1)` | `(ram, 0xc71a60, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x71a7dd` | **INDIRECT** | `(ram, 0xc71a61, 1)` | `(ram, 0xc71a61, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x71a7dd` | **INDIRECT** | `(ram, 0xc71a62, 1)` | `(ram, 0xc71a62, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x71a7dd` | **INDIRECT** | `(ram, 0xc71a7b, 1)` | `(ram, 0xc71a7b, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x71a7dd` | **INDIRECT** | `(ram, 0xc71a7c, 1)` | `(ram, 0xc71a7c, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x71a7dd` | **INDIRECT** | `(ram, 0xc71a84, 4)` | `(ram, 0xc71a84, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x71a7dd` | **INDIRECT** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71ab4, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x71a7dd` | **INDIRECT** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71ab5, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x71a7dd` | **INDIRECT** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71ab6, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x71a7dd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000006d, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x71a7dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000003d, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x71a7dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000079, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x71a7dd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000059, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x71a7e2` | **BRANCH** | `` | `(ram, 0x71a7f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x71a7e4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x71a7ee` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 53 | `0x71a7ee` | **INDIRECT** | `(ram, 0xc71a60, 1)` | `(ram, 0xc71a60, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x71a7ee` | **INDIRECT** | `(ram, 0xc71a61, 1)` | `(ram, 0xc71a61, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x71a7ee` | **INDIRECT** | `(ram, 0xc71a62, 1)` | `(ram, 0xc71a62, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x71a7ee` | **INDIRECT** | `(ram, 0xc71a7b, 1)` | `(ram, 0xc71a7b, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x71a7ee` | **INDIRECT** | `(ram, 0xc71a7c, 1)` | `(ram, 0xc71a7c, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x71a7ee` | **INDIRECT** | `(ram, 0xc71a84, 4)` | `(ram, 0xc71a84, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x71a7ee` | **INDIRECT** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71ab4, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x71a7ee` | **INDIRECT** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71ab5, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x71a7ee` | **INDIRECT** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71ab6, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x71a7ee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x71a7ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x71a7ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x71a7ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x71a7ee` | **PTRSUB** | `(unique, 0x100000a8, 4)` | `(const, 0x0, 4), (const, 0xc71a84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x71a7f6` | **COPY** | `(ram, 0xc71a7b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x71a7f6` | **MULTIEQUAL** | `(ram, 0xc71a60, 1)` | `(ram, 0xc71a60, 1), (ram, 0xc71a60, 1)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x71a7f6` | **MULTIEQUAL** | `(ram, 0xc71a61, 1)` | `(ram, 0xc71a61, 1), (ram, 0xc71a61, 1)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x71a7f6` | **MULTIEQUAL** | `(ram, 0xc71a62, 1)` | `(ram, 0xc71a62, 1), (ram, 0xc71a62, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x71a7f6` | **MULTIEQUAL** | `(ram, 0xc71a7c, 1)` | `(ram, 0xc71a7c, 1), (ram, 0xc71a7c, 1)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x71a7f6` | **MULTIEQUAL** | `(ram, 0xc71a84, 4)` | `(ram, 0xc71a84, 4), (ram, 0xc71a84, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x71a7f6` | **MULTIEQUAL** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71ab4, 1), (ram, 0xc71ab4, 1)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x71a7f6` | **MULTIEQUAL** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71ab5, 1), (ram, 0xc71ab5, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x71a7f6` | **MULTIEQUAL** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71ab6, 1), (ram, 0xc71ab6, 1)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x71a7f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x71a7f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x71a7f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x71a7f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x71a7fd` | **MULTIEQUAL** | `(ram, 0xc71a60, 1)` | `(ram, 0xc71a60, 1), (ram, 0xc71a60, 1)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x71a7fd` | **MULTIEQUAL** | `(ram, 0xc71a61, 1)` | `(ram, 0xc71a61, 1), (ram, 0xc71a61, 1)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x71a7fd` | **MULTIEQUAL** | `(ram, 0xc71a62, 1)` | `(ram, 0xc71a62, 1), (ram, 0xc71a62, 1)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x71a7fd` | **MULTIEQUAL** | `(ram, 0xc71a7b, 1)` | `(ram, 0xc71a7b, 1), (ram, 0xc71a7b, 1)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x71a7fd` | **MULTIEQUAL** | `(ram, 0xc71a7c, 1)` | `(ram, 0xc71a7c, 1), (ram, 0xc71a7c, 1)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x71a7fd` | **MULTIEQUAL** | `(ram, 0xc71a84, 4)` | `(ram, 0xc71a84, 4), (ram, 0xc71a84, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x71a7fd` | **MULTIEQUAL** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71ab4, 1), (ram, 0xc71ab4, 1)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x71a7fd` | **MULTIEQUAL** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71ab5, 1), (ram, 0xc71ab5, 1)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x71a7fd` | **MULTIEQUAL** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71ab6, 1), (ram, 0xc71ab6, 1)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x71a7fd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x71a7fd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x71a7fd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x71a7fd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x71a802` | **CALL** | `` | `(ram, 0x71a220, 8), (const, 0x1, 4), (stack, 0x4, 4), (st...` | Direct function call |
| 94 | `0x71a802` | **INDIRECT** | `(ram, 0xc71a60, 1)` | `(ram, 0xc71a60, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x71a802` | **INDIRECT** | `(ram, 0xc71a61, 1)` | `(ram, 0xc71a61, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x71a802` | **INDIRECT** | `(ram, 0xc71a62, 1)` | `(ram, 0xc71a62, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x71a802` | **INDIRECT** | `(ram, 0xc71a7b, 1)` | `(ram, 0xc71a7b, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x71a802` | **INDIRECT** | `(ram, 0xc71a7c, 1)` | `(ram, 0xc71a7c, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x71a802` | **INDIRECT** | `(ram, 0xc71a84, 4)` | `(ram, 0xc71a84, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x71a802` | **INDIRECT** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71ab4, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x71a802` | **INDIRECT** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71ab5, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x71a802` | **INDIRECT** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71ab6, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x71a802` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x71a802` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x71a802` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x71a802` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x71a80c` | **MULTIEQUAL** | `(ram, 0xc71a60, 1)` | `(ram, 0xc71a60, 1), (ram, 0xc71a60, 1), (ram, 0xc71a60, 1)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x71a80c` | **MULTIEQUAL** | `(ram, 0xc71a61, 1)` | `(ram, 0xc71a61, 1), (ram, 0xc71a61, 1), (ram, 0xc71a61, 1)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x71a80c` | **MULTIEQUAL** | `(ram, 0xc71a62, 1)` | `(ram, 0xc71a62, 1), (ram, 0xc71a62, 1), (ram, 0xc71a62, 1)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x71a80c` | **MULTIEQUAL** | `(ram, 0xc71a7b, 1)` | `(ram, 0xc71a7b, 1), (ram, 0xc71a7b, 1), (ram, 0xc71a7b, 1)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x71a80c` | **MULTIEQUAL** | `(ram, 0xc71a7c, 1)` | `(ram, 0xc71a7c, 1), (ram, 0xc71a7c, 1), (ram, 0xc71a7c, 1)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x71a80c` | **MULTIEQUAL** | `(ram, 0xc71a84, 4)` | `(ram, 0xc71a84, 4), (ram, 0xc71a84, 4), (ram, 0xc71a84, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x71a80c` | **MULTIEQUAL** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71ab4, 1), (ram, 0xc71ab4, 1), (ram, 0xc71ab4, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x71a80c` | **MULTIEQUAL** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71ab5, 1), (ram, 0xc71ab5, 1), (ram, 0xc71ab5, 1)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x71a80c` | **MULTIEQUAL** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71ab6, 1), (ram, 0xc71ab6, 1), (ram, 0xc71ab6, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x71a810` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 117 | `0x71a810` | **COPY** | `(ram, 0xc71a60, 1)` | `(ram, 0xc71a60, 1)` | Direct copy/assignment of a value |
| 118 | `0x71a810` | **COPY** | `(ram, 0xc71a61, 1)` | `(ram, 0xc71a61, 1)` | Direct copy/assignment of a value |
| 119 | `0x71a810` | **COPY** | `(ram, 0xc71a62, 1)` | `(ram, 0xc71a62, 1)` | Direct copy/assignment of a value |
| 120 | `0x71a810` | **COPY** | `(ram, 0xc71a7b, 1)` | `(ram, 0xc71a7b, 1)` | Direct copy/assignment of a value |
| 121 | `0x71a810` | **COPY** | `(ram, 0xc71a7c, 1)` | `(ram, 0xc71a7c, 1)` | Direct copy/assignment of a value |
| 122 | `0x71a810` | **COPY** | `(ram, 0xc71a84, 4)` | `(ram, 0xc71a84, 4)` | Direct copy/assignment of a value |
| 123 | `0x71a810` | **COPY** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71ab4, 1)` | Direct copy/assignment of a value |
| 124 | `0x71a810` | **COPY** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71ab5, 1)` | Direct copy/assignment of a value |
| 125 | `0x71a810` | **COPY** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71ab6, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |