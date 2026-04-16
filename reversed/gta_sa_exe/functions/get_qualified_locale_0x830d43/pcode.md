# P-code Listing: `___get_qualified_locale`

> **Function:** `___get_qualified_locale` | **Entry:** `0x830d43` | **Total ops:** 359

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_TranslateName` | `0x8305e6` | — | [method.md](../TranslateName_0x8305e6/method.md) | No |
| `_GetLcidFromLangCountry` | `0x830c68` | — | [method.md](../GetLcidFromLangCountry_0x830c68/method.md) | No |
| `_GetLcidFromLanguage` | `0x830cee` | — | [method.md](../GetLcidFromLanguage_0x830cee/method.md) | No |
| `_GetLcidFromCountry` | `0x830c31` | — | [method.md](../GetLcidFromCountry_0x830c31/method.md) | No |
| `_GetLcidFromDefault` | `0x830646` | — | [method.md](../GetLcidFromDefault_0x830646/method.md) | No |
| `FUN_00830660` | `0x830660` | — | [method.md](../FUN_00830660_0x830660/method.md) | No |
| `?` | `0x858048` | — | — | No |
| `?` | `0x85804c` | — | — | No |
| `FUN_00826590` | `0x826590` | — | [method.md](../FUN_00826590_0x826590/method.md) | No |
| `?` | `(ram, 0xc9af24, 4)` | — | — | Yes |
| `__itoa` | `0x835b84` | — | [method.md](../itoa_0x835b84/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| int | int | — |
| uint | uint | — |
| typedef BOOL int | typedef BOOL int | — |
| typedef LPLC_STRINGS tagLC_STRINGS * | typedef LPLC_STRINGS tagLC_STRINGS | — |
| UINT * | UINT | — |
| typedef LCID DWORD | typedef LCID DWORD | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc9af18` | `DAT_00c9af18` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c9af18/code.c) | [references.md](../../data/globals/DAT_00c9af18/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x830d46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af24, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x830d4d` | **CBRANCH** | `` | `(ram, 0x830d6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x830d4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ac08, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x830d56` | **CBRANCH** | `` | `(ram, 0x830d64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x830d5d` | **COPY** | `(ram, 0xc9af24, 4)` | `(ram, 0x858054, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x830d62` | **BRANCH** | `` | `(ram, 0x830d6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x830d64` | **PTRSUB** | `(ram, 0xc9af24, 4)` | `(const, 0x0, 4), (const, 0x8306fa, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x830d6e` | **MULTIEQUAL** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (ram, 0xc9af24, 4), (ram, 0xc9af24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x830d72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x830d74` | **CBRANCH** | `` | `(ram, 0x830e1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x830d7a` | **PTRSUB** | `(unique, 0x1000016d, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x830d7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4), (const, 0x20, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x830d7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x830d81` | **COPY** | `(ram, 0xc9af20, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x830d8c` | **CBRANCH** | `` | `(ram, 0x830db1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x830d8e` | **LOAD** | `(unique, 0x10000191, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x830d8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x830d8e` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000191, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 18 | `0x830d90` | **CBRANCH** | `` | `(ram, 0x830db1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x830d9e` | **CALL** | `` | `(ram, 0x8305e6, 8), (unique, 0x10000159, 4), (const, 0x16...` | Direct function call |
| 20 | `0x830d9e` | **INDIRECT** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x830d9e` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x830d9e` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x830d9e` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x830d9e` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x830d9e` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(unique, 0x6600, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x830d9e` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x830d9e` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x830d9e` | **PTRSUB** | `(unique, 0x10000159, 4)` | `(const, 0x0, 4), (const, 0x88ce38, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x830d9e` | **PTRSUB** | `(unique, 0x10000165, 4)` | `(const, 0x0, 4), (const, 0xc9af18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x830db1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af20, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x830db1` | **MULTIEQUAL** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (ram, 0x858054, 4), (ram, 0x858054, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x830db1` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x830db1` | **MULTIEQUAL** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (ram, 0xc9af08, 4), (ram, 0xc9af08, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x830db1` | **MULTIEQUAL** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (ram, 0xc9af0c, 4), (ram, 0xc9af0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x830db1` | **MULTIEQUAL** | `(ram, 0xc9af18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4), (ram, 0xc9af18, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x830db1` | **MULTIEQUAL** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (ram, 0xc9af20, 4), (ram, 0xc9af20, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x830db1` | **MULTIEQUAL** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (ram, 0xc9af24, 4), (ram, 0xc9af24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x830db3` | **COPY** | `(ram, 0xc9af04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x830db9` | **CBRANCH** | `` | `(ram, 0x830e0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x830dbb` | **LOAD** | `(unique, 0x10000193, 2)` | `(const, 0x1a1, 4), (unique, 0x10000175, 4)` | Load value from memory address |
| 41 | `0x830dbb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 42 | `0x830dbb` | **PTRSUB** | `(unique, 0x10000175, 4)` | `(ram, 0xc9af20, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x830dbb` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000193, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 44 | `0x830dbd` | **CBRANCH** | `` | `(ram, 0x830e0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x830dbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x830dc1` | **CBRANCH** | `` | `(ram, 0x830dce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x830dc3` | **LOAD** | `(unique, 0x10000195, 2)` | `(const, 0x1a1, 4), (ram, 0xc9af18, 4)` | Load value from memory address |
| 48 | `0x830dc3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x830dc3` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000195, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 50 | `0x830dc5` | **CBRANCH** | `` | `(ram, 0x830dce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x830dc7` | **CALL** | `` | `(ram, 0x830c68, 8)` | Direct function call |
| 52 | `0x830dc7` | **INDIRECT** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x830dc7` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x830dc7` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x830dc7` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x830dc7` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x830dc7` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x830dc7` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x830dc7` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x830dcc` | **BRANCH** | `` | `(ram, 0x830dd3, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x830dce` | **CALL** | `` | `(ram, 0x830cee, 8)` | Direct function call |
| 62 | `0x830dce` | **INDIRECT** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x830dce` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x830dce` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x830dce` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x830dce` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x830dce` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x830dce` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x830dce` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x830dd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af04, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 71 | `0x830dd3` | **MULTIEQUAL** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (ram, 0x858054, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x830dd3` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x830dd3` | **MULTIEQUAL** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (ram, 0xc9af04, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x830dd3` | **MULTIEQUAL** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (ram, 0xc9af08, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x830dd3` | **MULTIEQUAL** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (ram, 0xc9af0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x830dd3` | **MULTIEQUAL** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (ram, 0xc9af18, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x830dd3` | **MULTIEQUAL** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (ram, 0xc9af20, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x830dd3` | **MULTIEQUAL** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (ram, 0xc9af24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x830dd9` | **CBRANCH** | `` | `(ram, 0x830e31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x830de7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8305e6, 8), (unique, 0x1000015d, 4), (const, 0x40...` | Direct function call |
| 81 | `0x830de7` | **INDIRECT** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x830de7` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x830de7` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x830de7` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x830de7` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x830de7` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x830de7` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x830de7` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x830de7` | **PTRSUB** | `(unique, 0x1000015d, 4)` | `(const, 0x0, 4), (const, 0x88cfe8, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x830de7` | **PTRSUB** | `(unique, 0x10000169, 4)` | `(const, 0x0, 4), (const, 0xc9af20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x830def` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x830df1` | **CBRANCH** | `` | `(ram, 0x830e22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x830df8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x830dfa` | **CBRANCH** | `` | `(ram, 0x830e07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x830dfc` | **LOAD** | `(unique, 0x10000197, 2)` | `(const, 0x1a1, 4), (ram, 0xc9af18, 4)` | Load value from memory address |
| 96 | `0x830dfc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 97 | `0x830dfc` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000197, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 98 | `0x830dfe` | **CBRANCH** | `` | `(ram, 0x830e07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x830e00` | **CALL** | `` | `(ram, 0x830c68, 8)` | Direct function call |
| 100 | `0x830e00` | **INDIRECT** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x830e00` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x830e00` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x830e00` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x830e00` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x830e00` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x830e00` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x830e00` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x830e05` | **BRANCH** | `` | `(ram, 0x830e22, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x830e07` | **CALL** | `` | `(ram, 0x830cee, 8)` | Direct function call |
| 110 | `0x830e07` | **INDIRECT** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x830e07` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x830e07` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x830e07` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x830e07` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x830e07` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x830e07` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x830e07` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x830e0c` | **BRANCH** | `` | `(ram, 0x830e22, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x830e0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x830e10` | **CBRANCH** | `` | `(ram, 0x830e1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x830e12` | **LOAD** | `(unique, 0x10000199, 2)` | `(const, 0x1a1, 4), (ram, 0xc9af18, 4)` | Load value from memory address |
| 122 | `0x830e12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 123 | `0x830e12` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000199, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 124 | `0x830e14` | **CBRANCH** | `` | `(ram, 0x830e1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x830e16` | **CALL** | `` | `(ram, 0x830c31, 8)` | Direct function call |
| 126 | `0x830e16` | **INDIRECT** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x830e16` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x830e16` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x830e16` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x830e16` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x830e16` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x830e16` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x830e16` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x830e1b` | **BRANCH** | `` | `(ram, 0x830e22, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x830e1d` | **CALL** | `` | `(ram, 0x830646, 8)` | Direct function call |
| 136 | `0x830e1d` | **INDIRECT** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x830e1d` | **MULTIEQUAL** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (ram, 0x858054, 4), (ram, 0x858054, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x830e1d` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x830e1d` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x830e1d` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x830e1d` | **MULTIEQUAL** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (ram, 0xc9af04, 4), (ram, 0xc9af04, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x830e1d` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x830e1d` | **MULTIEQUAL** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (ram, 0xc9af08, 4), (ram, 0xc9af08, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x830e1d` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x830e1d` | **MULTIEQUAL** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (ram, 0xc9af0c, 4), (ram, 0xc9af0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x830e1d` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x830e1d` | **MULTIEQUAL** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (ram, 0xc9af18, 4), (ram, 0xc9af18, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x830e1d` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x830e1d` | **MULTIEQUAL** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (ram, 0xc9af20, 4), (ram, 0xc9af20, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x830e1d` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x830e1d` | **MULTIEQUAL** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (ram, 0xc9af24, 4), (ram, 0xc9af24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x830e22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af04, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 153 | `0x830e22` | **MULTIEQUAL** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (ram, 0x858054, 4), (ram, 0x858054, 4...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x830e22` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x830e22` | **MULTIEQUAL** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (ram, 0xc9af04, 4), (ram, 0xc9af04, 4...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x830e22` | **MULTIEQUAL** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (ram, 0xc9af08, 4), (ram, 0xc9af08, 4...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x830e22` | **MULTIEQUAL** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (ram, 0xc9af0c, 4), (ram, 0xc9af0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x830e22` | **MULTIEQUAL** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (ram, 0xc9af18, 4), (ram, 0xc9af18, 4...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x830e22` | **MULTIEQUAL** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (ram, 0xc9af20, 4), (ram, 0xc9af20, 4...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x830e22` | **MULTIEQUAL** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (ram, 0xc9af24, 4), (ram, 0xc9af24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x830e28` | **CBRANCH** | `` | `(ram, 0x830e31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x830e31` | **MULTIEQUAL** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (ram, 0x858054, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x830e31` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x830e31` | **MULTIEQUAL** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (ram, 0xc9af04, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x830e31` | **MULTIEQUAL** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (ram, 0xc9af08, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x830e31` | **MULTIEQUAL** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (ram, 0xc9af0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x830e31` | **MULTIEQUAL** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (ram, 0xc9af18, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x830e31` | **MULTIEQUAL** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (ram, 0xc9af20, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x830e31` | **MULTIEQUAL** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (ram, 0xc9af24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x830e38` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x830660, 8)` | Direct function call |
| 171 | `0x830e38` | **INDIRECT** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x830e38` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x830e38` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x830e38` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x830e38` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x830e38` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x830e38` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x830e38` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x830e3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x830e41` | **CBRANCH** | `` | `(ram, 0x830ef2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x830e47` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 182 | `0x830e4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858048, 8), (register, 0x0, 4)` | Direct function call |
| 183 | `0x830e4b` | **INDIRECT** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x830e4b` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x830e4b` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x830e4b` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x830e4b` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x830e4b` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x830e4b` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x830e4b` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x830e51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x830e53` | **CBRANCH** | `` | `(ram, 0x830ef2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x830e61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85804c, 8), (ram, 0xc9af08, 4), (const, 0x1, 4)` | Direct function call |
| 194 | `0x830e61` | **INDIRECT** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x830e61` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x830e61` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x830e61` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x830e61` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x830e61` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x830e61` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x830e61` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x830e61` | **COPY** | `(unique, 0x1000019f, 4)` | `(ram, 0xc9af08, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x830e67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 204 | `0x830e69` | **CBRANCH** | `` | `(ram, 0x830ef2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x830e73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 206 | `0x830e7b` | **CBRANCH** | `` | `(ram, 0x830e8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x830e7d` | **SUBPIECE** | `(ram, 0xc9af0c, 2)` | `(ram, 0xc9af0c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 208 | `0x830e7d` | **COPY** | `(unique, 0x100001a3, 2)` | `(ram, 0xc9af0c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x830e84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001a5, 4), (register, 0x...` | Store value to memory address |
| 210 | `0x830e84` | **SUBPIECE** | `(register, 0x4, 2)` | `(ram, 0xc9af08, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 211 | `0x830e84` | **INDIRECT** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x830e84` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x830e84` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x830e84` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x830e84` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x830e84` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x830e84` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x830e84` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x830e84` | **CAST** | `(unique, 0x100001a5, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x830e87` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(unique, 0x100001a9, 4), (const, 0x2, 4)` | Integer addition |
| 221 | `0x830e87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 222 | `0x830e87` | **INDIRECT** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x830e87` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x830e87` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x830e87` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x830e87` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x830e87` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x830e87` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x830e87` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x830e87` | **CAST** | `(unique, 0x100001a9, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 231 | `0x830e87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x830e8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b1, 4), (register, 0x...` | Store value to memory address |
| 233 | `0x830e8b` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 234 | `0x830e8b` | **INDIRECT** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x830e8b` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x830e8b` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x830e8b` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x830e8b` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x830e8b` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x830e8b` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x830e8b` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x830e8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 243 | `0x830e8b` | **CAST** | `(unique, 0x100001b1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x830e8f` | **MULTIEQUAL** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (ram, 0x858054, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x830e8f` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x830e8f` | **MULTIEQUAL** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (ram, 0xc9af04, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x830e8f` | **MULTIEQUAL** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (ram, 0xc9af08, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x830e8f` | **MULTIEQUAL** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (ram, 0xc9af0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x830e8f` | **MULTIEQUAL** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (ram, 0xc9af18, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x830e8f` | **MULTIEQUAL** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (ram, 0xc9af20, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x830e8f` | **MULTIEQUAL** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (ram, 0xc9af24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 252 | `0x830e93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 253 | `0x830e95` | **CBRANCH** | `` | `(ram, 0x830eed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x830e97` | **LOAD** | `(unique, 0x1000019b, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 255 | `0x830e97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x814, 2)` | Integer equality comparison (==) |
| 256 | `0x830e97` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000019b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 257 | `0x830e9c` | **CBRANCH** | `` | `(ram, 0x830ead, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x830ea4` | **CALL** | `` | `(ram, 0x826590, 8), (stack, 0xc, 4), (unique, 0x10000161, 4)` | Direct function call |
| 259 | `0x830ea4` | **INDIRECT** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x830ea4` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x830ea4` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x830ea4` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x830ea4` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x830ea4` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x830ea4` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x830ea4` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x830ea4` | **COPY** | `(unique, 0x10000161, 4)` | `(const, 0x88d60c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x830eab` | **BRANCH** | `` | `(ram, 0x830ec0, 1)` | Unconditional jump to target address |
| | | | | | |
| 269 | `0x830eb6` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9af24, 4), (unique, 0x1000019f, 4), (const, 0x10...` | Indirect (virtual/computed) function call |
| 270 | `0x830eb6` | **INDIRECT** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x830eb6` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x830eb6` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x830eb6` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x830eb6` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x830eb6` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x830eb6` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x830eb6` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 278 | `0x830ebc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 279 | `0x830ebe` | **CBRANCH** | `` | `(ram, 0x830ef2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x830ec0` | **MULTIEQUAL** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (ram, 0x858054, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x830ec0` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x830ec0` | **MULTIEQUAL** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (ram, 0xc9af04, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x830ec0` | **MULTIEQUAL** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (ram, 0xc9af08, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x830ec0` | **MULTIEQUAL** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (ram, 0xc9af0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x830ec0` | **MULTIEQUAL** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (ram, 0xc9af18, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x830ec0` | **MULTIEQUAL** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (ram, 0xc9af20, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x830ec0` | **MULTIEQUAL** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (ram, 0xc9af24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 288 | `0x830ec2` | **PTRSUB** | `(unique, 0x1000017d, 4)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 289 | `0x830ec2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4), (const, 0x20, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x830ed1` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9af24, 4), (ram, 0xc9af0c, 4), (const, 0x1002, 4...` | Indirect (virtual/computed) function call |
| 291 | `0x830ed1` | **INDIRECT** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x830ed1` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x830ed1` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x830ed1` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x830ed1` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x830ed1` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x830ed1` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x830ed1` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x830ed7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 300 | `0x830ed9` | **CBRANCH** | `` | `(ram, 0x830ef2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x830edd` | **PTRSUB** | `(register, 0x18, 4)` | `(stack, 0xc, 4), (const, 0x80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 302 | `0x830ee5` | **CALL** | `` | `(ram, 0x835b84, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 303 | `0x830ee5` | **INDIRECT** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x830ee5` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x830ee5` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x830ee5` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x830ee5` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x830ee5` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x830ee5` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x830ee5` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x830ee5` | **CAST** | `(unique, 0x100001b5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x830eed` | **MULTIEQUAL** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (ram, 0x858054, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x830eed` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x830eed` | **MULTIEQUAL** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (ram, 0xc9af04, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x830eed` | **MULTIEQUAL** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (ram, 0xc9af08, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x830eed` | **MULTIEQUAL** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (ram, 0xc9af0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x830eed` | **MULTIEQUAL** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (ram, 0xc9af18, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x830eed` | **MULTIEQUAL** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (ram, 0xc9af20, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x830eed` | **MULTIEQUAL** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (ram, 0xc9af24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 320 | `0x830eef` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x830ef0` | **BRANCH** | `` | `(ram, 0x830ef4, 1)` | Unconditional jump to target address |
| | | | | | |
| 322 | `0x830ef2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 323 | `0x830ef2` | **MULTIEQUAL** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (ram, 0x858054, 4), (ram, 0x858054, 4...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x830ef2` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x830ef2` | **MULTIEQUAL** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (ram, 0xc9af04, 4), (ram, 0xc9af04, 4...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x830ef2` | **MULTIEQUAL** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (ram, 0xc9af08, 4), (ram, 0xc9af08, 4...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x830ef2` | **MULTIEQUAL** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (ram, 0xc9af0c, 4), (ram, 0xc9af0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x830ef2` | **MULTIEQUAL** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (ram, 0xc9af18, 4), (ram, 0xc9af18, 4...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x830ef2` | **MULTIEQUAL** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (ram, 0xc9af20, 4), (ram, 0xc9af20, 4...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x830ef2` | **MULTIEQUAL** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (ram, 0xc9af24, 4), (ram, 0xc9af24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 331 | `0x830ef5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x830ef5` | **MULTIEQUAL** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4), (ram, 0x858054, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x830ef5` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x830ef5` | **MULTIEQUAL** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (ram, 0xc9af04, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x830ef5` | **MULTIEQUAL** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (ram, 0xc9af08, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x830ef5` | **MULTIEQUAL** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (ram, 0xc9af0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x830ef5` | **MULTIEQUAL** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (ram, 0xc9af18, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x830ef5` | **MULTIEQUAL** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (ram, 0xc9af20, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x830ef5` | **MULTIEQUAL** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (ram, 0xc9af24, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x830ef5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x830ef7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 342 | `0x830ef7` | **COPY** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4)` | Direct copy/assignment of a value |
| 343 | `0x830ef7` | **COPY** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4)` | Direct copy/assignment of a value |
| 344 | `0x830ef7` | **COPY** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4)` | Direct copy/assignment of a value |
| 345 | `0x830ef7` | **COPY** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4)` | Direct copy/assignment of a value |
| 346 | `0x830ef7` | **COPY** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4)` | Direct copy/assignment of a value |
| 347 | `0x830ef7` | **COPY** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4)` | Direct copy/assignment of a value |
| 348 | `0x830ef7` | **COPY** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4)` | Direct copy/assignment of a value |
| 349 | `0x830ef7` | **COPY** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4)` | Direct copy/assignment of a value |
| 350 | `0x830ef7` | **COPY** | `(ram, 0x858054, 4)` | `(ram, 0x858054, 4)` | Direct copy/assignment of a value |
| 351 | `0x830ef7` | **COPY** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4)` | Direct copy/assignment of a value |
| 352 | `0x830ef7` | **COPY** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4)` | Direct copy/assignment of a value |
| 353 | `0x830ef7` | **COPY** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4)` | Direct copy/assignment of a value |
| 354 | `0x830ef7` | **COPY** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4)` | Direct copy/assignment of a value |
| 355 | `0x830ef7` | **COPY** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4)` | Direct copy/assignment of a value |
| 356 | `0x830ef7` | **COPY** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4)` | Direct copy/assignment of a value |
| 357 | `0x830ef7` | **COPY** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4)` | Direct copy/assignment of a value |
| 358 | `0x830ef7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |