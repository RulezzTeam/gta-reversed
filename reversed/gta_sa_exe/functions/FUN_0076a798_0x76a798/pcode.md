# P-code Listing: `FUN_0076a798`

> **Function:** `FUN_0076a798` | **Entry:** `0x76a798` | **Total ops:** 235

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_007672d4` | `0x7672e1` | — | [method.md](../thunk_FUN_007672d4_0x7672e1/method.md) | No |
| `thunk_FUN_00767948` | `0x767955` | — | [method.md](../thunk_FUN_00767948_0x767955/method.md) | No |
| `thunk_FUN_00766a25` | `0x766a32` | — | [method.md](../thunk_FUN_00766a25_0x766a32/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int * | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76a7ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x76a7b8` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Left bit shift |
| | | | | | |
| 2 | `0x76a7ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x76a7bf` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x206, 1)` | Bitwise OR |
| | | | | | |
| 4 | `0x76a7c3` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Left bit shift |
| | | | | | |
| 5 | `0x76a7c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x76a7ca` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x206, 1)` | Bitwise OR |
| | | | | | |
| 7 | `0x76a7d5` | **BRANCHIND** | `` | `(register, 0x0, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 8 | `0x76a7de` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x76a7e4` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x76a7ea` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x76a7f0` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x76a7f6` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x76a7fc` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x76a802` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x76a808` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x76a80e` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x76a814` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x76a81a` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x76a820` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x76a826` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x76a82c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x76a832` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x76a838` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x76a83c` | **BRANCH** | `` | `(ram, 0x76a87e, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x76a83f` | **BRANCH** | `` | `(ram, 0x76a873, 1)` | Unconditional jump to target address |
| 26 | `0x76a83f` | **COPY** | `(unique, 0x10000239, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x76a842` | **BRANCH** | `` | `(ram, 0x76a873, 1)` | Unconditional jump to target address |
| 28 | `0x76a842` | **COPY** | `(unique, 0x10000235, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x76a846` | **BRANCH** | `` | `(ram, 0x76a864, 1)` | Unconditional jump to target address |
| 30 | `0x76a846` | **COPY** | `(unique, 0x10000231, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x76a849` | **BRANCH** | `` | `(ram, 0x76a873, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x76a84c` | **BRANCH** | `` | `(ram, 0x76a84f, 1)` | Unconditional jump to target address |
| 33 | `0x76a84c` | **COPY** | `(unique, 0x10000229, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x76a84e` | **COPY** | `(unique, 0x10000225, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 35 | `0x76a84e` | **COPY** | `(unique, 0x1000023d, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x76a854` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x76a859` | **CALL** | `` | `(ram, 0x7672e1, 8), (unique, 0x7600, 4), (stack, 0x18, 4)...` | Direct function call |
| 38 | `0x76a859` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x76a859` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x76a859` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x76a859` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x76a859` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x76a859` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x76a859` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x76a859` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x76a859` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x76a859` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x76a859` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x76a859` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x76a859` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x76a859` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x76a859` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x76a859` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x76a85f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x76a863` | **COPY** | `(unique, 0x1000022d, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x76a864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000022d, 4), (unique, 0x10000231, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x76a864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (unique, 0x1000023d, ...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x76a864` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x76a864` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x76a864` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x76a864` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x76a864` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x76a864` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x76a864` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x76a864` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x76a864` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x76a864` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x76a864` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x76a864` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x76a864` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x76a864` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x76a864` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x76a864` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x76a864` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x76a869` | **CALL** | `` | `(ram, 0x7672e1, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 76 | `0x76a869` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x76a869` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x76a869` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x76a869` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x76a869` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x76a869` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x76a869` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x76a869` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x76a869` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x76a869` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x76a869` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x76a869` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x76a869` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x76a869` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x76a869` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x76a869` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x76a86e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x76a873` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x7600, 4), (stack, 0x18, 4), (unique, 0x1000023...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x76a873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x76a873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x76a873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x76a873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x76a873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x76a873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x76a873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x76a873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x76a873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x76a873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x76a873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x76a873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x76a873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x76a873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x76a873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x76a873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x76a873` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x76a879` | **CALL** | `` | `(ram, 0x767955, 8), (unique, 0x7600, 4), (const, 0x0, 4),...` | Direct function call |
| 112 | `0x76a879` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x76a879` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x76a879` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x76a879` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x76a879` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x76a879` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x76a879` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x76a879` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x76a879` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x76a879` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x76a879` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x76a879` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x76a879` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x76a879` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x76a879` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x76a879` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x76a87e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x76a87e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x76a87e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x76a87e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x76a87e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x76a87e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x76a87e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x76a87e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x76a87e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x76a87e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x76a87e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x76a87e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x76a87e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x76a87e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x76a87e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x76a87e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x76a881` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 145 | `0x76a883` | **CBRANCH** | `` | `(ram, 0x76a902, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 146 | `0x76a883` | **COPY** | `(unique, 0x1000021d, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x76a885` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 148 | `0x76a887` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 149 | `0x76a887` | **INT2FLOAT** | `(unique, 0x10000148, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 150 | `0x76a889` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 151 | `0x76a88b` | **CBRANCH** | `` | `(ram, 0x76a893, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x76a88d` | **FLOAT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x10000148, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 153 | `0x76a893` | **MULTIEQUAL** | `(unique, 0x10000114, 4)` | `(unique, 0x10000148, 4), (unique, 0x10000110, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x76a896` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 155 | `0x76a896` | **FLOAT_SUB** | `(unique, 0x10000118, 4)` | `(unique, 0xa900, 4), (unique, 0x10000114, 4)` | Floating-point subtraction |
| | | | | | |
| 156 | `0x76a898` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x76a898` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x76a89b` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 159 | `0x76a89d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x76a89d` | **INT2FLOAT** | `(unique, 0x10000140, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 161 | `0x76a89d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x76a8a0` | **CBRANCH** | `` | `(ram, 0x76a8a8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x76a8a2` | **FLOAT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x10000140, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 164 | `0x76a8a8` | **FLOAT_DIV** | `(unique, 0x10000120, 4)` | `(unique, 0x10000118, 4), (unique, 0x10000134, 4)` | Floating-point division |
| 165 | `0x76a8a8` | **MULTIEQUAL** | `(unique, 0x10000134, 4)` | `(unique, 0x10000140, 4), (unique, 0x10000138, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x76a8ad` | **FLOAT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0x10000120, 4), (unique, 0x10000120, 4)` | Floating-point addition |
| | | | | | |
| 167 | `0x76a8af` | **FLOAT_SUB** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000128, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 168 | `0x76a8b5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000012c, 4)` | Store value to memory address |
| | | | | | |
| 169 | `0x76a8b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x76a8b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x76a8ba` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 172 | `0x76a8bc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x76a8bc` | **INT2FLOAT** | `(unique, 0x1000018c, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 174 | `0x76a8bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x76a8bf` | **CBRANCH** | `` | `(ram, 0x76a8c7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x76a8c1` | **FLOAT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x1000018c, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 177 | `0x76a8c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x76a8c7` | **MULTIEQUAL** | `(unique, 0x10000154, 4)` | `(unique, 0x1000018c, 4), (unique, 0x10000150, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x76a8c7` | **FLOAT_SUB** | `(unique, 0x10000158, 4)` | `(unique, 0xa900, 4), (unique, 0x10000154, 4)` | Floating-point subtraction |
| 180 | `0x76a8c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x76a8ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x76a8ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x76a8cd` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 184 | `0x76a8cf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x76a8cf` | **INT2FLOAT** | `(unique, 0x10000184, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 186 | `0x76a8cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x76a8d2` | **CBRANCH** | `` | `(ram, 0x76a8da, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x76a8d4` | **FLOAT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000184, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 189 | `0x76a8da` | **FLOAT_DIV** | `(unique, 0x10000160, 4)` | `(unique, 0x10000158, 4), (unique, 0x10000178, 4)` | Floating-point division |
| 190 | `0x76a8da` | **MULTIEQUAL** | `(unique, 0x10000178, 4)` | `(unique, 0x10000184, 4), (unique, 0x1000017c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x76a8dc` | **FLOAT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x10000160, 4), (unique, 0x10000160, 4)` | Floating-point addition |
| | | | | | |
| 192 | `0x76a8de` | **FLOAT_SUB** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000168, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 193 | `0x76a8e4` | **FLOAT_NEG** | `(unique, 0x10000170, 4)` | `(unique, 0x1000016c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 194 | `0x76a8e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 195 | `0x76a8e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x76a8e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x76a8e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x76a8ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x76a8ec` | **FLOAT_SUB** | `(unique, 0x10000194, 4)` | `(unique, 0xa900, 4), (unique, 0x10000245, 4)` | Floating-point subtraction |
| 200 | `0x76a8ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 201 | `0x76a8ec` | **CAST** | `(unique, 0x10000245, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x76a8ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x76a8ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x76a8f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x76a8f2` | **FLOAT_SUB** | `(unique, 0x100001a4, 4)` | `(unique, 0x10000249, 4), (unique, 0x1000024d, 4)` | Floating-point subtraction |
| 206 | `0x76a8f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x76a8f2` | **CAST** | `(unique, 0x10000249, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 208 | `0x76a8f2` | **CAST** | `(unique, 0x1000024d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x76a8f5` | **PTRSUB** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x76a8fa` | **FLOAT_DIV** | `(unique, 0x1000019c, 4)` | `(unique, 0x10000194, 4), (unique, 0x100001a4, 4)` | Floating-point division |
| | | | | | |
| 211 | `0x76a8fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 212 | `0x76a8fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x76a900` | **BRANCH** | `` | `(ram, 0x76a90d, 1)` | Unconditional jump to target address |
| 214 | `0x76a900` | **COPY** | `(unique, 0x10000221, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x76a90d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000221, 4), (unique, 0x1000021d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 216 | `0x76a90e` | **CALL** | `` | `(ram, 0x766a32, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 217 | `0x76a90e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x76a90e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x76a90e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x76a90e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x76a90e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x76a90e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x76a90e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x76a90e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x76a90e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x76a90e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x76a90e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x76a90e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x76a90e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x76a90e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x76a90e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x76a90e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x76a914` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x76a91b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_DIV** | Floating-point division |
| **STORE** | Store value to memory address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |