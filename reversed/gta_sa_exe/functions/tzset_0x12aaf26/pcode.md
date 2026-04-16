# P-code Listing: `__tzset`

> **Function:** `__tzset` | **Entry:** `0x12aaf26` | **Total ops:** 707

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_getenv` | `0x12ad149` | — | [method.md](../getenv_0x12ad149/method.md) | No |
| `_strcmp` | `0x115ce50` | — | [method.md](../strcmp_0x115ce50/method.md) | No |
| `_free` | `0x115b39d` | — | [method.md](../free_0x115b39d/method.md) | No |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `_strncpy` | `0x115d310` | — | [method.md](../strncpy_0x115d310/method.md) | No |
| `_atol` | `0x115d2aa` | — | [method.md](../atol_0x115d2aa/method.md) | No |
| `?` | `(ram, 0x15577f2, 4)` | — | — | Yes |
| `?` | `(ram, 0x155770a, 4)` | — | — | Yes |
| `?` | `(unique, 0x10000206, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| long | long | — |
| typedef size_t uint | typedef size_t uint | — |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1535d10` | `PTR_DAT_01535d10` | write | `.data` | mutable / BSS | — | [code.c](../../data/globals/PTR_DAT_01535d10/code.c) | [references.md](../../data/globals/PTR_DAT_01535d10/references.md) |
| `0x1535d14` | `PTR_DAT_01535d14` | write | `.data` | mutable / BSS | — | [code.c](../../data/globals/PTR_DAT_01535d14/code.c) | [references.md](../../data/globals/PTR_DAT_01535d14/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12aaf26` | **COPY** | `(unique, 0x10000202, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12aaf2b` | **COPY** | `(ram, 0x1535c70, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x12aaf32` | **COPY** | `(ram, 0x1535c64, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x12aaf4c` | **COPY** | `(ram, 0x1422de4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x12aaf52` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ad149, 8), (unique, 0x100001f6, 4)` | Direct function call |
| 5 | `0x12aaf52` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x12aaf52` | **INDIRECT** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x12aaf52` | **INDIRECT** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x12aaf52` | **INDIRECT** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x12aaf52` | **INDIRECT** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x12aaf52` | **INDIRECT** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x12aaf52` | **INDIRECT** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x12aaf52` | **INDIRECT** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x12aaf52` | **INDIRECT** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x12aaf52` | **INDIRECT** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x12aaf52` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x12aaf52` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x12aaf52` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x12aaf52` | **INDIRECT** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x12aaf52` | **INDIRECT** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x12aaf52` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x12aaf52` | **INDIRECT** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x12aaf52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x12aaf52` | **PTRSUB** | `(unique, 0x100001f6, 4)` | `(const, 0x0, 4), (const, 0x154f25c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x12aaf59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x12aaf5c` | **CBRANCH** | `` | `(ram, 0x12ab07f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x12aaf62` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 27 | `0x12aaf62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x12aaf64` | **CBRANCH** | `` | `(ram, 0x12ab07f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x12aaf6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422de8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x12aaf71` | **CBRANCH** | `` | `(ram, 0x12aaf94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x12aaf75` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115ce50, 8), (register, 0x0, 4), (ram, 0x1422de8, 4)` | Direct function call |
| 32 | `0x12aaf75` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x12aaf75` | **INDIRECT** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x12aaf75` | **INDIRECT** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x12aaf75` | **INDIRECT** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x12aaf75` | **INDIRECT** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x12aaf75` | **INDIRECT** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x12aaf75` | **INDIRECT** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x12aaf75` | **INDIRECT** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x12aaf75` | **INDIRECT** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x12aaf75` | **INDIRECT** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x12aaf75` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x12aaf75` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x12aaf75` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x12aaf75` | **INDIRECT** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x12aaf75` | **INDIRECT** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x12aaf75` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x12aaf75` | **INDIRECT** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x12aaf7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x12aaf7e` | **CBRANCH** | `` | `(ram, 0x12ab174, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x12aaf89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422de8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x12aaf8b` | **CBRANCH** | `` | `(ram, 0x12aaf94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x12aaf8e` | **CALL** | `` | `(ram, 0x115b39d, 8), (ram, 0x1422de8, 4)` | Direct function call |
| 54 | `0x12aaf8e` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x12aaf8e` | **INDIRECT** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x12aaf8e` | **INDIRECT** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x12aaf8e` | **INDIRECT** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x12aaf8e` | **INDIRECT** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x12aaf8e` | **INDIRECT** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x12aaf8e` | **INDIRECT** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x12aaf8e` | **INDIRECT** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x12aaf8e` | **INDIRECT** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x12aaf8e` | **INDIRECT** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x12aaf8e` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x12aaf8e` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x12aaf8e` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x12aaf8e` | **INDIRECT** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x12aaf8e` | **INDIRECT** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x12aaf8e` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x12aaf8e` | **INDIRECT** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x12aaf94` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4), (ram, 0x1422878...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x12aaf94` | **MULTIEQUAL** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (ram, 0x1422d38, 4), (ram, 0x1422d38...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x12aaf94` | **MULTIEQUAL** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (ram, 0x1422d7e, 2), (ram, 0x1422d7e...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x12aaf94` | **MULTIEQUAL** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (ram, 0x1422d8c, 4), (ram, 0x1422d8c...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x12aaf94` | **MULTIEQUAL** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (ram, 0x1422dd2, 2), (ram, 0x1422dd2...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x12aaf94` | **MULTIEQUAL** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (ram, 0x1422de0, 4), (ram, 0x1422de0...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x12aaf94` | **MULTIEQUAL** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (ram, 0x1422de4, 4), (ram, 0x1422de4...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x12aaf94` | **MULTIEQUAL** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4), (ram, 0x1422de8, 4), (ram, 0x1422de8...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x12aaf94` | **MULTIEQUAL** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (ram, 0x1535c64, 4), (ram, 0x1535c64...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x12aaf94` | **MULTIEQUAL** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (ram, 0x1535c70, 4), (ram, 0x1535c70...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x12aaf94` | **MULTIEQUAL** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (ram, 0x1535c80, 4), (ram, 0x1535c80...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x12aaf94` | **MULTIEQUAL** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (ram, 0x1535c84, 4), (ram, 0x1535c84...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x12aaf94` | **MULTIEQUAL** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (ram, 0x1535c88, 4), (ram, 0x1535c88...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x12aaf94` | **MULTIEQUAL** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (ram, 0x1535d10, 4), (ram, 0x1535d10...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x12aaf94` | **MULTIEQUAL** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (ram, 0x1535d14, 4), (ram, 0x1535d14...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x12aaf94` | **MULTIEQUAL** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (ram, 0x155770a, 4), (ram, 0x155770a...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x12aaf94` | **MULTIEQUAL** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (ram, 0x15577f2, 4), (ram, 0x15577f2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x12aaf95` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (register, 0x0, 4)` | Direct function call |
| 89 | `0x12aaf95` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x12aaf95` | **INDIRECT** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x12aaf95` | **INDIRECT** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x12aaf95` | **INDIRECT** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x12aaf95` | **INDIRECT** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x12aaf95` | **INDIRECT** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x12aaf95` | **INDIRECT** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x12aaf95` | **INDIRECT** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x12aaf95` | **INDIRECT** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x12aaf95` | **INDIRECT** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x12aaf95` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x12aaf95` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x12aaf95` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x12aaf95` | **INDIRECT** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x12aaf95` | **INDIRECT** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x12aaf95` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x12aaf95` | **INDIRECT** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x12aaf9a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 107 | `0x12aaf9c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (register, 0x0, 4)` | Direct function call |
| 108 | `0x12aaf9c` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x12aaf9c` | **INDIRECT** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x12aaf9c` | **INDIRECT** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x12aaf9c` | **INDIRECT** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x12aaf9c` | **INDIRECT** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x12aaf9c` | **INDIRECT** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x12aaf9c` | **INDIRECT** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x12aaf9c` | **INDIRECT** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x12aaf9c` | **INDIRECT** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x12aaf9c` | **INDIRECT** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x12aaf9c` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x12aaf9c` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x12aaf9c` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x12aaf9c` | **INDIRECT** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x12aaf9c` | **INDIRECT** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x12aaf9c` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x12aaf9c` | **INDIRECT** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x12aafa1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x12aafaa` | **CBRANCH** | `` | `(ram, 0x12ab174, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x12aafb2` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 128 | `0x12aafb2` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x12aafb2` | **INDIRECT** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x12aafb2` | **INDIRECT** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x12aafb2` | **INDIRECT** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x12aafb2` | **INDIRECT** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x12aafb2` | **INDIRECT** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x12aafb2` | **INDIRECT** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x12aafb2` | **INDIRECT** | `(ram, 0x1422de8, 4)` | `(register, 0x0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x12aafb2` | **INDIRECT** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x12aafb2` | **INDIRECT** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x12aafb2` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x12aafb2` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x12aafb2` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x12aafb2` | **INDIRECT** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x12aafb2` | **INDIRECT** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x12aafb2` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x12aafb2` | **INDIRECT** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x12aafc0` | **CALL** | `` | `(ram, 0x115d310, 8), (ram, 0x1535d10, 4), (register, 0x0,...` | Direct function call |
| 146 | `0x12aafc0` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x12aafc0` | **INDIRECT** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x12aafc0` | **INDIRECT** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x12aafc0` | **INDIRECT** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x12aafc0` | **INDIRECT** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x12aafc0` | **INDIRECT** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x12aafc0` | **INDIRECT** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x12aafc0` | **INDIRECT** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x12aafc0` | **INDIRECT** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x12aafc0` | **INDIRECT** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x12aafc0` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x12aafc0` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x12aafc0` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x12aafc0` | **INDIRECT** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x12aafc0` | **INDIRECT** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x12aafc0` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x12aafc0` | **INDIRECT** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x12aafca` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x12aafd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x1535d10, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 165 | `0x12aafd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 166 | `0x12aafd0` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x12aafd0` | **INDIRECT** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x12aafd0` | **INDIRECT** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x12aafd0` | **INDIRECT** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x12aafd0` | **INDIRECT** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x12aafd0` | **INDIRECT** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x12aafd0` | **INDIRECT** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x12aafd0` | **INDIRECT** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x12aafd0` | **INDIRECT** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x12aafd0` | **INDIRECT** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x12aafd0` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x12aafd0` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x12aafd0` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x12aafd0` | **INDIRECT** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x12aafd0` | **INDIRECT** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x12aafd0` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x12aafd0` | **INDIRECT** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x12aafd3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 184 | `0x12aafd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x12aafd6` | **CBRANCH** | `` | `(ram, 0x12aafe0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x12aafdf` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x12aafe0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x12aafe1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d2aa, 8), (register, 0x18, 4)` | Direct function call |
| 189 | `0x12aafe1` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x12aafe1` | **INDIRECT** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x12aafe1` | **INDIRECT** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x12aafe1` | **INDIRECT** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x12aafe1` | **INDIRECT** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x12aafe1` | **INDIRECT** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x12aafe1` | **INDIRECT** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x12aafe1` | **INDIRECT** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x12aafe1` | **INDIRECT** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x12aafe1` | **INDIRECT** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x12aafe1` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x12aafe1` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x12aafe1` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x12aafe1` | **INDIRECT** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x12aafe1` | **INDIRECT** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x12aafe1` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x12aafe1` | **INDIRECT** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x12aafe6` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe10, 4)` | Integer multiplication |
| | | | | | |
| 207 | `0x12aaff2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 208 | `0x12aaff2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x12aaff4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 210 | `0x12aaff6` | **CBRANCH** | `` | `(ram, 0x12ab000, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x12aaffa` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x2f, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 212 | `0x12aaffa` | **CBRANCH** | `` | `(ram, 0x12ab003, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x12aaffe` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x3a, 1)` | Signed integer less-than (<) |
| 214 | `0x12aaffe` | **CBRANCH** | `` | `(ram, 0x12ab003, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x12ab000` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x12ab001` | **BRANCH** | `` | `(ram, 0x12aaff2, 1)` | Unconditional jump to target address |
| | | | | | |
| 217 | `0x12ab003` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 218 | `0x12ab003` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x12ab006` | **CBRANCH** | `` | `(ram, 0x12ab046, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x12ab008` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x12ab00a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d2aa, 8), (register, 0x18, 4)` | Direct function call |
| 222 | `0x12ab00a` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x12ab00a` | **INDIRECT** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x12ab00a` | **INDIRECT** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x12ab00a` | **INDIRECT** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x12ab00a` | **INDIRECT** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x12ab00a` | **INDIRECT** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x12ab00a` | **INDIRECT** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x12ab00a` | **INDIRECT** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x12ab00a` | **INDIRECT** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x12ab00a` | **INDIRECT** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x12ab00a` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(register, 0x0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x12ab00a` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x12ab00a` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x12ab00a` | **INDIRECT** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x12ab00a` | **INDIRECT** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x12ab00a` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x12ab00a` | **INDIRECT** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x12ab00f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 240 | `0x12ab012` | **INT_ADD** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 241 | `0x12ab019` | **BRANCH** | `` | `(ram, 0x12ab020, 1)` | Unconditional jump to target address |
| | | | | | |
| 242 | `0x12ab01d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x3a, 1)` | Signed integer less-than (<) |
| 243 | `0x12ab01d` | **CBRANCH** | `` | `(ram, 0x12ab026, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x12ab01f` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x12ab020` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 246 | `0x12ab020` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 247 | `0x12ab024` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x2f, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 248 | `0x12ab024` | **CBRANCH** | `` | `(ram, 0x12ab01b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x12ab026` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 250 | `0x12ab026` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 251 | `0x12ab029` | **CBRANCH** | `` | `(ram, 0x12ab046, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x12ab02b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x12ab02d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d2aa, 8), (register, 0x18, 4)` | Direct function call |
| 254 | `0x12ab02d` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x12ab02d` | **INDIRECT** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x12ab02d` | **INDIRECT** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x12ab02d` | **INDIRECT** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x12ab02d` | **INDIRECT** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x12ab02d` | **INDIRECT** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x12ab02d` | **INDIRECT** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x12ab02d` | **INDIRECT** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x12ab02d` | **INDIRECT** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x12ab02d` | **INDIRECT** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x12ab02d` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x12ab02d` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x12ab02d` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x12ab02d` | **INDIRECT** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x12ab02d` | **INDIRECT** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x12ab02d` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x12ab02d` | **INDIRECT** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x12ab032` | **INT_ADD** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 272 | `0x12ab039` | **BRANCH** | `` | `(ram, 0x12ab040, 1)` | Unconditional jump to target address |
| | | | | | |
| 273 | `0x12ab03d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x3a, 1)` | Signed integer less-than (<) |
| 274 | `0x12ab03d` | **CBRANCH** | `` | `(ram, 0x12ab046, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x12ab03f` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x12ab040` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 277 | `0x12ab040` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 278 | `0x12ab044` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x2f, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 279 | `0x12ab044` | **CBRANCH** | `` | `(ram, 0x12ab03b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x12ab046` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x12ab046` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4), (ram, 0x1422878...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x12ab046` | **MULTIEQUAL** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (ram, 0x1422d38, 4), (ram, 0x1422d38...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x12ab046` | **MULTIEQUAL** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (ram, 0x1422d7e, 2), (ram, 0x1422d7e...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x12ab046` | **MULTIEQUAL** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (ram, 0x1422d8c, 4), (ram, 0x1422d8c...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x12ab046` | **MULTIEQUAL** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (ram, 0x1422dd2, 2), (ram, 0x1422dd2...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x12ab046` | **MULTIEQUAL** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (ram, 0x1422de0, 4), (ram, 0x1422de0...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x12ab046` | **MULTIEQUAL** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (ram, 0x1422de4, 4), (ram, 0x1422de4...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x12ab046` | **MULTIEQUAL** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4), (ram, 0x1422de8, 4), (ram, 0x1422de8...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x12ab046` | **MULTIEQUAL** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (ram, 0x1535c64, 4), (ram, 0x1535c64...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x12ab046` | **MULTIEQUAL** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (ram, 0x1535c70, 4), (ram, 0x1535c70...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x12ab046` | **MULTIEQUAL** | `(ram, 0x1535c80, 4)` | `(register, 0x0, 4), (ram, 0x1535c80, 4), (ram, 0x1535c80,...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x12ab046` | **MULTIEQUAL** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (ram, 0x1535c88, 4), (ram, 0x1535c88...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x12ab046` | **MULTIEQUAL** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (ram, 0x1535d10, 4), (ram, 0x1535d10...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x12ab046` | **MULTIEQUAL** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (ram, 0x1535d14, 4), (ram, 0x1535d14...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x12ab046` | **MULTIEQUAL** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (ram, 0x155770a, 4), (ram, 0x155770a...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x12ab046` | **MULTIEQUAL** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (ram, 0x15577f2, 4), (ram, 0x15577f2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 297 | `0x12ab049` | **CBRANCH** | `` | `(ram, 0x12ab051, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x12ab04b` | **INT_2COMP** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 299 | `0x12ab051` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 300 | `0x12ab051` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 301 | `0x12ab051` | **MULTIEQUAL** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (ram, 0x1535c80, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 302 | `0x12ab054` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 303 | `0x12ab05b` | **CBRANCH** | `` | `(ram, 0x12ab16d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x12ab06a` | **CALL** | `` | `(ram, 0x115d310, 8), (ram, 0x1535d14, 4), (register, 0x18...` | Direct function call |
| 305 | `0x12ab06a` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x12ab06a` | **INDIRECT** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x12ab06a` | **INDIRECT** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x12ab06a` | **INDIRECT** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x12ab06a` | **INDIRECT** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x12ab06a` | **INDIRECT** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x12ab06a` | **INDIRECT** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x12ab06a` | **INDIRECT** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x12ab06a` | **INDIRECT** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x12ab06a` | **INDIRECT** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x12ab06a` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x12ab06a` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(register, 0x0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x12ab06a` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x12ab06a` | **INDIRECT** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x12ab06a` | **INDIRECT** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x12ab06a` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x12ab06a` | **INDIRECT** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x12ab077` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x1535d14, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 323 | `0x12ab077` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 324 | `0x12ab077` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x12ab077` | **INDIRECT** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x12ab077` | **INDIRECT** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x12ab077` | **INDIRECT** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x12ab077` | **INDIRECT** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x12ab077` | **INDIRECT** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x12ab077` | **INDIRECT** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x12ab077` | **INDIRECT** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x12ab077` | **INDIRECT** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x12ab077` | **INDIRECT** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x12ab077` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x12ab077` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x12ab077` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x12ab077` | **INDIRECT** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x12ab077` | **INDIRECT** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x12ab077` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x12ab077` | **INDIRECT** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 341 | `0x12ab084` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422de8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 342 | `0x12ab086` | **CBRANCH** | `` | `(ram, 0x12ab095, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x12ab089` | **CALL** | `` | `(ram, 0x115b39d, 8), (ram, 0x1422de8, 4)` | Direct function call |
| 344 | `0x12ab089` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x12ab089` | **INDIRECT** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x12ab089` | **INDIRECT** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x12ab089` | **INDIRECT** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x12ab089` | **INDIRECT** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x12ab089` | **INDIRECT** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x12ab089` | **INDIRECT** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x12ab089` | **INDIRECT** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x12ab089` | **INDIRECT** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x12ab089` | **INDIRECT** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x12ab089` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x12ab089` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x12ab089` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x12ab089` | **INDIRECT** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x12ab089` | **INDIRECT** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x12ab089` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x12ab089` | **INDIRECT** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x12ab089` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x12ab08f` | **COPY** | `(ram, 0x1422de8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x12ab095` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x12ab095` | **MULTIEQUAL** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (ram, 0x1422d38, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x12ab095` | **MULTIEQUAL** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (ram, 0x1422d7e, 2)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x12ab095` | **MULTIEQUAL** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (ram, 0x1422d8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x12ab095` | **MULTIEQUAL** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (ram, 0x1422dd2, 2)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x12ab095` | **MULTIEQUAL** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (ram, 0x1422de0, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x12ab095` | **MULTIEQUAL** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (ram, 0x1422de4, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x12ab095` | **MULTIEQUAL** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4), (ram, 0x1422de8, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x12ab095` | **MULTIEQUAL** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (ram, 0x1535c64, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x12ab095` | **MULTIEQUAL** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (ram, 0x1535c70, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x12ab095` | **MULTIEQUAL** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (ram, 0x1535c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x12ab095` | **MULTIEQUAL** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (ram, 0x1535c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x12ab095` | **MULTIEQUAL** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (ram, 0x1535c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x12ab095` | **MULTIEQUAL** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (ram, 0x1535d10, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x12ab095` | **MULTIEQUAL** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (ram, 0x1535d14, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x12ab095` | **MULTIEQUAL** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (ram, 0x155770a, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x12ab095` | **MULTIEQUAL** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (ram, 0x15577f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x12ab095` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 381 | `0x12ab09a` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15577f2, 4), (unique, 0x100001ea, 4)` | Indirect (virtual/computed) function call |
| 382 | `0x12ab09a` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x12ab09a` | **INDIRECT** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x12ab09a` | **INDIRECT** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x12ab09a` | **INDIRECT** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x12ab09a` | **INDIRECT** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x12ab09a` | **INDIRECT** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x12ab09a` | **INDIRECT** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x12ab09a` | **INDIRECT** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x12ab09a` | **INDIRECT** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x12ab09a` | **INDIRECT** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x12ab09a` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x12ab09a` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x12ab09a` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x12ab09a` | **INDIRECT** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x12ab09a` | **INDIRECT** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x12ab09a` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x12ab09a` | **INDIRECT** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x12ab09a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x12ab09a` | **PTRSUB** | `(unique, 0x100001ea, 4)` | `(const, 0x0, 4), (const, 0x1422d38, 4)` | Pointer subtraction or struct field offset access |
| 401 | `0x12ab09a` | **COPY** | `(unique, 0x10000206, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x12ab0a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 403 | `0x12ab0a3` | **CBRANCH** | `` | `(ram, 0x12ab174, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 404 | `0x12ab0b4` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x1422d38, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 405 | `0x12ab0ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422d7e, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 406 | `0x12ab0c1` | **COPY** | `(ram, 0x1422de4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x12ab0cc` | **CBRANCH** | `` | `(ram, 0x12ab0da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 408 | `0x12ab0d0` | **INT_MULT** | `(register, 0x18, 4)` | `(ram, 0x1422d8c, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 409 | `0x12ab0d3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 410 | `0x12ab0da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422dd2, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 411 | `0x12ab0da` | **MULTIEQUAL** | `(ram, 0x1535c80, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 412 | `0x12ab0e1` | **CBRANCH** | `` | `(ram, 0x12ab0fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x12ab0e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422de0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 414 | `0x12ab0ea` | **CBRANCH** | `` | `(ram, 0x12ab0fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x12ab0ec` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0x1422de0, 4), (ram, 0x1422d8c, 4)` | Integer subtraction |
| | | | | | |
| 416 | `0x12ab0ee` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 417 | `0x12ab0f1` | **COPY** | `(ram, 0x1535c84, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x12ab0fc` | **BRANCH** | `` | `(ram, 0x12ab10a, 1)` | Unconditional jump to target address |
| | | | | | |
| 419 | `0x12ab0fe` | **COPY** | `(ram, 0x1535c84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x12ab104` | **COPY** | `(ram, 0x1535c88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x12ab10a` | **MULTIEQUAL** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (ram, 0x1535c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x12ab10a` | **MULTIEQUAL** | `(ram, 0x1535c88, 4)` | `(register, 0x0, 4), (ram, 0x1535c88, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 423 | `0x12ab110` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 424 | `0x12ab126` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155770a, 4), (unique, 0x10000202, 4), (const, 0x0...` | Indirect (virtual/computed) function call |
| 425 | `0x12ab126` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x12ab126` | **INDIRECT** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x12ab126` | **INDIRECT** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x12ab126` | **INDIRECT** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x12ab126` | **INDIRECT** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x12ab126` | **INDIRECT** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x12ab126` | **INDIRECT** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x12ab126` | **INDIRECT** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x12ab126` | **INDIRECT** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x12ab126` | **INDIRECT** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x12ab126` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x12ab126` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x12ab126` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x12ab126` | **INDIRECT** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x12ab126` | **INDIRECT** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x12ab126` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x12ab126` | **INDIRECT** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x12ab126` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x12ab126` | **PTRSUB** | `(unique, 0x100001ee, 4)` | `(const, 0x0, 4), (const, 0x1422d3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 444 | `0x12ab128` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 445 | `0x12ab12a` | **CBRANCH** | `` | `(ram, 0x12ab13b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x12ab12c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 447 | `0x12ab12f` | **CBRANCH** | `` | `(ram, 0x12ab13b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x12ab136` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x1535d10, 4), (const, 0x3f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 449 | `0x12ab136` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 450 | `0x12ab136` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x12ab136` | **INDIRECT** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x12ab136` | **INDIRECT** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x12ab136` | **INDIRECT** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x12ab136` | **INDIRECT** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x12ab136` | **INDIRECT** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x12ab136` | **INDIRECT** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x12ab136` | **INDIRECT** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x12ab136` | **INDIRECT** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x12ab136` | **INDIRECT** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x12ab136` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x12ab136` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x12ab136` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x12ab136` | **INDIRECT** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x12ab136` | **INDIRECT** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x12ab136` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x12ab136` | **INDIRECT** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 467 | `0x12ab139` | **BRANCH** | `` | `(ram, 0x12ab142, 1)` | Unconditional jump to target address |
| | | | | | |
| 468 | `0x12ab140` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0x1535d10, 4), (const, 0x0, 1)` | Store value to memory address |
| 469 | `0x12ab140` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x12ab140` | **INDIRECT** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x12ab140` | **INDIRECT** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x12ab140` | **INDIRECT** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x12ab140` | **INDIRECT** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x12ab140` | **INDIRECT** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x12ab140` | **INDIRECT** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x12ab140` | **INDIRECT** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x12ab140` | **INDIRECT** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x12ab140` | **INDIRECT** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x12ab140` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x12ab140` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x12ab140` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x12ab140` | **INDIRECT** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x12ab140` | **INDIRECT** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x12ab140` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x12ab140` | **INDIRECT** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 486 | `0x12ab142` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x12ab142` | **MULTIEQUAL** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (ram, 0x1422d38, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x12ab142` | **MULTIEQUAL** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (ram, 0x1422d7e, 2)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x12ab142` | **MULTIEQUAL** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (ram, 0x1422d8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x12ab142` | **MULTIEQUAL** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (ram, 0x1422dd2, 2)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x12ab142` | **MULTIEQUAL** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (ram, 0x1422de0, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x12ab142` | **MULTIEQUAL** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (ram, 0x1422de4, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x12ab142` | **MULTIEQUAL** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4), (ram, 0x1422de8, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x12ab142` | **MULTIEQUAL** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (ram, 0x1535c64, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x12ab142` | **MULTIEQUAL** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (ram, 0x1535c70, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x12ab142` | **MULTIEQUAL** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (ram, 0x1535c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x12ab142` | **MULTIEQUAL** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (ram, 0x1535c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x12ab142` | **MULTIEQUAL** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (ram, 0x1535c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x12ab142` | **MULTIEQUAL** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (ram, 0x1535d10, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x12ab142` | **MULTIEQUAL** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (ram, 0x1535d14, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x12ab142` | **MULTIEQUAL** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (ram, 0x155770a, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x12ab142` | **MULTIEQUAL** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (ram, 0x15577f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x12ab142` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 504 | `0x12ab158` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x10000206, 4), (unique, 0x10000202, 4), (const,...` | Indirect (virtual/computed) function call |
| 505 | `0x12ab158` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x12ab158` | **INDIRECT** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x12ab158` | **INDIRECT** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x12ab158` | **INDIRECT** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x12ab158` | **INDIRECT** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x12ab158` | **INDIRECT** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x12ab158` | **INDIRECT** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x12ab158` | **INDIRECT** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x12ab158` | **INDIRECT** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x12ab158` | **INDIRECT** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x12ab158` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x12ab158` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x12ab158` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x12ab158` | **INDIRECT** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x12ab158` | **INDIRECT** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x12ab158` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x12ab158` | **INDIRECT** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x12ab158` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x12ab158` | **PTRSUB** | `(unique, 0x100001f2, 4)` | `(const, 0x0, 4), (const, 0x1422d90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 524 | `0x12ab15a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 525 | `0x12ab15c` | **CBRANCH** | `` | `(ram, 0x12ab16d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 526 | `0x12ab15e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 527 | `0x12ab161` | **CBRANCH** | `` | `(ram, 0x12ab16d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 528 | `0x12ab168` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x1535d14, 4), (const, 0x3f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 529 | `0x12ab168` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 530 | `0x12ab168` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x12ab168` | **INDIRECT** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x12ab168` | **INDIRECT** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x12ab168` | **INDIRECT** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x12ab168` | **INDIRECT** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x12ab168` | **INDIRECT** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x12ab168` | **INDIRECT** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x12ab168` | **INDIRECT** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x12ab168` | **INDIRECT** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x12ab168` | **INDIRECT** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x12ab168` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x12ab168` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x12ab168` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x12ab168` | **INDIRECT** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x12ab168` | **INDIRECT** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x12ab168` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x12ab168` | **INDIRECT** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 547 | `0x12ab16d` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4), (ram, 0x1422878...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x12ab16d` | **MULTIEQUAL** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (ram, 0x1422d38, 4), (ram, 0x1422d38...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x12ab16d` | **MULTIEQUAL** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (ram, 0x1422d7e, 2), (ram, 0x1422d7e...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x12ab16d` | **MULTIEQUAL** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (ram, 0x1422d8c, 4), (ram, 0x1422d8c...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x12ab16d` | **MULTIEQUAL** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (ram, 0x1422dd2, 2), (ram, 0x1422dd2...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x12ab16d` | **MULTIEQUAL** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (ram, 0x1422de0, 4), (ram, 0x1422de0...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x12ab16d` | **MULTIEQUAL** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (ram, 0x1422de4, 4), (ram, 0x1422de4...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x12ab16d` | **MULTIEQUAL** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4), (ram, 0x1422de8, 4), (ram, 0x1422de8...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x12ab16d` | **MULTIEQUAL** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (ram, 0x1535c64, 4), (ram, 0x1535c64...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x12ab16d` | **MULTIEQUAL** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (ram, 0x1535c70, 4), (ram, 0x1535c70...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x12ab16d` | **MULTIEQUAL** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (ram, 0x1535c80, 4), (ram, 0x1535c80...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x12ab16d` | **MULTIEQUAL** | `(ram, 0x1535c84, 4)` | `(register, 0x0, 4), (ram, 0x1535c84, 4), (ram, 0x1535c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x12ab16d` | **MULTIEQUAL** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (ram, 0x1535c88, 4), (ram, 0x1535c88...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x12ab16d` | **MULTIEQUAL** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (ram, 0x1535d10, 4), (ram, 0x1535d10...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x12ab16d` | **MULTIEQUAL** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (ram, 0x1535d14, 4), (ram, 0x1535d14...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x12ab16d` | **MULTIEQUAL** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (ram, 0x155770a, 4), (ram, 0x155770a...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x12ab16d` | **MULTIEQUAL** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (ram, 0x15577f2, 4), (ram, 0x15577f2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 564 | `0x12ab172` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0x1535d14, 4), (const, 0x0, 1)` | Store value to memory address |
| 565 | `0x12ab172` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x12ab172` | **INDIRECT** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x12ab172` | **INDIRECT** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x12ab172` | **INDIRECT** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x12ab172` | **INDIRECT** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x12ab172` | **INDIRECT** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x12ab172` | **INDIRECT** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x12ab172` | **INDIRECT** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x12ab172` | **INDIRECT** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x12ab172` | **INDIRECT** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x12ab172` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x12ab172` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x12ab172` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x12ab172` | **INDIRECT** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x12ab172` | **INDIRECT** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x12ab172` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x12ab172` | **INDIRECT** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 582 | `0x12ab174` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 583 | `0x12ab174` | **COPY** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4)` | Direct copy/assignment of a value |
| 584 | `0x12ab174` | **COPY** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2)` | Direct copy/assignment of a value |
| 585 | `0x12ab174` | **COPY** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4)` | Direct copy/assignment of a value |
| 586 | `0x12ab174` | **COPY** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2)` | Direct copy/assignment of a value |
| 587 | `0x12ab174` | **COPY** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4)` | Direct copy/assignment of a value |
| 588 | `0x12ab174` | **COPY** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4)` | Direct copy/assignment of a value |
| 589 | `0x12ab174` | **COPY** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4)` | Direct copy/assignment of a value |
| 590 | `0x12ab174` | **COPY** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4)` | Direct copy/assignment of a value |
| 591 | `0x12ab174` | **COPY** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4)` | Direct copy/assignment of a value |
| 592 | `0x12ab174` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 593 | `0x12ab174` | **COPY** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4)` | Direct copy/assignment of a value |
| 594 | `0x12ab174` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 595 | `0x12ab174` | **COPY** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4)` | Direct copy/assignment of a value |
| 596 | `0x12ab174` | **COPY** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4)` | Direct copy/assignment of a value |
| 597 | `0x12ab174` | **COPY** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| 598 | `0x12ab174` | **COPY** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 599 | `0x12ab178` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 600 | `0x12ab178` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 601 | `0x12ab178` | **COPY** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4)` | Direct copy/assignment of a value |
| 602 | `0x12ab178` | **COPY** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2)` | Direct copy/assignment of a value |
| 603 | `0x12ab178` | **COPY** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4)` | Direct copy/assignment of a value |
| 604 | `0x12ab178` | **COPY** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2)` | Direct copy/assignment of a value |
| 605 | `0x12ab178` | **COPY** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4)` | Direct copy/assignment of a value |
| 606 | `0x12ab178` | **COPY** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4)` | Direct copy/assignment of a value |
| 607 | `0x12ab178` | **COPY** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4)` | Direct copy/assignment of a value |
| 608 | `0x12ab178` | **COPY** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4)` | Direct copy/assignment of a value |
| 609 | `0x12ab178` | **COPY** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4)` | Direct copy/assignment of a value |
| 610 | `0x12ab178` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 611 | `0x12ab178` | **COPY** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4)` | Direct copy/assignment of a value |
| 612 | `0x12ab178` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 613 | `0x12ab178` | **COPY** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4)` | Direct copy/assignment of a value |
| 614 | `0x12ab178` | **COPY** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4)` | Direct copy/assignment of a value |
| 615 | `0x12ab178` | **COPY** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| 616 | `0x12ab178` | **COPY** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4)` | Direct copy/assignment of a value |
| 617 | `0x12ab178` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 618 | `0x12ab178` | **COPY** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4)` | Direct copy/assignment of a value |
| 619 | `0x12ab178` | **COPY** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2)` | Direct copy/assignment of a value |
| 620 | `0x12ab178` | **COPY** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4)` | Direct copy/assignment of a value |
| 621 | `0x12ab178` | **COPY** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2)` | Direct copy/assignment of a value |
| 622 | `0x12ab178` | **COPY** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4)` | Direct copy/assignment of a value |
| 623 | `0x12ab178` | **COPY** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4)` | Direct copy/assignment of a value |
| 624 | `0x12ab178` | **COPY** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4)` | Direct copy/assignment of a value |
| 625 | `0x12ab178` | **COPY** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4)` | Direct copy/assignment of a value |
| 626 | `0x12ab178` | **COPY** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4)` | Direct copy/assignment of a value |
| 627 | `0x12ab178` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 628 | `0x12ab178` | **COPY** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4)` | Direct copy/assignment of a value |
| 629 | `0x12ab178` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 630 | `0x12ab178` | **COPY** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4)` | Direct copy/assignment of a value |
| 631 | `0x12ab178` | **COPY** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4)` | Direct copy/assignment of a value |
| 632 | `0x12ab178` | **COPY** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| 633 | `0x12ab178` | **COPY** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4)` | Direct copy/assignment of a value |
| 634 | `0x12ab178` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 635 | `0x12ab178` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 636 | `0x12ab178` | **COPY** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4)` | Direct copy/assignment of a value |
| 637 | `0x12ab178` | **COPY** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2)` | Direct copy/assignment of a value |
| 638 | `0x12ab178` | **COPY** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4)` | Direct copy/assignment of a value |
| 639 | `0x12ab178` | **COPY** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2)` | Direct copy/assignment of a value |
| 640 | `0x12ab178` | **COPY** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4)` | Direct copy/assignment of a value |
| 641 | `0x12ab178` | **COPY** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4)` | Direct copy/assignment of a value |
| 642 | `0x12ab178` | **COPY** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4)` | Direct copy/assignment of a value |
| 643 | `0x12ab178` | **COPY** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4)` | Direct copy/assignment of a value |
| 644 | `0x12ab178` | **COPY** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4)` | Direct copy/assignment of a value |
| 645 | `0x12ab178` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 646 | `0x12ab178` | **COPY** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4)` | Direct copy/assignment of a value |
| 647 | `0x12ab178` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 648 | `0x12ab178` | **COPY** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4)` | Direct copy/assignment of a value |
| 649 | `0x12ab178` | **COPY** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4)` | Direct copy/assignment of a value |
| 650 | `0x12ab178` | **COPY** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| 651 | `0x12ab178` | **COPY** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4)` | Direct copy/assignment of a value |
| 652 | `0x12ab178` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 653 | `0x12ab178` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 654 | `0x12ab178` | **COPY** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4)` | Direct copy/assignment of a value |
| 655 | `0x12ab178` | **COPY** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2)` | Direct copy/assignment of a value |
| 656 | `0x12ab178` | **COPY** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4)` | Direct copy/assignment of a value |
| 657 | `0x12ab178` | **COPY** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2)` | Direct copy/assignment of a value |
| 658 | `0x12ab178` | **COPY** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4)` | Direct copy/assignment of a value |
| 659 | `0x12ab178` | **COPY** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4)` | Direct copy/assignment of a value |
| 660 | `0x12ab178` | **COPY** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4)` | Direct copy/assignment of a value |
| 661 | `0x12ab178` | **COPY** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4)` | Direct copy/assignment of a value |
| 662 | `0x12ab178` | **COPY** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4)` | Direct copy/assignment of a value |
| 663 | `0x12ab178` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 664 | `0x12ab178` | **COPY** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4)` | Direct copy/assignment of a value |
| 665 | `0x12ab178` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 666 | `0x12ab178` | **COPY** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4)` | Direct copy/assignment of a value |
| 667 | `0x12ab178` | **COPY** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4)` | Direct copy/assignment of a value |
| 668 | `0x12ab178` | **COPY** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| 669 | `0x12ab178` | **COPY** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4)` | Direct copy/assignment of a value |
| 670 | `0x12ab178` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 671 | `0x12ab178` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 672 | `0x12ab178` | **COPY** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4)` | Direct copy/assignment of a value |
| 673 | `0x12ab178` | **COPY** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2)` | Direct copy/assignment of a value |
| 674 | `0x12ab178` | **COPY** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4)` | Direct copy/assignment of a value |
| 675 | `0x12ab178` | **COPY** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2)` | Direct copy/assignment of a value |
| 676 | `0x12ab178` | **COPY** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4)` | Direct copy/assignment of a value |
| 677 | `0x12ab178` | **COPY** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4)` | Direct copy/assignment of a value |
| 678 | `0x12ab178` | **COPY** | `(ram, 0x1422de8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 679 | `0x12ab178` | **COPY** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4)` | Direct copy/assignment of a value |
| 680 | `0x12ab178` | **COPY** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4)` | Direct copy/assignment of a value |
| 681 | `0x12ab178` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 682 | `0x12ab178` | **COPY** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4)` | Direct copy/assignment of a value |
| 683 | `0x12ab178` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 684 | `0x12ab178` | **COPY** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4)` | Direct copy/assignment of a value |
| 685 | `0x12ab178` | **COPY** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4)` | Direct copy/assignment of a value |
| 686 | `0x12ab178` | **COPY** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| 687 | `0x12ab178` | **COPY** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4)` | Direct copy/assignment of a value |
| 688 | `0x12ab178` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 689 | `0x12ab178` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 690 | `0x12ab178` | **COPY** | `(ram, 0x1422d38, 4)` | `(ram, 0x1422d38, 4)` | Direct copy/assignment of a value |
| 691 | `0x12ab178` | **COPY** | `(ram, 0x1422d7e, 2)` | `(ram, 0x1422d7e, 2)` | Direct copy/assignment of a value |
| 692 | `0x12ab178` | **COPY** | `(ram, 0x1422d8c, 4)` | `(ram, 0x1422d8c, 4)` | Direct copy/assignment of a value |
| 693 | `0x12ab178` | **COPY** | `(ram, 0x1422dd2, 2)` | `(ram, 0x1422dd2, 2)` | Direct copy/assignment of a value |
| 694 | `0x12ab178` | **COPY** | `(ram, 0x1422de0, 4)` | `(ram, 0x1422de0, 4)` | Direct copy/assignment of a value |
| 695 | `0x12ab178` | **COPY** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4)` | Direct copy/assignment of a value |
| 696 | `0x12ab178` | **COPY** | `(ram, 0x1422de8, 4)` | `(ram, 0x1422de8, 4)` | Direct copy/assignment of a value |
| 697 | `0x12ab178` | **COPY** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4)` | Direct copy/assignment of a value |
| 698 | `0x12ab178` | **COPY** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4)` | Direct copy/assignment of a value |
| 699 | `0x12ab178` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 700 | `0x12ab178` | **COPY** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4)` | Direct copy/assignment of a value |
| 701 | `0x12ab178` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 702 | `0x12ab178` | **COPY** | `(ram, 0x1535d10, 4)` | `(ram, 0x1535d10, 4)` | Direct copy/assignment of a value |
| 703 | `0x12ab178` | **COPY** | `(ram, 0x1535d14, 4)` | `(ram, 0x1535d14, 4)` | Direct copy/assignment of a value |
| 704 | `0x12ab178` | **COPY** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| 705 | `0x12ab178` | **COPY** | `(ram, 0x15577f2, 4)` | `(ram, 0x15577f2, 4)` | Direct copy/assignment of a value |
| 706 | `0x12ab178` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |