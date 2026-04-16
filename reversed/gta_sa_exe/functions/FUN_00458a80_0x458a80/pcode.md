# P-code Listing: `FUN_00458a80`

> **Function:** `FUN_00458a80` | **Entry:** `0x458a80` | **Total ops:** 489

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_005696c0` | `0x5696c0` | — | [method.md](../FUN_005696c0_0x5696c0/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_00456450` | `0x456450` | — | [method.md](../FUN_00456450_0x456450/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_00569e20` | `0x569e20` | — | [method.md](../FUN_00569e20_0x569e20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |
| float10 | float10 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x458a9f` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x458aa3` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x458aa7` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x458aab` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x458ab3` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x458ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x458ab3` | **COPY** | `(unique, 0x10000399, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| 32 | `0x458ab3` | **COPY** | `(unique, 0x1000039d, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x458abf` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x458ac3` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x458ac9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 36 | `0x458ac9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x458ac9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x458ace` | **INT_AND** | `(unique, 0x100003cd, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| 66 | `0x458ace` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x458ad7` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100003d1, 4)` | P-code operation |
| 68 | `0x458ad7` | **CAST** | `(unique, 0x100003d1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x458add` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff5b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x458ae2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3cc90fdb, 4)` | P-code operation |
| 71 | `0x458ae2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x458aeb` | **CALLOTHER** | `(unique, 0x100003d5, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 73 | `0x458aeb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003d5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x458aed` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3fc00000, 4)` | P-code operation |
| 75 | `0x458aed` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x458af3` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 77 | `0x458af3` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 78 | `0x458afa` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 79 | `0x458b02` | **CALLOTHER** | `(unique, 0x100003df, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 80 | `0x458b02` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003df, 10)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x458b04` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3fc00000, 4)` | P-code operation |
| 82 | `0x458b04` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x458b0a` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffff64, 4)` | P-code operation |
| 84 | `0x458b0a` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 85 | `0x458b0e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 86 | `0x458b18` | **CALL** | `(unique, 0x100003e9, 10)` | `(ram, 0x5696c0, 8), (unique, 0xa900, 4), (unique, 0xa900,...` | Direct function call |
| 87 | `0x458b18` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100003a1, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100003a5, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x458b18` | **COPY** | `(unique, 0x100003a1, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 117 | `0x458b18` | **COPY** | `(unique, 0x100003a5, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 118 | `0x458b18` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003e9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x458b1d` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 120 | `0x458b1d` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 121 | `0x458b2a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x458b2c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 123 | `0x458b30` | **CBRANCH** | `` | `(ram, 0x458d5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x458b41` | **FLOAT_ADD** | `(unique, 0x10000061, 4)` | `(stack, 0xc, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| | | | | | |
| 125 | `0x458b4b` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x458b4f` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000399, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x458b5b` | **FLOAT_SUB** | `(unique, 0x1000006d, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff8...` | Floating-point subtraction |
| | | | | | |
| 128 | `0x458b65` | **FLOAT_SUB** | `(unique, 0x100001ed, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x10000399, 4)` | Floating-point subtraction |
| | | | | | |
| 129 | `0x458b71` | **FLOAT_SUB** | `(unique, 0x10000229, 4)` | `(unique, 0xa900, 4), (unique, 0x10000061, 4)` | Floating-point subtraction |
| | | | | | |
| 130 | `0x458ba5` | **FLOAT_MULT** | `(unique, 0x100001c9, 4)` | `(unique, 0x10000229, 4), (unique, 0x10000229, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x458bad` | **FLOAT_MULT** | `(unique, 0x100001d5, 4)` | `(unique, 0x100001ed, 4), (unique, 0x100001ed, 4)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x458bb1` | **FLOAT_ADD** | `(unique, 0x100001c1, 4)` | `(unique, 0x100001d5, 4), (unique, 0x100001c9, 4)` | Floating-point addition |
| | | | | | |
| 133 | `0x458bb5` | **FLOAT_MULT** | `(unique, 0x100000e5, 4)` | `(unique, 0x1000006d, 4), (unique, 0x1000006d, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x458bb7` | **FLOAT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000e5, 4), (unique, 0x100001c1, 4)` | Floating-point addition |
| | | | | | |
| 135 | `0x458bb9` | **FLOAT_SQRT** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000e9, 4)` | Floating-point square root |
| | | | | | |
| 136 | `0x458bbd` | **FLOAT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x100000f1, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| | | | | | |
| 137 | `0x458bc7` | **FLOAT_MULT** | `(unique, 0x10000191, 4)` | `(unique, 0x10000229, 4), (unique, 0x10000229, 4)` | Floating-point multiplication |
| | | | | | |
| 138 | `0x458bcf` | **FLOAT_MULT** | `(unique, 0x1000019d, 4)` | `(unique, 0x100001ed, 4), (unique, 0x100001ed, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x458bd3` | **FLOAT_ADD** | `(unique, 0x10000189, 4)` | `(unique, 0x1000019d, 4), (unique, 0x10000191, 4)` | Floating-point addition |
| | | | | | |
| 140 | `0x458bd9` | **FLOAT_MULT** | `(unique, 0x100001a9, 4)` | `(unique, 0x1000006d, 4), (unique, 0x1000006d, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x458bdd` | **FLOAT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x100001a9, 4), (unique, 0x10000189, 4)` | Floating-point addition |
| | | | | | |
| 142 | `0x458bdf` | **FLOAT_SQRT** | `(unique, 0x10000175, 4)` | `(unique, 0x1000017d, 4)` | Floating-point square root |
| | | | | | |
| 143 | `0x458be5` | **FLOAT_DIV** | `(unique, 0x10000121, 4)` | `(unique, 0x100000fd, 4), (unique, 0x10000175, 4)` | Floating-point division |
| | | | | | |
| 144 | `0x458beb` | **FLOAT_MULT** | `(unique, 0x1000012d, 4)` | `(unique, 0x1000006d, 4), (unique, 0x10000121, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x458bf1` | **FLOAT_MULT** | `(unique, 0x10000135, 4)` | `(unique, 0x100001ed, 4), (unique, 0x10000121, 4)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x458bfe` | **FLOAT_MULT** | `(unique, 0x10000141, 4)` | `(unique, 0x10000229, 4), (unique, 0x10000121, 4)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x458c07` | **FLOAT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x1000012d, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point addition |
| | | | | | |
| 148 | `0x458c18` | **FLOAT_ADD** | `(unique, 0x10000245, 4)` | `(unique, 0x10000135, 4), (unique, 0x10000399, 4)` | Floating-point addition |
| | | | | | |
| 149 | `0x458c27` | **FLOAT_ADD** | `(unique, 0x10000251, 4)` | `(unique, 0x10000141, 4), (unique, 0x10000061, 4)` | Floating-point addition |
| | | | | | |
| 150 | `0x458c3f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x458c54` | **CALL** | `(unique, 0x100003f3, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 152 | `0x458c54` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0xa900, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000229, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000061, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000006d, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100001ed, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100003a9, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100003ad, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100003b1, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100003b5, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100003b9, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100003bd, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000015d, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000245, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000251, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100003c1, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100003c5, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100003c9, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000135, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x458c54` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000141, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x458c54` | **COPY** | `(unique, 0x100003a9, 4)` | `(unique, 0x10000229, 4)` | Direct copy/assignment of a value |
| 182 | `0x458c54` | **COPY** | `(unique, 0x100003ad, 4)` | `(unique, 0x100001ed, 4)` | Direct copy/assignment of a value |
| 183 | `0x458c54` | **COPY** | `(unique, 0x100003b1, 4)` | `(unique, 0x10000229, 4)` | Direct copy/assignment of a value |
| 184 | `0x458c54` | **COPY** | `(unique, 0x100003b5, 4)` | `(unique, 0x1000006d, 4)` | Direct copy/assignment of a value |
| 185 | `0x458c54` | **COPY** | `(unique, 0x100003b9, 4)` | `(unique, 0x100001ed, 4)` | Direct copy/assignment of a value |
| 186 | `0x458c54` | **COPY** | `(unique, 0x100003bd, 4)` | `(unique, 0x10000229, 4)` | Direct copy/assignment of a value |
| 187 | `0x458c54` | **COPY** | `(unique, 0x100003c1, 4)` | `(unique, 0x1000015d, 4)` | Direct copy/assignment of a value |
| 188 | `0x458c54` | **COPY** | `(unique, 0x100003c5, 4)` | `(unique, 0x10000245, 4)` | Direct copy/assignment of a value |
| 189 | `0x458c54` | **COPY** | `(unique, 0x100003c9, 4)` | `(unique, 0x10000251, 4)` | Direct copy/assignment of a value |
| 190 | `0x458c54` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x458c59` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 192 | `0x458c65` | **CALL** | `(unique, 0x100003f7, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 193 | `0x458c65` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x458c65` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x458c65` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x458c6c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x458c76` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 225 | `0x458c76` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x458c76` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x458c7f` | **INT_ADD** | `(unique, 0x100003fb, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 255 | `0x458c7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x458c7f` | **FLOAT_SUB** | `(unique, 0x10000281, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 257 | `0x458c7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x458c82` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 259 | `0x458c90` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 260 | `0x458c90` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000281, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x458c90` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x458c90` | **COPY** | `(unique, 0x10000395, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x458c99` | **INT_ADD** | `(unique, 0x100003ff, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 291 | `0x458c99` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x458c99` | **FLOAT_SUB** | `(unique, 0x1000033b, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 293 | `0x458c99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x458c9f` | **FLOAT_MULT** | `(unique, 0x1000033f, 4)` | `(unique, 0x1000033b, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| | | | | | |
| 295 | `0x458ca7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 296 | `0x458ca7` | **FLOAT_SUB** | `(unique, 0x10000353, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 297 | `0x458cad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 298 | `0x458cad` | **FLOAT_SUB** | `(unique, 0x1000035f, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 299 | `0x458cb3` | **FLOAT_MULT** | `(unique, 0x1000034f, 4)` | `(unique, 0x1000035f, 4), (unique, 0x10000353, 4)` | Floating-point multiplication |
| | | | | | |
| 300 | `0x458cb5` | **FLOAT_ADD** | `(unique, 0x10000343, 4)` | `(unique, 0x1000034f, 4), (unique, 0x1000033f, 4)` | Floating-point addition |
| | | | | | |
| 301 | `0x458cb7` | **FLOAT_SQRT** | `(unique, 0x10000347, 4)` | `(unique, 0x10000343, 4)` | Floating-point square root |
| | | | | | |
| 302 | `0x458cc1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x858ca0, 4), (unique, 0x10000347, 4)` | Floating-point less-than |
| | | | | | |
| 303 | `0x458cc8` | **CBRANCH** | `` | `(ram, 0x458cd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x458ccd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x10, 4), (stack, 0xffffffffffffff5c, 4)` | Signed integer less-than (<) |
| 305 | `0x458ccd` | **CBRANCH** | `` | `(ram, 0x458d5a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x458cd8` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x10, 4), (stack, 0xffffffffffffff5c, 4)` | Signed integer less-than (<) |
| 307 | `0x458cd8` | **CBRANCH** | `` | `(ram, 0x458cf8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x458cec` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x456450, 8), (unique, 0xa900, 4), (unique, 0xa900,...` | Direct function call |
| 309 | `0x458cec` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x458cec` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 338 | `0x458cf4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 339 | `0x458cf6` | **CBRANCH** | `` | `(ram, 0x458d5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x458cf8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x458cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 369 | `0x458d05` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| | | | | | |
| 370 | `0x458d0c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 371 | `0x458d16` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 372 | `0x458d1c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 373 | `0x458d1c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x458d1c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 402 | `0x458d24` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 403 | `0x458d26` | **CBRANCH** | `` | `(ram, 0x458d5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 404 | `0x458d2c` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x10, 4), (stack, 0xffffffffffffff5c, 4)` | Signed integer less-than (<) |
| 405 | `0x458d2c` | **CBRANCH** | `` | `(ram, 0x458dad, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x458d4e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x569e20, 8), (unique, 0xa900, 4), (unique, 0xa900,...` | Direct function call |
| 407 | `0x458d4e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x458d4e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 436 | `0x458d56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 437 | `0x458d58` | **CBRANCH** | `` | `(ram, 0x458dad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 438 | `0x458d5a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff68, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x458d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 465 | `0x458d5e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 466 | `0x458d66` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1f, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 467 | `0x458d66` | **CBRANCH** | `` | `(ram, 0x458ab3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 468 | `0x458d81` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (stack, 0x4, 4)` | Store value to memory address |
| 469 | `0x458d81` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 470 | `0x458d91` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (stack, 0x8, 4)` | Store value to memory address |
| 471 | `0x458d91` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 472 | `0x458d9a` | **FLOAT_ADD** | `(unique, 0x10000315, 4)` | `(stack, 0xc, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| | | | | | |
| 473 | `0x458da0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x10000315, 4)` | Store value to memory address |
| 474 | `0x458da0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 475 | `0x458dac` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 476 | `0x458dac` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 477 | `0x458dad` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x458dad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x458dad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x458dad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 481 | `0x458dbf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (stack, 0xffffffffff...` | Store value to memory address |
| 482 | `0x458dbf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 483 | `0x458dcd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (stack, 0xffffffffff...` | Store value to memory address |
| 484 | `0x458dcd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 485 | `0x458dd5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (stack, 0xffffffffff...` | Store value to memory address |
| 486 | `0x458dd5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 487 | `0x458dde` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 488 | `0x458dde` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_ADD** | Floating-point addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_DIV** | Floating-point division |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |