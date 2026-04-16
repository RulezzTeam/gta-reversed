# P-code Listing: `_calloc`

> **Function:** `_calloc` | **Entry:** `0x824416` | **Total ops:** 105

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lock` | `0x82adbe` | — | [method.md](../lock_0x82adbe/method.md) | No |
| `___sbh_alloc_block` | `0x82d1c2` | — | [method.md](../sbh_alloc_block_0x82d1c2/method.md) | No |
| `FUN_008244c0` | `0x8244c0` | — | [method.md](../FUN_008244c0_0x8244c0/method.md) | No |
| `_memset` | `0x82d4c0` | — | [method.md](../memset_0x82d4c0/method.md) | No |
| `?` | `0x8581f8` | — | — | No |
| `__callnewh` | `0x826a57` | — | [method.md](../callnewh_0x826a57/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| void * | void | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x824425` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x82442c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x82442e` | **CBRANCH** | `` | `(ram, 0x824431, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3 | `0x82442e` | **COPY** | `(unique, 0x100000d3, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x824430` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x824431` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x824431` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000d3, 4), (register, 0x18, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x824431` | **MULTIEQUAL** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (ram, 0xc9adcc, 4), (ram, 0xc9adcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x824431` | **MULTIEQUAL** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (ram, 0xc9c2e4, 4), (ram, 0xc9c2e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x824431` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x824431` | **MULTIEQUAL** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (ram, 0xc9c2f8, 4), (ram, 0xc9c2f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x824439` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x18, 4), (const, 0xffffffe1, 4)` | Unsigned integer less-than (<) |
| 12 | `0x824439` | **CBRANCH** | `` | `(ram, 0x8244a0, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x82443b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c2f8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x824442` | **CBRANCH** | `` | `(ram, 0x82448b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x824444` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Integer addition |
| | | | | | |
| 16 | `0x824447` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x824456` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x18, 4), (ram, 0xc9c2e4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 18 | `0x824456` | **CBRANCH** | `` | `(ram, 0x82448b, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x82445a` | **CALL** | `` | `(ram, 0x82adbe, 8), (const, 0x4, 4)` | Direct function call |
| 20 | `0x82445a` | **INDIRECT** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x82445a` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x82445a` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x82445a` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x824464` | **CALL** | `(unique, 0x100000d7, 4)` | `(ram, 0x82d1c2, 8), (register, 0x18, 4)` | Direct function call |
| 25 | `0x824464` | **INDIRECT** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x824464` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x824464` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x824464` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x824464` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x824471` | **CALL** | `` | `(ram, 0x8244c0, 8)` | Direct function call |
| 31 | `0x824471` | **INDIRECT** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x824471` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x824471` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x824471` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x824479` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x82447b` | **CBRANCH** | `` | `(ram, 0x82448f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x824483` | **CALL** | `` | `(ram, 0x82d4c0, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 38 | `0x824483` | **INDIRECT** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x824483` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x824483` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x824483` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x82448b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x82448b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x82448b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x82448b` | **MULTIEQUAL** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (ram, 0xc9adcc, 4), (ram, 0xc9adcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x82448b` | **MULTIEQUAL** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (ram, 0xc9c2e4, 4), (ram, 0xc9c2e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x82448b` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x82448b` | **MULTIEQUAL** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (ram, 0xc9c2f8, 4), (ram, 0xc9c2f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x82448d` | **CBRANCH** | `` | `(ram, 0x8244c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x82448f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x82448f` | **MULTIEQUAL** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (ram, 0xc9adcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x82448f` | **MULTIEQUAL** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (ram, 0xc9c2e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x82448f` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x82448f` | **MULTIEQUAL** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (ram, 0xc9c2f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x824498` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581f8, 8), (ram, 0xc9c2f4, 4), (const, 0x8, 4), ...` | Direct function call |
| 56 | `0x824498` | **INDIRECT** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x824498` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x824498` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x824498` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x8244a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x8244a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x8244a0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x8244a0` | **MULTIEQUAL** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (ram, 0xc9adcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x8244a0` | **MULTIEQUAL** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (ram, 0xc9c2e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x8244a0` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x8244a0` | **MULTIEQUAL** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (ram, 0xc9c2f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x8244a2` | **CBRANCH** | `` | `(ram, 0x8244c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x8244a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9adcc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x8244aa` | **CBRANCH** | `` | `(ram, 0x8244c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x8244ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826a57, 8), (register, 0x18, 4)` | Direct function call |
| 71 | `0x8244ad` | **INDIRECT** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x8244ad` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x8244ad` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x8244ad` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x8244b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x8244b5` | **CBRANCH** | `` | `(ram, 0x824431, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x8244cb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x8244cb` | **COPY** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4)` | Direct copy/assignment of a value |
| 79 | `0x8244cb` | **COPY** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4)` | Direct copy/assignment of a value |
| 80 | `0x8244cb` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| 81 | `0x8244cb` | **COPY** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4)` | Direct copy/assignment of a value |
| 82 | `0x8244cb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x8244cb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 84 | `0x8244cb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x8244d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 86 | `0x8244d0` | **COPY** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4)` | Direct copy/assignment of a value |
| 87 | `0x8244d0` | **COPY** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4)` | Direct copy/assignment of a value |
| 88 | `0x8244d0` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| 89 | `0x8244d0` | **COPY** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4)` | Direct copy/assignment of a value |
| 90 | `0x8244d0` | **COPY** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4)` | Direct copy/assignment of a value |
| 91 | `0x8244d0` | **COPY** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4)` | Direct copy/assignment of a value |
| 92 | `0x8244d0` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| 93 | `0x8244d0` | **COPY** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4)` | Direct copy/assignment of a value |
| 94 | `0x8244d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 95 | `0x8244d0` | **COPY** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4)` | Direct copy/assignment of a value |
| 96 | `0x8244d0` | **COPY** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4)` | Direct copy/assignment of a value |
| 97 | `0x8244d0` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| 98 | `0x8244d0` | **COPY** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4)` | Direct copy/assignment of a value |
| 99 | `0x8244d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 100 | `0x8244d0` | **COPY** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4)` | Direct copy/assignment of a value |
| 101 | `0x8244d0` | **COPY** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4)` | Direct copy/assignment of a value |
| 102 | `0x8244d0` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| 103 | `0x8244d0` | **COPY** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4)` | Direct copy/assignment of a value |
| 104 | `0x8244d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |