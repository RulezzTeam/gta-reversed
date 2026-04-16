# P-code Listing: `FUN_0076a598`

> **Function:** `FUN_0076a598` | **Entry:** `0x76a598` | **Total ops:** 340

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
| `thunk_FUN_00766a51` | `0x766a62` | — | [method.md](../thunk_FUN_00766a51_0x766a62/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |
| float | float | — |
| float[6] | float[6 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76a5a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x76a5b9` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Left bit shift |
| | | | | | |
| 2 | `0x76a5bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x76a5c0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x76a5c4` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x206, 1)` | Bitwise OR |
| | | | | | |
| 5 | `0x76a5c8` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Left bit shift |
| | | | | | |
| 6 | `0x76a5ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x76a5cf` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x206, 1)` | Bitwise OR |
| | | | | | |
| 8 | `0x76a5da` | **BRANCHIND** | `` | `(register, 0x0, 1)` | Indirect (computed) branch; target from registe... |
| 9 | `0x76a5da` | **COPY** | `(unique, 0x100002c9, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x76a5e3` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x76a5e9` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x76a5ef` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x76a5f5` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x76a5fb` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x76a601` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x76a607` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x76a60d` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x76a613` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x76a619` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x76a61f` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x76a625` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x76a62b` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x76a631` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x76a637` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x76a63d` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x76a641` | **BRANCH** | `` | `(ram, 0x76a676, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x76a645` | **BRANCH** | `` | `(ram, 0x76a676, 1)` | Unconditional jump to target address |
| 28 | `0x76a645` | **COPY** | `(unique, 0x100002c5, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x76a649` | **BRANCH** | `` | `(ram, 0x76a676, 1)` | Unconditional jump to target address |
| 30 | `0x76a649` | **COPY** | `(unique, 0x100002c1, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x76a64d` | **BRANCH** | `` | `(ram, 0x76a66c, 1)` | Unconditional jump to target address |
| 32 | `0x76a64d` | **COPY** | `(unique, 0x100002e1, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x76a651` | **BRANCH** | `` | `(ram, 0x76a676, 1)` | Unconditional jump to target address |
| 34 | `0x76a651` | **COPY** | `(unique, 0x100002d1, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x76a654` | **BRANCH** | `` | `(ram, 0x76a657, 1)` | Unconditional jump to target address |
| 36 | `0x76a654` | **COPY** | `(unique, 0x100002d9, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x76a656` | **COPY** | `(unique, 0x100002d5, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| 38 | `0x76a656` | **COPY** | `(unique, 0x100002e5, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x76a65c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x76a661` | **CALL** | `` | `(ram, 0x7672e1, 8), (unique, 0x7600, 4), (stack, 0x20, 4)...` | Direct function call |
| 41 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x76a661` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x76a667` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x76a66b` | **COPY** | `(unique, 0x100002dd, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100002dd, 4), (unique, 0x100002e1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (unique, 0x100002e5, ...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x76a66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x76a66c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x76a671` | **CALL** | `` | `(ram, 0x7672e1, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 111 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x76a671` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x76a671` | **COPY** | `(unique, 0x100002cd, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x76a676` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002c9, 4), (unique, 0x100002cd, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x76a676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x76a679` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 178 | `0x76a67b` | **CBRANCH** | `` | `(ram, 0x76a75a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x76a681` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x76a681` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x76a684` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x76a684` | **INT2FLOAT** | `(unique, 0x10000168, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 183 | `0x76a684` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x76a687` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 185 | `0x76a689` | **CBRANCH** | `` | `(ram, 0x76a691, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x76a68b` | **FLOAT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x10000168, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 187 | `0x76a691` | **MULTIEQUAL** | `(unique, 0x100000e8, 4)` | `(unique, 0x10000168, 4), (unique, 0x100000e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x76a691` | **FLOAT_MULT** | `(unique, 0x100000ec, 4)` | `(unique, 0x100000e8, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 189 | `0x76a697` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x76a697` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x76a69a` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 192 | `0x76a6a2` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x76a6a8` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x76a6ae` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x76a6b4` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x76a6b8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x76a6b8` | **INT2FLOAT** | `(unique, 0x10000210, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 198 | `0x76a6b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x76a6bb` | **CBRANCH** | `` | `(ram, 0x76a6c3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x76a6bd` | **FLOAT_ADD** | `(unique, 0x10000190, 4)` | `(unique, 0x10000210, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 201 | `0x76a6c3` | **MULTIEQUAL** | `(unique, 0x10000194, 4)` | `(unique, 0x10000210, 4), (unique, 0x10000190, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 202 | `0x76a6c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 203 | `0x76a6cb` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 204 | `0x76a6cd` | **FLOAT_MULT** | `(unique, 0x1000019c, 4)` | `(unique, 0x10000194, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| | | | | | |
| 205 | `0x76a6d5` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x76a6db` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x76a6e1` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x76a6e7` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x76a6eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x76a6eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x76a6ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x76a6ee` | **FLOAT_SUB** | `(unique, 0x10000238, 4)` | `(unique, 0x100002e9, 4), (unique, 0x100002ed, 4)` | Floating-point subtraction |
| 213 | `0x76a6ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 214 | `0x76a6ee` | **CAST** | `(unique, 0x100002e9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 215 | `0x76a6ee` | **CAST** | `(unique, 0x100002ed, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x76a6f7` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x76a6fb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 218 | `0x76a6fb` | **INT2FLOAT** | `(unique, 0x10000160, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 219 | `0x76a6fd` | **CBRANCH** | `` | `(ram, 0x76a705, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x76a6ff` | **FLOAT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x10000160, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 221 | `0x76a705` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x76a705` | **MULTIEQUAL** | `(unique, 0x10000154, 4)` | `(unique, 0x10000160, 4), (unique, 0x10000158, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x76a705` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x76a708` | **FLOAT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x10000154, 4), (unique, 0x100000ec, 4)` | Floating-point addition |
| | | | | | |
| 225 | `0x76a70a` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 226 | `0x76a713` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x76a713` | **INT2FLOAT** | `(unique, 0x10000204, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 228 | `0x76a713` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x76a716` | **CBRANCH** | `` | `(ram, 0x76a71e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x76a718` | **FLOAT_ADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x10000204, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 231 | `0x76a71e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x76a71e` | **MULTIEQUAL** | `(unique, 0x100001f8, 4)` | `(unique, 0x10000204, 4), (unique, 0x100001fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x76a71e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x76a723` | **FLOAT_MULT** | `(unique, 0x100001e8, 4)` | `(unique, 0x10000194, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 235 | `0x76a730` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 236 | `0x76a735` | **FLOAT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x100001e8, 4), (unique, 0x100001f8, 4)` | Floating-point addition |
| | | | | | |
| 237 | `0x76a738` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0x76a74a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x76a751` | **CALL** | `` | `(ram, 0x7672e1, 8), (unique, 0x7600, 4), (register, 0x18,...` | Direct function call |
| 240 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100000ec, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000019c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000238, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000150, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100001ec, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x76a751` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x76a756` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 273 | `0x76a75a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x76a75a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 306 | `0x76a76a` | **CALL** | `` | `(ram, 0x766a62, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 307 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x76a76a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x76a775` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LEFT** | Left bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_OR** | Bitwise OR |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |