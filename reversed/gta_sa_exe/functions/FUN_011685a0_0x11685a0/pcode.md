# P-code Listing: `FUN_011685a0`

> **Function:** `FUN_011685a0` | **Entry:** `0x11685a0` | **Total ops:** 50

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |
| `FUN_01168290` | `0x1168290` | — | [method.md](../FUN_01168290_0x1168290/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11685a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422ad4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x11685aa` | **CBRANCH** | `` | `(ram, 0x11685b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x11685ac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x11685b1` | **BRANCH** | `` | `(ram, 0x1168623, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x11685be` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x10000079, 4), (stack, 0x4...` | Direct function call |
| 5 | `0x11685be` | **INDIRECT** | `(ram, 0x1422a80, 2)` | `(ram, 0x1422a80, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x11685be` | **INDIRECT** | `(ram, 0x1422abc, 4)` | `(ram, 0x1422abc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x11685be` | **INDIRECT** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x11685be` | **INDIRECT** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422ac8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x11685be` | **INDIRECT** | `(ram, 0x1422ad4, 4)` | `(ram, 0x1422ad4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x11685be` | **PTRSUB** | `(unique, 0x10000079, 4)` | `(const, 0x0, 4), (const, 0x1422a80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x11685cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422a80, 2), (const, 0x5a4d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x11685d3` | **CBRANCH** | `` | `(ram, 0x11685d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x11685d5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x11685d7` | **BRANCH** | `` | `(ram, 0x1168623, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x11685df` | **COPY** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422abc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x11685eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (ram, 0x1422abc, 4)` | Direct function call |
| 17 | `0x11685eb` | **INDIRECT** | `(ram, 0x1422a80, 2)` | `(ram, 0x1422a80, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x11685eb` | **INDIRECT** | `(ram, 0x1422abc, 4)` | `(ram, 0x1422abc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x11685eb` | **INDIRECT** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11685eb` | **INDIRECT** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422ac8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x11685eb` | **INDIRECT** | `(ram, 0x1422ad4, 4)` | `(ram, 0x1422ad4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x11685f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x11685ff` | **CBRANCH** | `` | `(ram, 0x1168605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1168601` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x1168603` | **BRANCH** | `` | `(ram, 0x1168623, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x1168616` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x0, 4), (stack, 0x4, 4),...` | Direct function call |
| 27 | `0x1168616` | **INDIRECT** | `(ram, 0x1422a80, 2)` | `(ram, 0x1422a80, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1168616` | **INDIRECT** | `(ram, 0x1422abc, 4)` | `(ram, 0x1422abc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1168616` | **INDIRECT** | `(ram, 0x1422ac0, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1168616` | **INDIRECT** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422ac8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1168616` | **INDIRECT** | `(ram, 0x1422ad4, 4)` | `(ram, 0x1422ad4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x116861e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1168290, 8)` | Direct function call |
| 33 | `0x116861e` | **INDIRECT** | `(ram, 0x1422a80, 2)` | `(ram, 0x1422a80, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x116861e` | **INDIRECT** | `(ram, 0x1422abc, 4)` | `(ram, 0x1422abc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x116861e` | **INDIRECT** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x116861e` | **INDIRECT** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422ac8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x116861e` | **INDIRECT** | `(ram, 0x1422ad4, 4)` | `(ram, 0x1422ad4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x1168623` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x1168623` | **MULTIEQUAL** | `(ram, 0x1422a80, 2)` | `(ram, 0x1422a80, 2), (ram, 0x1422a80, 2), (ram, 0x1422a80...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x1168623` | **MULTIEQUAL** | `(ram, 0x1422abc, 4)` | `(ram, 0x1422abc, 4), (ram, 0x1422abc, 4), (ram, 0x1422abc...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x1168623` | **MULTIEQUAL** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4), (ram, 0x1422ac0, 4), (register, 0x0,...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x1168623` | **MULTIEQUAL** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422ac8, 4), (ram, 0x1422ac8, 4), (ram, 0x1422ac8...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x1168623` | **MULTIEQUAL** | `(ram, 0x1422ad4, 4)` | `(ram, 0x1422ad4, 4), (ram, 0x1422ad4, 4), (ram, 0x1422ad4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x1168624` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0x1168624` | **COPY** | `(ram, 0x1422a80, 2)` | `(ram, 0x1422a80, 2)` | Direct copy/assignment of a value |
| 46 | `0x1168624` | **COPY** | `(ram, 0x1422abc, 4)` | `(ram, 0x1422abc, 4)` | Direct copy/assignment of a value |
| 47 | `0x1168624` | **COPY** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4)` | Direct copy/assignment of a value |
| 48 | `0x1168624` | **COPY** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422ac8, 4)` | Direct copy/assignment of a value |
| 49 | `0x1168624` | **COPY** | `(ram, 0x1422ad4, 4)` | `(ram, 0x1422ad4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |