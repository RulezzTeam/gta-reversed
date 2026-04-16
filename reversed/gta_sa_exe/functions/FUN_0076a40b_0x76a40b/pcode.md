# P-code Listing: `FUN_0076a40b`

> **Function:** `FUN_0076a40b` | **Entry:** `0x76a40b` | **Total ops:** 198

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
| `thunk_FUN_00766a25` | `0x766a32` | — | [method.md](../thunk_FUN_00766a25_0x766a32/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76a419` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x76a429` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Left bit shift |
| | | | | | |
| 2 | `0x76a42b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x76a430` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x76a434` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x206, 1)` | Bitwise OR |
| | | | | | |
| 5 | `0x76a438` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Left bit shift |
| | | | | | |
| 6 | `0x76a43a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x76a43f` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x206, 1)` | Bitwise OR |
| | | | | | |
| 8 | `0x76a44a` | **BRANCHIND** | `` | `(register, 0x0, 1)` | Indirect (computed) branch; target from registe... |
| 9 | `0x76a44a` | **COPY** | `(unique, 0x100001f4, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x76a453` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x76a459` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x76a45f` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x76a465` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x76a46b` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x76a471` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x76a477` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x76a47d` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x76a483` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x76a489` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x76a48f` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x76a495` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x76a49b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x76a4a1` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x76a4a7` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x76a4ad` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x76a4b1` | **BRANCH** | `` | `(ram, 0x76a4e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x76a4b5` | **BRANCH** | `` | `(ram, 0x76a4e6, 1)` | Unconditional jump to target address |
| 28 | `0x76a4b5` | **COPY** | `(unique, 0x100001f0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x76a4b9` | **BRANCH** | `` | `(ram, 0x76a4e6, 1)` | Unconditional jump to target address |
| 30 | `0x76a4b9` | **COPY** | `(unique, 0x100001ec, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x76a4bd` | **BRANCH** | `` | `(ram, 0x76a4dc, 1)` | Unconditional jump to target address |
| 32 | `0x76a4bd` | **COPY** | `(unique, 0x1000020c, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x76a4c1` | **BRANCH** | `` | `(ram, 0x76a4e6, 1)` | Unconditional jump to target address |
| 34 | `0x76a4c1` | **COPY** | `(unique, 0x100001fc, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x76a4c4` | **BRANCH** | `` | `(ram, 0x76a4c7, 1)` | Unconditional jump to target address |
| 36 | `0x76a4c4` | **COPY** | `(unique, 0x10000204, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x76a4c6` | **COPY** | `(unique, 0x10000200, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 38 | `0x76a4c6` | **COPY** | `(unique, 0x10000210, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x76a4cc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x76a4d1` | **CALL** | `` | `(ram, 0x7672e1, 8), (unique, 0x7600, 4), (stack, 0x18, 4)...` | Direct function call |
| 41 | `0x76a4d1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x76a4d1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x76a4d1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x76a4d1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x76a4d1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x76a4d1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x76a4d1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x76a4d1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x76a4d1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x76a4d1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x76a4d1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x76a4d1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x76a4d1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x76a4d1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x76a4d1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x76a4d1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x76a4d7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x76a4db` | **COPY** | `(unique, 0x10000208, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x76a4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000208, 4), (unique, 0x1000020c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x76a4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (unique, 0x10000210, ...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x76a4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x76a4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x76a4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x76a4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x76a4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x76a4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x76a4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x76a4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x76a4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x76a4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x76a4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x76a4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x76a4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x76a4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x76a4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x76a4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x76a4dc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x76a4e1` | **CALL** | `` | `(ram, 0x7672e1, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 79 | `0x76a4e1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x76a4e1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x76a4e1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x76a4e1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x76a4e1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x76a4e1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x76a4e1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x76a4e1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x76a4e1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x76a4e1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x76a4e1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x76a4e1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x76a4e1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x76a4e1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x76a4e1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x76a4e1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x76a4e1` | **COPY** | `(unique, 0x100001f8, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x76a4e6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001f4, 4), (unique, 0x100001f8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x76a4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x76a4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x76a4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x76a4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x76a4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x76a4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x76a4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x76a4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x76a4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x76a4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x76a4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x76a4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x76a4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x76a4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x76a4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x76a4e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x76a4ee` | **CALL** | `` | `(ram, 0x766a32, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| 114 | `0x76a4ee` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x76a4ee` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x76a4ee` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x76a4ee` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x76a4ee` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x76a4ee` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x76a4ee` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x76a4ee` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x76a4ee` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x76a4ee` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x76a4ee` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x76a4ee` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x76a4ee` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x76a4ee` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x76a4ee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x76a4ee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x76a4f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x76a4f8` | **CBRANCH** | `` | `(ram, 0x76a56d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x76a4fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 133 | `0x76a4fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x76a4fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x76a4ff` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 136 | `0x76a501` | **FLOAT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 137 | `0x76a507` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x76a507` | **INT2FLOAT** | `(unique, 0x1000012f, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 139 | `0x76a507` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x76a50a` | **CBRANCH** | `` | `(ram, 0x76a512, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x76a50c` | **FLOAT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x1000012f, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 142 | `0x76a512` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 143 | `0x76a512` | **MULTIEQUAL** | `(unique, 0x10000123, 4)` | `(unique, 0x1000012f, 4), (unique, 0x10000127, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x76a514` | **FLOAT_MULT** | `(unique, 0x100000f7, 4)` | `(unique, 0x10000123, 4), (unique, 0x100000ef, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x76a516` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 146 | `0x76a518` | **FLOAT_MULT** | `(unique, 0x100000ff, 4)` | `(unique, 0x100000f7, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x76a51e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 148 | `0x76a51e` | **INT2FLOAT** | `(unique, 0x1000011b, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 149 | `0x76a520` | **CBRANCH** | `` | `(ram, 0x76a528, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x76a522` | **FLOAT_ADD** | `(unique, 0x10000113, 4)` | `(unique, 0x1000011b, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 151 | `0x76a528` | **FLOAT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x1000010f, 4), (unique, 0x100000ff, 4)` | Floating-point addition |
| 152 | `0x76a528` | **MULTIEQUAL** | `(unique, 0x1000010f, 4)` | `(unique, 0x1000011b, 4), (unique, 0x10000113, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x76a52a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000107, 4)` | Store value to memory address |
| | | | | | |
| 154 | `0x76a52c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x76a52c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x76a52f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 157 | `0x76a533` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x76a533` | **FLOAT_SUB** | `(unique, 0x1000013b, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 159 | `0x76a533` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x76a536` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x76a536` | **INT2FLOAT** | `(unique, 0x1000017b, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 162 | `0x76a536` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x76a539` | **CBRANCH** | `` | `(ram, 0x76a541, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x76a53b` | **FLOAT_ADD** | `(unique, 0x10000173, 4)` | `(unique, 0x1000017b, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 165 | `0x76a541` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x76a541` | **MULTIEQUAL** | `(unique, 0x1000016f, 4)` | `(unique, 0x1000017b, 4), (unique, 0x10000173, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x76a541` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x76a544` | **FLOAT_MULT** | `(unique, 0x10000143, 4)` | `(unique, 0x1000016f, 4), (unique, 0x1000013b, 4)` | Floating-point multiplication |
| | | | | | |
| 169 | `0x76a546` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 170 | `0x76a548` | **FLOAT_MULT** | `(unique, 0x1000014b, 4)` | `(unique, 0x10000143, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 171 | `0x76a54e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x76a54e` | **INT2FLOAT** | `(unique, 0x10000167, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 173 | `0x76a54e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x76a551` | **CBRANCH** | `` | `(ram, 0x76a559, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x76a553` | **FLOAT_ADD** | `(unique, 0x1000015f, 4)` | `(unique, 0x10000167, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 176 | `0x76a559` | **FLOAT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0x1000015b, 4), (unique, 0x1000014b, 4)` | Floating-point addition |
| 177 | `0x76a559` | **MULTIEQUAL** | `(unique, 0x1000015b, 4)` | `(unique, 0x10000167, 4), (unique, 0x1000015f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x76a55b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 179 | `0x76a55b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x76a55e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x76a55e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x76a561` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x76a561` | **FLOAT_SUB** | `(unique, 0x1000018b, 4)` | `(unique, 0x10000214, 4), (unique, 0x10000218, 4)` | Floating-point subtraction |
| 184 | `0x76a561` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 185 | `0x76a561` | **CAST** | `(unique, 0x10000214, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 186 | `0x76a561` | **CAST** | `(unique, 0x10000218, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x76a564` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x76a564` | **FLOAT_MULT** | `(unique, 0x1000018f, 4)` | `(unique, 0x1000018b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 189 | `0x76a564` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x76a567` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x76a567` | **FLOAT_ADD** | `(unique, 0x10000193, 4)` | `(unique, 0x1000018f, 4), (unique, 0x1000021c, 4)` | Floating-point addition |
| 192 | `0x76a567` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 193 | `0x76a567` | **CAST** | `(unique, 0x1000021c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x76a56a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 195 | `0x76a56a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x76a56e` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x76a575` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |