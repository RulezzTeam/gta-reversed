# P-code Listing: `FUN_014a229c`

> **Function:** `FUN_014a229c` | **Entry:** `0x14a229c` | **Total ops:** 490

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x8d500c24, 4)` | — | — | Yes |
| `_memset` | `0x14b025c` | — | [method.md](../memset_0x14b025c/method.md) | No |
| `?` | `(const, 0xc4831824, 4)` | — | — | Yes |
| `?` | `(const, 0x527c2454, 4)` | — | — | Yes |
| `?` | `(const, 0x244e8d00, 4)` | — | — | Yes |
| `?` | `(const, 0xf9c6e852, 4)` | — | — | Yes |
| `?` | `(const, 0x8d516c24, 4)` | — | — | Yes |
| `FUN_014a25dc` | `0x14a25dc` | — | [method.md](../FUN_014a25dc_0x14a25dc/method.md) | No |
| `?` | `(const, 0x4c8d5020, 4)` | — | — | Yes |
| `?` | `(const, 0xc483204e, 4)` | — | — | Yes |
| `?` | `(const, 0x24448d56, 4)` | — | — | Yes |
| `?` | `(const, 0x287b05c4, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char[4] | char[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14a22a4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x14a22a9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14a22b3` | **COPY** | `(stack, 0xffffffffffffdfd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14a22c0` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14a22c9` | **COPY** | `(stack, 0xffffffffffffdfd0, 4)` | `(ram, 0x41c5d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14a22d7` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8d500c24, 4), (const, 0x0, 4), (const, 0x1, 4),...` | Indirect (virtual/computed) function call |
| 5 | `0x14a22d7` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14a22d7` | **INDIRECT** | `(stack, 0xffffffffffffdfcc, 4)` | `(stack, 0xffffffffffffdfcc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14a22d7` | **INDIRECT** | `(stack, 0xffffffffffffdfd0, 4)` | `(stack, 0xffffffffffffdfd0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14a22d7` | **INDIRECT** | `(stack, 0xffffffffffffdfd4, 4)` | `(stack, 0xffffffffffffdfd4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14a22d7` | **INDIRECT** | `(stack, 0xffffffffffffdfd8, 4)` | `(stack, 0xffffffffffffdfd8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14a22d7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14a22d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14a22d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14a22d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14a22d7` | **INDIRECT** | `(stack, 0xffffffffffffdfdc, 1)` | `(stack, 0xffffffffffffdfdc, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14a22d7` | **INDIRECT** | `(stack, 0xffffffffffffdfe0, 4)` | `(stack, 0xffffffffffffdfe0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14a22d7` | **INDIRECT** | `(stack, 0xffffffffffffdfe4, 4)` | `(stack, 0xffffffffffffdfe4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14a22d7` | **INDIRECT** | `(stack, 0xffffffffffffdfe8, 4)` | `(stack, 0xffffffffffffdfe8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14a22d7` | **INDIRECT** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14a22d7` | **INDIRECT** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14a22d7` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 1)` | `(stack, 0xffffffffffffefdc, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14a22d7` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14a22d7` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14a22d7` | **INDIRECT** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14a22d7` | **INDIRECT** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x14a22e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x14a22ea` | **CBRANCH** | `` | `(ram, 0x14a22f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x14a22f1` | **MULTIEQUAL** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (ram, 0x41c5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x14a22f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfcc, 4)` | `(stack, 0xffffffffffffdfcc, 4), (stack, 0xffffffffffffdfc...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x14a22f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfd0, 4)` | `(stack, 0xffffffffffffdfd0, 4), (stack, 0xffffffffffffdfd...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x14a22f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfd4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffdfd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x14a22f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfd8, 4)` | `(stack, 0xffffffffffffdfd8, 4), (stack, 0xffffffffffffdfd...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x14a22f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x14a22f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x14a22f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x14a22f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x14a22f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfdc, 1)` | `(stack, 0xffffffffffffdfdc, 1), (stack, 0xffffffffffffdfd...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x14a22f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfe0, 4)` | `(stack, 0xffffffffffffdfe0, 4), (stack, 0xffffffffffffdfe...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x14a22f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfe4, 4)` | `(stack, 0xffffffffffffdfe4, 4), (stack, 0xffffffffffffdfe...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x14a22f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfe8, 4)` | `(stack, 0xffffffffffffdfe8, 4), (stack, 0xffffffffffffdfe...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x14a22f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (stack, 0xffffffffffffdfe...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x14a22f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (stack, 0xffffffffffffdff...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x14a22f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffefdc, 1)` | `(stack, 0xffffffffffffefdc, 1), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x14a22f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x14a22f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x14a22f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x14a22f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x14a2302` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x14a2306` | **CALL** | `` | `(ram, 0x14b025c, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| 49 | `0x14a2306` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14a2306` | **INDIRECT** | `(stack, 0xffffffffffffdfcc, 4)` | `(stack, 0xffffffffffffdfcc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x14a2306` | **INDIRECT** | `(stack, 0xffffffffffffdfd0, 4)` | `(stack, 0xffffffffffffdfd0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14a2306` | **INDIRECT** | `(stack, 0xffffffffffffdfd4, 4)` | `(stack, 0xffffffffffffdfd4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14a2306` | **INDIRECT** | `(stack, 0xffffffffffffdfd8, 4)` | `(stack, 0xffffffffffffdfd8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x14a2306` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14a2306` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x14a2306` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x14a2306` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x14a2306` | **INDIRECT** | `(stack, 0xffffffffffffdfdc, 1)` | `(stack, 0xffffffffffffdfdc, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x14a2306` | **INDIRECT** | `(stack, 0xffffffffffffdfe0, 4)` | `(stack, 0xffffffffffffdfe0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x14a2306` | **INDIRECT** | `(stack, 0xffffffffffffdfe4, 4)` | `(stack, 0xffffffffffffdfe4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x14a2306` | **INDIRECT** | `(stack, 0xffffffffffffdfe8, 4)` | `(stack, 0xffffffffffffdfe8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14a2306` | **INDIRECT** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14a2306` | **INDIRECT** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14a2306` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 1)` | `(stack, 0xffffffffffffefdc, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x14a2306` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x14a2306` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x14a2306` | **INDIRECT** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x14a2306` | **INDIRECT** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x14a2314` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xffffffffffffdfd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x14a231b` | **CALLIND** | `` | `(const, 0xc4831824, 4), (stack, 0xffffffffffffdfd4, 4)` | Indirect (virtual/computed) function call |
| 71 | `0x14a231b` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x14a231b` | **INDIRECT** | `(stack, 0xffffffffffffdfcc, 4)` | `(stack, 0xffffffffffffdfcc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x14a231b` | **INDIRECT** | `(stack, 0xffffffffffffdfd0, 4)` | `(stack, 0xffffffffffffdfd0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x14a231b` | **INDIRECT** | `(stack, 0xffffffffffffdfd4, 4)` | `(stack, 0xffffffffffffdfd4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x14a231b` | **INDIRECT** | `(stack, 0xffffffffffffdfd8, 4)` | `(stack, 0xffffffffffffdfd8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x14a231b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x14a231b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x14a231b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x14a231b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x14a231b` | **INDIRECT** | `(stack, 0xffffffffffffdfdc, 1)` | `(stack, 0xffffffffffffdfdc, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x14a231b` | **INDIRECT** | `(stack, 0xffffffffffffdfe0, 4)` | `(stack, 0xffffffffffffdfe0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x14a231b` | **INDIRECT** | `(stack, 0xffffffffffffdfe4, 4)` | `(stack, 0xffffffffffffdfe4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x14a231b` | **INDIRECT** | `(stack, 0xffffffffffffdfe8, 4)` | `(stack, 0xffffffffffffdfe8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x14a231b` | **INDIRECT** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x14a231b` | **INDIRECT** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x14a231b` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 1)` | `(stack, 0xffffffffffffefdc, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x14a231b` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x14a231b` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x14a231b` | **INDIRECT** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x14a231b` | **INDIRECT** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x14a2321` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x14a2325` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffdfd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x14a2331` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x14a233c` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x527c2454, 4), (stack, 0xffffffffffffffdc, 4), (...` | Indirect (virtual/computed) function call |
| 95 | `0x14a233c` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x14a233c` | **INDIRECT** | `(stack, 0xffffffffffffdfcc, 4)` | `(stack, 0xffffffffffffdfcc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x14a233c` | **INDIRECT** | `(stack, 0xffffffffffffdfd0, 4)` | `(stack, 0xffffffffffffdfd0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x14a233c` | **INDIRECT** | `(stack, 0xffffffffffffdfd4, 4)` | `(stack, 0xffffffffffffdfd4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x14a233c` | **INDIRECT** | `(stack, 0xffffffffffffdfd8, 4)` | `(stack, 0xffffffffffffdfd8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x14a233c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x14a233c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x14a233c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x14a233c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x14a233c` | **INDIRECT** | `(stack, 0xffffffffffffdfdc, 1)` | `(stack, 0xffffffffffffdfdc, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x14a233c` | **INDIRECT** | `(stack, 0xffffffffffffdfe0, 4)` | `(stack, 0xffffffffffffdfe0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x14a233c` | **INDIRECT** | `(stack, 0xffffffffffffdfe4, 4)` | `(stack, 0xffffffffffffdfe4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x14a233c` | **INDIRECT** | `(stack, 0xffffffffffffdfe8, 4)` | `(stack, 0xffffffffffffdfe8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x14a233c` | **INDIRECT** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x14a233c` | **INDIRECT** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x14a233c` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 1)` | `(stack, 0xffffffffffffefdc, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x14a233c` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x14a233c` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x14a233c` | **INDIRECT** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x14a233c` | **INDIRECT** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x14a2345` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x244e8d00, 4)` | Indirect (virtual/computed) function call |
| 116 | `0x14a2345` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x14a2345` | **INDIRECT** | `(stack, 0xffffffffffffdfcc, 4)` | `(stack, 0xffffffffffffdfcc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x14a2345` | **INDIRECT** | `(stack, 0xffffffffffffdfd0, 4)` | `(stack, 0xffffffffffffdfd0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x14a2345` | **INDIRECT** | `(stack, 0xffffffffffffdfd4, 4)` | `(stack, 0xffffffffffffdfd4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x14a2345` | **INDIRECT** | `(stack, 0xffffffffffffdfd8, 4)` | `(stack, 0xffffffffffffdfd8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x14a2345` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x14a2345` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x14a2345` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x14a2345` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x14a2345` | **INDIRECT** | `(stack, 0xffffffffffffdfdc, 1)` | `(stack, 0xffffffffffffdfdc, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x14a2345` | **INDIRECT** | `(stack, 0xffffffffffffdfe0, 4)` | `(stack, 0xffffffffffffdfe0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x14a2345` | **INDIRECT** | `(stack, 0xffffffffffffdfe4, 4)` | `(stack, 0xffffffffffffdfe4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x14a2345` | **INDIRECT** | `(stack, 0xffffffffffffdfe8, 4)` | `(stack, 0xffffffffffffdfe8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x14a2345` | **INDIRECT** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x14a2345` | **INDIRECT** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x14a2345` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 1)` | `(stack, 0xffffffffffffefdc, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x14a2345` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x14a2345` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x14a2345` | **INDIRECT** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x14a2345` | **INDIRECT** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x14a2351` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x14a2355` | **CBRANCH** | `` | `(ram, 0x14a23c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x14a2357` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3e5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x14a2361` | **CBRANCH** | `` | `(ram, 0x14a23c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x14a2367` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffdfd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x14a2370` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xf9c6e852, 4), (const, 0x2, 4), (unique, 0x6800,...` | Indirect (virtual/computed) function call |
| 142 | `0x14a2370` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x14a2370` | **INDIRECT** | `(stack, 0xffffffffffffdfcc, 4)` | `(stack, 0xffffffffffffdfcc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x14a2370` | **INDIRECT** | `(stack, 0xffffffffffffdfd0, 4)` | `(stack, 0xffffffffffffdfd0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x14a2370` | **INDIRECT** | `(stack, 0xffffffffffffdfd4, 4)` | `(stack, 0xffffffffffffdfd4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x14a2370` | **INDIRECT** | `(stack, 0xffffffffffffdfd8, 4)` | `(stack, 0xffffffffffffdfd8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x14a2370` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x14a2370` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x14a2370` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x14a2370` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x14a2370` | **INDIRECT** | `(stack, 0xffffffffffffdfdc, 1)` | `(stack, 0xffffffffffffdfdc, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x14a2370` | **INDIRECT** | `(stack, 0xffffffffffffdfe0, 4)` | `(stack, 0xffffffffffffdfe0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x14a2370` | **INDIRECT** | `(stack, 0xffffffffffffdfe4, 4)` | `(stack, 0xffffffffffffdfe4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x14a2370` | **INDIRECT** | `(stack, 0xffffffffffffdfe8, 4)` | `(stack, 0xffffffffffffdfe8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x14a2370` | **INDIRECT** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x14a2370` | **INDIRECT** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x14a2370` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 1)` | `(stack, 0xffffffffffffefdc, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x14a2370` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x14a2370` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x14a2370` | **INDIRECT** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x14a2370` | **INDIRECT** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x14a237c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 163 | `0x14a2383` | **CBRANCH** | `` | `(ram, 0x14a23b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x14a2387` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffdfd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x14a238e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x14a2399` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8d516c24, 4), (stack, 0xffffffffffffdfd4, 4), (...` | Indirect (virtual/computed) function call |
| 167 | `0x14a2399` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x14a2399` | **INDIRECT** | `(stack, 0xffffffffffffdfcc, 4)` | `(stack, 0xffffffffffffdfcc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x14a2399` | **INDIRECT** | `(stack, 0xffffffffffffdfd0, 4)` | `(stack, 0xffffffffffffdfd0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x14a2399` | **INDIRECT** | `(stack, 0xffffffffffffdfd4, 4)` | `(stack, 0xffffffffffffdfd4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x14a2399` | **INDIRECT** | `(stack, 0xffffffffffffdfd8, 4)` | `(stack, 0xffffffffffffdfd8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x14a2399` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x14a2399` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x14a2399` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x14a2399` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x14a2399` | **INDIRECT** | `(stack, 0xffffffffffffdfdc, 1)` | `(stack, 0xffffffffffffdfdc, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x14a2399` | **INDIRECT** | `(stack, 0xffffffffffffdfe0, 4)` | `(stack, 0xffffffffffffdfe0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x14a2399` | **INDIRECT** | `(stack, 0xffffffffffffdfe4, 4)` | `(stack, 0xffffffffffffdfe4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x14a2399` | **INDIRECT** | `(stack, 0xffffffffffffdfe8, 4)` | `(stack, 0xffffffffffffdfe8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x14a2399` | **INDIRECT** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x14a2399` | **INDIRECT** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x14a2399` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 1)` | `(stack, 0xffffffffffffefdc, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x14a2399` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x14a2399` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x14a2399` | **INDIRECT** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x14a2399` | **INDIRECT** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x14a239f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x14a23a1` | **CBRANCH** | `` | `(ram, 0x14a23a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x14a23a8` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x14a23af` | **BRANCH** | `` | `(ram, 0x14a23c4, 1)` | Unconditional jump to target address |
| | | | | | |
| 191 | `0x14a23c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 192 | `0x14a23c4` | **MULTIEQUAL** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (ram, 0x41c5d4, 4), (ram, 0x41c5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x14a23c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfcc, 4)` | `(stack, 0xffffffffffffdfcc, 4), (stack, 0xffffffffffffdfc...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x14a23c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfd0, 4)` | `(stack, 0xffffffffffffdfd0, 4), (stack, 0xffffffffffffdfd...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x14a23c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfd4, 4)` | `(stack, 0xffffffffffffdfd4, 4), (stack, 0xffffffffffffdfd...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x14a23c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfd8, 4)` | `(stack, 0xffffffffffffdfd8, 4), (stack, 0xffffffffffffdfd...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x14a23c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x14a23c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x14a23c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x14a23c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x14a23c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfdc, 1)` | `(stack, 0xffffffffffffdfdc, 1), (stack, 0xffffffffffffdfd...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x14a23c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfe0, 4)` | `(stack, 0xffffffffffffdfe0, 4), (stack, 0xffffffffffffdfe...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x14a23c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfe4, 4)` | `(stack, 0xffffffffffffdfe4, 4), (stack, 0xffffffffffffdfe...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x14a23c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfe8, 4)` | `(stack, 0xffffffffffffdfe8, 4), (stack, 0xffffffffffffdfe...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x14a23c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (stack, 0xffffffffffffdfe...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x14a23c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (stack, 0xffffffffffffdff...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x14a23c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffefdc, 1)` | `(stack, 0xffffffffffffefdc, 1), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x14a23c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x14a23c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x14a23c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x14a23c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 212 | `0x14a23c8` | **CBRANCH** | `` | `(ram, 0x14a23d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x14a23ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffdfd8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 214 | `0x14a23d1` | **CBRANCH** | `` | `(ram, 0x14a23d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x14a23fe` | **COPY** | `(stack, 0xffffffffffffdfdc, 1)` | `(stack, 0xffffffffffffefdc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x14a240f` | **COPY** | `(stack, 0xffffffffffffdfe0, 4)` | `(stack, 0xffffffffffffefe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x14a2421` | **COPY** | `(stack, 0xffffffffffffdfe4, 4)` | `(stack, 0xffffffffffffefe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x14a2433` | **COPY** | `(stack, 0xffffffffffffdfe8, 4)` | `(stack, 0xffffffffffffefe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x14a2445` | **COPY** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffefec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x14a2451` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffefdc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 221 | `0x14a2453` | **CBRANCH** | `` | `(ram, 0x14a2466, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x14a245b` | **PTRSUB** | `(register, 0x0, 4)` | `(register, 0x10, 4), (const, 0xffffefe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 223 | `0x14a2464` | **BRANCH** | `` | `(ram, 0x14a2470, 1)` | Unconditional jump to target address |
| | | | | | |
| 224 | `0x14a2466` | **COPY** | `(stack, 0xffffffffffffdfb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x14a2470` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfb0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffdfb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x14a2476` | **PTRSUB** | `(register, 0x4, 4)` | `(register, 0x10, 4), (const, 0xffffdfec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 227 | `0x14a2480` | **PTRSUB** | `(register, 0x8, 4)` | `(register, 0x10, 4), (const, 0xffffdff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 228 | `0x14a2494` | **PTRSUB** | `(register, 0x8, 4)` | `(register, 0x10, 4), (const, 0xffffeff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 229 | `0x14a24a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14a25dc, 8), (stack, 0xffffffffffffdfb0, 4), (sta...` | Direct function call |
| 230 | `0x14a24a9` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x14a24a9` | **INDIRECT** | `(stack, 0xffffffffffffdfcc, 4)` | `(stack, 0xffffffffffffdfcc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x14a24a9` | **INDIRECT** | `(stack, 0xffffffffffffdfd0, 4)` | `(stack, 0xffffffffffffdfd0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x14a24a9` | **INDIRECT** | `(stack, 0xffffffffffffdfd4, 4)` | `(stack, 0xffffffffffffdfd4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x14a24a9` | **INDIRECT** | `(stack, 0xffffffffffffdfd8, 4)` | `(stack, 0xffffffffffffdfd8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x14a24a9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x14a24a9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x14a24a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x14a24a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x14a24a9` | **INDIRECT** | `(stack, 0xffffffffffffdfdc, 1)` | `(stack, 0xffffffffffffdfdc, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x14a24a9` | **INDIRECT** | `(stack, 0xffffffffffffdfe0, 4)` | `(stack, 0xffffffffffffdfe0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x14a24a9` | **INDIRECT** | `(stack, 0xffffffffffffdfe4, 4)` | `(stack, 0xffffffffffffdfe4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x14a24a9` | **INDIRECT** | `(stack, 0xffffffffffffdfe8, 4)` | `(stack, 0xffffffffffffdfe8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x14a24a9` | **INDIRECT** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x14a24a9` | **INDIRECT** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x14a24a9` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 1)` | `(stack, 0xffffffffffffefdc, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x14a24a9` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x14a24a9` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x14a24a9` | **INDIRECT** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x14a24a9` | **INDIRECT** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x14a24ca` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 251 | `0x14a24ce` | **CALL** | `` | `(ram, 0x14b025c, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| 252 | `0x14a24ce` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x14a24ce` | **INDIRECT** | `(stack, 0xffffffffffffdfcc, 4)` | `(stack, 0xffffffffffffdfcc, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x14a24ce` | **INDIRECT** | `(stack, 0xffffffffffffdfd0, 4)` | `(stack, 0xffffffffffffdfd0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x14a24ce` | **INDIRECT** | `(stack, 0xffffffffffffdfd4, 4)` | `(stack, 0xffffffffffffdfd4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x14a24ce` | **INDIRECT** | `(stack, 0xffffffffffffdfd8, 4)` | `(stack, 0xffffffffffffdfd8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x14a24ce` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x14a24ce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x14a24ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x14a24ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x14a24ce` | **INDIRECT** | `(stack, 0xffffffffffffdfdc, 1)` | `(stack, 0xffffffffffffdfdc, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x14a24ce` | **INDIRECT** | `(stack, 0xffffffffffffdfe0, 4)` | `(stack, 0xffffffffffffdfe0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x14a24ce` | **INDIRECT** | `(stack, 0xffffffffffffdfe4, 4)` | `(stack, 0xffffffffffffdfe4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x14a24ce` | **INDIRECT** | `(stack, 0xffffffffffffdfe8, 4)` | `(stack, 0xffffffffffffdfe8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x14a24ce` | **INDIRECT** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x14a24ce` | **INDIRECT** | `(stack, 0xffffffffffffdff0, 4)` | `(register, 0x0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x14a24ce` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 1)` | `(stack, 0xffffffffffffefdc, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x14a24ce` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x14a24ce` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x14a24ce` | **INDIRECT** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x14a24ce` | **INDIRECT** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x14a24dc` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xffffffffffffdfd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x14a24e3` | **CALLIND** | `` | `(const, 0xc4831824, 4), (stack, 0xffffffffffffdfd4, 4)` | Indirect (virtual/computed) function call |
| 274 | `0x14a24e3` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x14a24e3` | **INDIRECT** | `(stack, 0xffffffffffffdfcc, 4)` | `(stack, 0xffffffffffffdfcc, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x14a24e3` | **INDIRECT** | `(stack, 0xffffffffffffdfd0, 4)` | `(stack, 0xffffffffffffdfd0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x14a24e3` | **INDIRECT** | `(stack, 0xffffffffffffdfd4, 4)` | `(stack, 0xffffffffffffdfd4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x14a24e3` | **INDIRECT** | `(stack, 0xffffffffffffdfd8, 4)` | `(stack, 0xffffffffffffdfd8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x14a24e3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x14a24e3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x14a24e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x14a24e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x14a24e3` | **INDIRECT** | `(stack, 0xffffffffffffdfdc, 1)` | `(stack, 0xffffffffffffdfdc, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x14a24e3` | **INDIRECT** | `(stack, 0xffffffffffffdfe0, 4)` | `(stack, 0xffffffffffffdfe0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x14a24e3` | **INDIRECT** | `(stack, 0xffffffffffffdfe4, 4)` | `(stack, 0xffffffffffffdfe4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x14a24e3` | **INDIRECT** | `(stack, 0xffffffffffffdfe8, 4)` | `(stack, 0xffffffffffffdfe8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x14a24e3` | **INDIRECT** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x14a24e3` | **INDIRECT** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x14a24e3` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 1)` | `(stack, 0xffffffffffffefdc, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x14a24e3` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x14a24e3` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x14a24e3` | **INDIRECT** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x14a24e3` | **INDIRECT** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x14a24f2` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffdfec, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 295 | `0x14a24f8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 296 | `0x14a24fc` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffdfcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 297 | `0x14a2507` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffdfdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 298 | `0x14a2512` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x4c8d5020, 4), (stack, 0xffffffffffffffdc, 4), (...` | Indirect (virtual/computed) function call |
| 299 | `0x14a2512` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x14a2512` | **INDIRECT** | `(stack, 0xffffffffffffdfcc, 4)` | `(stack, 0xffffffffffffdfcc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x14a2512` | **INDIRECT** | `(stack, 0xffffffffffffdfd0, 4)` | `(stack, 0xffffffffffffdfd0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x14a2512` | **INDIRECT** | `(stack, 0xffffffffffffdfd4, 4)` | `(stack, 0xffffffffffffdfd4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x14a2512` | **INDIRECT** | `(stack, 0xffffffffffffdfd8, 4)` | `(stack, 0xffffffffffffdfd8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x14a2512` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x14a2512` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x14a2512` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x14a2512` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x14a2512` | **INDIRECT** | `(stack, 0xffffffffffffdfdc, 1)` | `(stack, 0xffffffffffffdfdc, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x14a2512` | **INDIRECT** | `(stack, 0xffffffffffffdfe0, 4)` | `(stack, 0xffffffffffffdfe0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x14a2512` | **INDIRECT** | `(stack, 0xffffffffffffdfe4, 4)` | `(stack, 0xffffffffffffdfe4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x14a2512` | **INDIRECT** | `(stack, 0xffffffffffffdfe8, 4)` | `(stack, 0xffffffffffffdfe8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x14a2512` | **INDIRECT** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x14a2512` | **INDIRECT** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x14a2512` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 1)` | `(stack, 0xffffffffffffefdc, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x14a2512` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x14a2512` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x14a2512` | **INDIRECT** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x14a2512` | **INDIRECT** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 319 | `0x14a251b` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x244e8d00, 4)` | Indirect (virtual/computed) function call |
| 320 | `0x14a251b` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x14a251b` | **INDIRECT** | `(stack, 0xffffffffffffdfcc, 4)` | `(stack, 0xffffffffffffdfcc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x14a251b` | **INDIRECT** | `(stack, 0xffffffffffffdfd0, 4)` | `(stack, 0xffffffffffffdfd0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x14a251b` | **INDIRECT** | `(stack, 0xffffffffffffdfd4, 4)` | `(stack, 0xffffffffffffdfd4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x14a251b` | **INDIRECT** | `(stack, 0xffffffffffffdfd8, 4)` | `(stack, 0xffffffffffffdfd8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x14a251b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x14a251b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x14a251b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x14a251b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x14a251b` | **INDIRECT** | `(stack, 0xffffffffffffdfdc, 1)` | `(stack, 0xffffffffffffdfdc, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x14a251b` | **INDIRECT** | `(stack, 0xffffffffffffdfe0, 4)` | `(stack, 0xffffffffffffdfe0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x14a251b` | **INDIRECT** | `(stack, 0xffffffffffffdfe4, 4)` | `(stack, 0xffffffffffffdfe4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x14a251b` | **INDIRECT** | `(stack, 0xffffffffffffdfe8, 4)` | `(stack, 0xffffffffffffdfe8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x14a251b` | **INDIRECT** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x14a251b` | **INDIRECT** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x14a251b` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 1)` | `(stack, 0xffffffffffffefdc, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x14a251b` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x14a251b` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x14a251b` | **INDIRECT** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x14a251b` | **INDIRECT** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 340 | `0x14a2527` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 341 | `0x14a252b` | **CBRANCH** | `` | `(ram, 0x14a2591, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x14a252d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3e5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 343 | `0x14a2537` | **CBRANCH** | `` | `(ram, 0x14a2591, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x14a253d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffdfd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 345 | `0x14a2546` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xf9c6e852, 4), (const, 0x2, 4), (unique, 0x6800,...` | Indirect (virtual/computed) function call |
| 346 | `0x14a2546` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x14a2546` | **INDIRECT** | `(stack, 0xffffffffffffdfcc, 4)` | `(stack, 0xffffffffffffdfcc, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x14a2546` | **INDIRECT** | `(stack, 0xffffffffffffdfd0, 4)` | `(stack, 0xffffffffffffdfd0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x14a2546` | **INDIRECT** | `(stack, 0xffffffffffffdfd4, 4)` | `(stack, 0xffffffffffffdfd4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x14a2546` | **INDIRECT** | `(stack, 0xffffffffffffdfd8, 4)` | `(stack, 0xffffffffffffdfd8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x14a2546` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x14a2546` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x14a2546` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x14a2546` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x14a2546` | **INDIRECT** | `(stack, 0xffffffffffffdfdc, 1)` | `(stack, 0xffffffffffffdfdc, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x14a2546` | **INDIRECT** | `(stack, 0xffffffffffffdfe0, 4)` | `(stack, 0xffffffffffffdfe0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x14a2546` | **INDIRECT** | `(stack, 0xffffffffffffdfe4, 4)` | `(stack, 0xffffffffffffdfe4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x14a2546` | **INDIRECT** | `(stack, 0xffffffffffffdfe8, 4)` | `(stack, 0xffffffffffffdfe8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x14a2546` | **INDIRECT** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x14a2546` | **INDIRECT** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x14a2546` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 1)` | `(stack, 0xffffffffffffefdc, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x14a2546` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x14a2546` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x14a2546` | **INDIRECT** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x14a2546` | **INDIRECT** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 366 | `0x14a2552` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 367 | `0x14a2559` | **CBRANCH** | `` | `(ram, 0x14a2584, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x14a255d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffdfd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 369 | `0x14a2564` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 370 | `0x14a256f` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8d516c24, 4), (stack, 0xffffffffffffdfd4, 4), (...` | Indirect (virtual/computed) function call |
| 371 | `0x14a256f` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x14a256f` | **INDIRECT** | `(stack, 0xffffffffffffdfcc, 4)` | `(stack, 0xffffffffffffdfcc, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x14a256f` | **INDIRECT** | `(stack, 0xffffffffffffdfd0, 4)` | `(stack, 0xffffffffffffdfd0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x14a256f` | **INDIRECT** | `(stack, 0xffffffffffffdfd4, 4)` | `(stack, 0xffffffffffffdfd4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x14a256f` | **INDIRECT** | `(stack, 0xffffffffffffdfd8, 4)` | `(stack, 0xffffffffffffdfd8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x14a256f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x14a256f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x14a256f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x14a256f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x14a256f` | **INDIRECT** | `(stack, 0xffffffffffffdfdc, 1)` | `(stack, 0xffffffffffffdfdc, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x14a256f` | **INDIRECT** | `(stack, 0xffffffffffffdfe0, 4)` | `(stack, 0xffffffffffffdfe0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x14a256f` | **INDIRECT** | `(stack, 0xffffffffffffdfe4, 4)` | `(stack, 0xffffffffffffdfe4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x14a256f` | **INDIRECT** | `(stack, 0xffffffffffffdfe8, 4)` | `(stack, 0xffffffffffffdfe8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x14a256f` | **INDIRECT** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x14a256f` | **INDIRECT** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x14a256f` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 1)` | `(stack, 0xffffffffffffefdc, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x14a256f` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x14a256f` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x14a256f` | **INDIRECT** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x14a256f` | **INDIRECT** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 391 | `0x14a2575` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 392 | `0x14a2577` | **CBRANCH** | `` | `(ram, 0x14a257b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x14a257b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x14a2582` | **BRANCH** | `` | `(ram, 0x14a2591, 1)` | Unconditional jump to target address |
| | | | | | |
| 395 | `0x14a2591` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 396 | `0x14a2591` | **MULTIEQUAL** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (ram, 0x41c5d4, 4), (ram, 0x41c5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x14a2591` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfcc, 4)` | `(stack, 0xffffffffffffdfcc, 4), (stack, 0xffffffffffffdfc...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x14a2591` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfd0, 4)` | `(stack, 0xffffffffffffdfd0, 4), (stack, 0xffffffffffffdfd...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x14a2591` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfd4, 4)` | `(stack, 0xffffffffffffdfd4, 4), (stack, 0xffffffffffffdfd...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x14a2591` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfd8, 4)` | `(stack, 0xffffffffffffdfd8, 4), (stack, 0xffffffffffffdfd...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x14a2591` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x14a2591` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x14a2591` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x14a2591` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x14a2591` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfdc, 1)` | `(stack, 0xffffffffffffdfdc, 1), (stack, 0xffffffffffffdfd...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x14a2591` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfe0, 4)` | `(stack, 0xffffffffffffdfe0, 4), (stack, 0xffffffffffffdfe...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x14a2591` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfe4, 4)` | `(stack, 0xffffffffffffdfe4, 4), (stack, 0xffffffffffffdfe...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x14a2591` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfe8, 4)` | `(stack, 0xffffffffffffdfe8, 4), (stack, 0xffffffffffffdfe...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x14a2591` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (stack, 0xffffffffffffdfe...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x14a2591` | **MULTIEQUAL** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (stack, 0xffffffffffffdff...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x14a2591` | **MULTIEQUAL** | `(stack, 0xffffffffffffefdc, 1)` | `(stack, 0xffffffffffffefdc, 1), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x14a2591` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x14a2591` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x14a2591` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x14a2591` | **MULTIEQUAL** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 416 | `0x14a2595` | **CBRANCH** | `` | `(ram, 0x14a25a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x14a259a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffdfc...` | Integer inequality comparison (!=) |
| | | | | | |
| 418 | `0x14a25a0` | **CBRANCH** | `` | `(ram, 0x14a25a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x14a25a9` | **MULTIEQUAL** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (ram, 0x41c5d4, 4), (ram, 0x41c5d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x14a25a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfd0, 4)` | `(stack, 0xffffffffffffdfd0, 4), (stack, 0xffffffffffffdfd...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x14a25a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfd4, 4)` | `(stack, 0xffffffffffffdfd4, 4), (stack, 0xffffffffffffdfd...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x14a25a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x14a25a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x14a25a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x14a25a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x14a25a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfdc, 1)` | `(stack, 0xffffffffffffdfdc, 1), (stack, 0xffffffffffffdfd...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x14a25a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfe0, 4)` | `(stack, 0xffffffffffffdfe0, 4), (stack, 0xffffffffffffdfe...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x14a25a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfe4, 4)` | `(stack, 0xffffffffffffdfe4, 4), (stack, 0xffffffffffffdfe...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x14a25a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfe8, 4)` | `(stack, 0xffffffffffffdfe8, 4), (stack, 0xffffffffffffdfe...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x14a25a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (stack, 0xffffffffffffdfe...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x14a25a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (stack, 0xffffffffffffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 432 | `0x14a25b0` | **CALLIND** | `` | `(const, 0xc483204e, 4), (stack, 0xffffffffffffdfd4, 4)` | Indirect (virtual/computed) function call |
| 433 | `0x14a25b0` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x14a25b0` | **INDIRECT** | `(stack, 0xffffffffffffdfd0, 4)` | `(stack, 0xffffffffffffdfd0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x14a25b0` | **INDIRECT** | `(stack, 0xffffffffffffdfd4, 4)` | `(stack, 0xffffffffffffdfd4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x14a25b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x14a25b0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x14a25b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x14a25b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x14a25b0` | **INDIRECT** | `(stack, 0xffffffffffffdfdc, 1)` | `(stack, 0xffffffffffffdfdc, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x14a25b0` | **INDIRECT** | `(stack, 0xffffffffffffdfe0, 4)` | `(stack, 0xffffffffffffdfe0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x14a25b0` | **INDIRECT** | `(stack, 0xffffffffffffdfe4, 4)` | `(stack, 0xffffffffffffdfe4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x14a25b0` | **INDIRECT** | `(stack, 0xffffffffffffdfe8, 4)` | `(stack, 0xffffffffffffdfe8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x14a25b0` | **INDIRECT** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x14a25b0` | **INDIRECT** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 446 | `0x14a25ba` | **CALLIND** | `` | `(const, 0x24448d56, 4), (stack, 0xffffffffffffffdc, 4)` | Indirect (virtual/computed) function call |
| 447 | `0x14a25ba` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x14a25ba` | **INDIRECT** | `(stack, 0xffffffffffffdfd0, 4)` | `(stack, 0xffffffffffffdfd0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x14a25ba` | **INDIRECT** | `(stack, 0xffffffffffffdfd4, 4)` | `(stack, 0xffffffffffffdfd4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x14a25ba` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x14a25ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x14a25ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x14a25ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x14a25ba` | **INDIRECT** | `(stack, 0xffffffffffffdfdc, 1)` | `(stack, 0xffffffffffffdfdc, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x14a25ba` | **INDIRECT** | `(stack, 0xffffffffffffdfe0, 4)` | `(stack, 0xffffffffffffdfe0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x14a25ba` | **INDIRECT** | `(stack, 0xffffffffffffdfe4, 4)` | `(stack, 0xffffffffffffdfe4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x14a25ba` | **INDIRECT** | `(stack, 0xffffffffffffdfe8, 4)` | `(stack, 0xffffffffffffdfe8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x14a25ba` | **INDIRECT** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x14a25ba` | **INDIRECT** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 460 | `0x14a25c4` | **CALLIND** | `` | `(const, 0x287b05c4, 4), (stack, 0xffffffffffffffdc, 4)` | Indirect (virtual/computed) function call |
| 461 | `0x14a25c4` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x14a25c4` | **INDIRECT** | `(stack, 0xffffffffffffdfd0, 4)` | `(stack, 0xffffffffffffdfd0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x14a25c4` | **INDIRECT** | `(stack, 0xffffffffffffdfd4, 4)` | `(stack, 0xffffffffffffdfd4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x14a25c4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x14a25c4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x14a25c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x14a25c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x14a25c4` | **INDIRECT** | `(stack, 0xffffffffffffdfdc, 1)` | `(stack, 0xffffffffffffdfdc, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x14a25c4` | **INDIRECT** | `(stack, 0xffffffffffffdfe0, 4)` | `(stack, 0xffffffffffffdfe0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x14a25c4` | **INDIRECT** | `(stack, 0xffffffffffffdfe4, 4)` | `(stack, 0xffffffffffffdfe4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x14a25c4` | **INDIRECT** | `(stack, 0xffffffffffffdfe8, 4)` | `(stack, 0xffffffffffffdfe8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x14a25c4` | **INDIRECT** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x14a25c4` | **INDIRECT** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 474 | `0x14a25ce` | **CALLIND** | `` | `(const, 0xc483204e, 4), (stack, 0xffffffffffffffdc, 4)` | Indirect (virtual/computed) function call |
| 475 | `0x14a25ce` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x14a25ce` | **INDIRECT** | `(stack, 0xffffffffffffdfd0, 4)` | `(stack, 0xffffffffffffdfd0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x14a25ce` | **INDIRECT** | `(stack, 0xffffffffffffdfd4, 4)` | `(stack, 0xffffffffffffdfd4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x14a25ce` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x14a25ce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x14a25ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x14a25ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x14a25ce` | **INDIRECT** | `(stack, 0xffffffffffffdfdc, 1)` | `(stack, 0xffffffffffffdfdc, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x14a25ce` | **INDIRECT** | `(stack, 0xffffffffffffdfe0, 4)` | `(stack, 0xffffffffffffdfe0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x14a25ce` | **INDIRECT** | `(stack, 0xffffffffffffdfe4, 4)` | `(stack, 0xffffffffffffdfe4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x14a25ce` | **INDIRECT** | `(stack, 0xffffffffffffdfe8, 4)` | `(stack, 0xffffffffffffdfe8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x14a25ce` | **INDIRECT** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x14a25ce` | **INDIRECT** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 488 | `0x14a25d7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 489 | `0x14a25d7` | **COPY** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |