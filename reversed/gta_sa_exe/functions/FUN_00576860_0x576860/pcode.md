# P-code Listing: `FUN_00576860`

> **Function:** `FUN_00576860` | **Entry:** `0x576860` | **Total ops:** 189

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00409737` | `0x727b60` | — | [method.md](../thunk_FUN_00409737_0x727b60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x576863` | **INT2FLOAT** | `(unique, 0x1000002a, 4)` | `(stack, 0x1c, 4)` | P-code operation |
| | | | | | |
| 1 | `0x576869` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x576874` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x576878` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x576880` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x576880` | **INT2FLOAT** | `(unique, 0x100000aa, 4)` | `(stack, 0xffffffffffffffc4, 4)` | P-code operation |
| 6 | `0x576880` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x576880` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x576880` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x576880` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x576880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x576880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x576880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x576880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x576880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x576880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x576880` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x576880` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x576880` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x576880` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x57688d` | **FLOAT_MULT** | `(unique, 0x10000036, 4)` | `(stack, 0x14, 4), (unique, 0x100000aa, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x57688f` | **FLOAT_MULT** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000036, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x576895` | **FLOAT_ADD** | `(unique, 0x1000003e, 4)` | `(unique, 0x1000003a, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x57689d` | **INT2FLOAT** | `(unique, 0x100000a2, 4)` | `(stack, 0xffffffffffffffcc, 4)` | P-code operation |
| | | | | | |
| 24 | `0x5768a1` | **FLOAT_MULT** | `(unique, 0x1000009a, 4)` | `(unique, 0x100000a2, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x5768a7` | **FLOAT_MULT** | `(unique, 0x10000082, 4)` | `(unique, 0x100000aa, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x5768ab` | **FLOAT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x10000082, 4), (unique, 0x1000009a, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x5768ad` | **FLOAT_MULT** | `(unique, 0x1000008e, 4)` | `(unique, 0x10000086, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x5768bd` | **FLOAT_MULT** | `(unique, 0x1000006a, 4)` | `(unique, 0x100000aa, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x5768bf` | **FLOAT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000006a, 4), (const, 0x3d000000, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x5768c5` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x18, 4), (unique, 0x1000006e, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 31 | `0x5768d0` | **CBRANCH** | `` | `(ram, 0x576912, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5768e5` | **CALL** | `(unique, 0x100002c9, 4)` | `(ram, 0x7170c0, 8), (const, 0xac, 4), (const, 0xcb, 4), (...` | Direct function call |
| 33 | `0x5768e5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5768e5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5768e5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5768e5` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5768e5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5768e5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5768e5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5768e5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5768e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5768e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5768e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5768e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5768e5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x576902` | **LOAD** | `(unique, 0x1000026e, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x576909` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 48 | `0x576909` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x576909` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x576909` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x576909` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x1000026e, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x576909` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x576909` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x576909` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x576909` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x576909` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x576909` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x576909` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x576909` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x576910` | **BRANCH** | `` | `(ram, 0x57693c, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x57691c` | **CALL** | `(unique, 0x100002c5, 4)` | `(ram, 0x7170c0, 8), (const, 0x4a, 4), (const, 0x5a, 4), (...` | Direct function call |
| 62 | `0x57691c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x57691c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x57691c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x57691c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x57691c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x57691c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x57691c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x57691c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x57691c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x57691c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x57691c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x57691c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x57691c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x576935` | **LOAD** | `(unique, 0x10000277, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x57693c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x57693c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x57693c` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x57693c` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x57693c` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (unique, 0x10000277, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x57693c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x57693c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x57693c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x57693c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x576946` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 86 | `0x576949` | **CBRANCH** | `` | `(ram, 0x576951, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 87 | `0x576949` | **COPY** | `(unique, 0x100002b5, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x57696c` | **BRANCH** | `` | `(ram, 0x576976, 1)` | Unconditional jump to target address |
| 89 | `0x57696c` | **COPY** | `(unique, 0x100002b9, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x576976` | **MULTIEQUAL** | `(unique, 0x1000027b, 4)` | `(unique, 0x100002b9, 4), (unique, 0x100002b5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x57697c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x576982` | **CBRANCH** | `` | `(ram, 0x57698c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 93 | `0x576982` | **COPY** | `(unique, 0x10000299, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x57698c` | **INT2FLOAT** | `(unique, 0x100001f5, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 95 | `0x576992` | **FLOAT_MULT** | `(unique, 0x100001ed, 4)` | `(unique, 0x100001f5, 4), (const, 0x3b924925, 4)` | Floating-point multiplication |
| 96 | `0x576992` | **COPY** | `(unique, 0x10000295, 4)` | `(unique, 0x100001ed, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x576998` | **MULTIEQUAL** | `(unique, 0x100001e9, 4)` | `(unique, 0x10000295, 4), (unique, 0x10000299, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x57699d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x5769a2` | **CBRANCH** | `` | `(ram, 0x5769ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5769a2` | **COPY** | `(unique, 0x100002a1, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x5769ac` | **INT2FLOAT** | `(unique, 0x1000021d, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 102 | `0x5769b2` | **FLOAT_MULT** | `(unique, 0x10000215, 4)` | `(unique, 0x1000021d, 4), (const, 0x3b4ccccd, 4)` | Floating-point multiplication |
| 103 | `0x5769b2` | **COPY** | `(unique, 0x1000029d, 4)` | `(unique, 0x10000215, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x5769b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 105 | `0x5769b8` | **MULTIEQUAL** | `(unique, 0x10000201, 4)` | `(unique, 0x1000029d, 4), (unique, 0x100002a1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x5769be` | **CBRANCH** | `` | `(ram, 0x5769c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 107 | `0x5769be` | **COPY** | `(unique, 0x100002a9, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x5769c8` | **INT2FLOAT** | `(unique, 0x10000249, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 109 | `0x5769ce` | **FLOAT_MULT** | `(unique, 0x10000241, 4)` | `(unique, 0x10000249, 4), (const, 0x3b924925, 4)` | Floating-point multiplication |
| 110 | `0x5769ce` | **COPY** | `(unique, 0x100002a5, 4)` | `(unique, 0x10000241, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x5769d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 112 | `0x5769d4` | **MULTIEQUAL** | `(unique, 0x10000225, 4)` | `(unique, 0x100002a5, 4), (unique, 0x100002a9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x5769d9` | **CBRANCH** | `` | `(ram, 0x5769e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 114 | `0x5769d9` | **COPY** | `(unique, 0x100002b1, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x5769e3` | **INT2FLOAT** | `(unique, 0x10000265, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 116 | `0x5769e9` | **FLOAT_MULT** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000265, 4), (const, 0x3b4ccccd, 4)` | Floating-point multiplication |
| 117 | `0x5769e9` | **COPY** | `(unique, 0x100002ad, 4)` | `(unique, 0x1000025d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x5769ef` | **MULTIEQUAL** | `(unique, 0x10000251, 4)` | `(unique, 0x100002ad, 4), (unique, 0x100002b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5769ef` | **FLOAT_ADD** | `(unique, 0x10000255, 4)` | `(unique, 0x10000251, 4), (unique, 0x1000003e, 4)` | Floating-point addition |
| | | | | | |
| 120 | `0x576a0a` | **FLOAT_ADD** | `(unique, 0x10000235, 4)` | `(unique, 0x1000027b, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 121 | `0x576a0e` | **FLOAT_SUB** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000235, 4), (unique, 0x1000008e, 4)` | Floating-point subtraction |
| | | | | | |
| 122 | `0x576a12` | **FLOAT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x1000022d, 4), (unique, 0x10000225, 4)` | Floating-point addition |
| | | | | | |
| 123 | `0x576a1e` | **FLOAT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x1000002a, 4), (unique, 0x10000201, 4)` | Floating-point addition |
| | | | | | |
| 124 | `0x576a20` | **FLOAT_ADD** | `(unique, 0x10000209, 4)` | `(unique, 0x10000205, 4), (unique, 0x1000003e, 4)` | Floating-point addition |
| | | | | | |
| 125 | `0x576a2c` | **FLOAT_ADD** | `(unique, 0x100001dd, 4)` | `(unique, 0x1000027b, 4), (unique, 0x100001e9, 4)` | Floating-point addition |
| | | | | | |
| 126 | `0x576a2e` | **FLOAT_ADD** | `(unique, 0x100001e1, 4)` | `(unique, 0x100001dd, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 127 | `0x576a38` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 128 | `0x576a38` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x576a38` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x576a38` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x576a38` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x576a38` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000255, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x576a38` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100001e1, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x576a38` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000209, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x576a38` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000229, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x576a38` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x576a38` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x576a38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x576a38` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x576a3e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x576a43` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 142 | `0x576a43` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x576a43` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x576a43` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x576a43` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x576a43` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x576a43` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x576a43` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x576a43` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x576a43` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x576a43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x576a43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x576a43` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x576a55` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 155 | `0x576a58` | **CBRANCH** | `` | `(ram, 0x576a60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 156 | `0x576a58` | **COPY** | `(unique, 0x100002bd, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x576a77` | **BRANCH** | `` | `(ram, 0x576a7d, 1)` | Unconditional jump to target address |
| 158 | `0x576a77` | **COPY** | `(unique, 0x100002c1, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x576a7d` | **FLOAT_ADD** | `(unique, 0x1000016e, 4)` | `(unique, 0x1000027f, 4), (stack, 0x8, 4)` | Floating-point addition |
| 160 | `0x576a7d` | **MULTIEQUAL** | `(unique, 0x1000027f, 4)` | `(unique, 0x100002c1, 4), (unique, 0x100002bd, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x576a85` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x576a8a` | **FLOAT_SUB** | `(unique, 0x10000172, 4)` | `(unique, 0x1000016e, 4), (unique, 0x1000008e, 4)` | Floating-point subtraction |
| | | | | | |
| 163 | `0x576a8e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0x576a9f` | **FLOAT_ADD** | `(unique, 0x1000018e, 4)` | `(unique, 0x1000002a, 4), (unique, 0x1000003e, 4)` | Floating-point addition |
| | | | | | |
| 165 | `0x576aa7` | **FLOAT_ADD** | `(unique, 0x1000014e, 4)` | `(unique, 0x1000027f, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 166 | `0x576aaf` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 167 | `0x576aaf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x576aaf` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x576aaf` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x576aaf` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x576aaf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x576aaf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x576aaf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x576aaf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x576aaf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000291, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x576aaf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000014e, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x576aaf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000018e, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x576aaf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000172, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x576aaf` | **COPY** | `(unique, 0x10000291, 4)` | `(unique, 0x1000003e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x576abb` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 181 | `0x576abc` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 182 | `0x576ac7` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 183 | `0x576ac7` | **CBRANCH** | `` | `(ram, 0x576880, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x576ace` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x576ad4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 186 | `0x576ad4` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 187 | `0x576ad4` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 188 | `0x576ad4` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |