# P-code Listing: `_calloc`

> **Function:** `_calloc` | **Entry:** `0x115d489` | **Total ops:** 101

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___sbh_alloc_block` | `0x115ef01` | — | [method.md](../sbh_alloc_block_0x115ef01/method.md) | No |
| `?` | `(ram, 0x15577b2, 4)` | — | — | Yes |
| `__callnewh` | `0x115f1fd` | — | [method.md](../callnewh_0x115f1fd/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| uint | uint | — |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115d48f` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x115d494` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x115d499` | **CBRANCH** | `` | `(ram, 0x115d49c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3 | `0x115d499` | **COPY** | `(unique, 0x10000092, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x115d49b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x115d49c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000092, 4), (register, 0x18, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x115d49c` | **MULTIEQUAL** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (ram, 0x142285c, 4), (ram, 0x142285c...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x115d49c` | **MULTIEQUAL** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (ram, 0x142466c, 4), (ram, 0x142466c...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x115d49c` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4), (ram, 0x142467c...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x115d49c` | **MULTIEQUAL** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (ram, 0x1424680, 4), (ram, 0x1424680...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x115d49c` | **MULTIEQUAL** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (ram, 0x15577b2, 4), (ram, 0x15577b2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x115d4a1` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x18, 4), (const, 0xffffffe1, 4)` | Unsigned integer less-than (<) |
| 12 | `0x115d4a1` | **CBRANCH** | `` | `(ram, 0x115d4dc, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x115d4a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1424680, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x115d4aa` | **CBRANCH** | `` | `(ram, 0x115d4c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x115d4ac` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Integer addition |
| | | | | | |
| 16 | `0x115d4af` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x115d4b2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (ram, 0x142466c, 4)` | Unsigned integer less-than (<) |
| 18 | `0x115d4b2` | **INT_SUB** | `(unique, 0x67800, 4)` | `(register, 0x18, 4), (ram, 0x142466c, 4)` | Integer subtraction |
| 19 | `0x115d4b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x67800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x115d4b8` | **CBRANCH** | `` | `(ram, 0x115d4c7, 1), (unique, 0x10000089, 1)` | Conditional branch based on boolean condition |
| 21 | `0x115d4b8` | **BOOL_OR** | `(unique, 0x10000089, 1)` | `(register, 0x200, 1), (register, 0x206, 1)` | Boolean OR |
| | | | | | |
| 22 | `0x115d4bb` | **CALL** | `(unique, 0x10000096, 4)` | `(ram, 0x115ef01, 8), (register, 0x18, 4)` | Direct function call |
| 23 | `0x115d4bb` | **INDIRECT** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x115d4bb` | **INDIRECT** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x115d4bb` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x115d4bb` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x115d4bb` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x115d4bb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x115d4c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x115d4c5` | **CBRANCH** | `` | `(ram, 0x115d4f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x115d4c7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x115d4c7` | **MULTIEQUAL** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (ram, 0x142285c, 4), (ram, 0x142285c...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x115d4c7` | **MULTIEQUAL** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (ram, 0x142466c, 4), (ram, 0x142466c...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x115d4c7` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4), (ram, 0x142467c...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x115d4c7` | **MULTIEQUAL** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (ram, 0x1424680, 4), (ram, 0x1424680...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x115d4c7` | **MULTIEQUAL** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (ram, 0x15577b2, 4), (ram, 0x15577b2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x115d4d0` | **CALLIND** | `(unique, 0x1000009a, 4)` | `(ram, 0x15577b2, 4), (ram, 0x142467c, 4), (const, 0x8, 4)...` | Indirect (virtual/computed) function call |
| 38 | `0x115d4d0` | **INDIRECT** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x115d4d0` | **INDIRECT** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x115d4d0` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x115d4d0` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x115d4d0` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x115d4d0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x115d4d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x115d4da` | **CBRANCH** | `` | `(ram, 0x115d4fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x115d4dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x142285c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x115d4dc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x115d4dc` | **MULTIEQUAL** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (ram, 0x142285c, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x115d4dc` | **MULTIEQUAL** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (ram, 0x142466c, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x115d4dc` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x115d4dc` | **MULTIEQUAL** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (ram, 0x1424680, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x115d4dc` | **MULTIEQUAL** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (ram, 0x15577b2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x115d4e3` | **CBRANCH** | `` | `(ram, 0x115d4fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x115d4e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115f1fd, 8), (register, 0x18, 4)` | Direct function call |
| 55 | `0x115d4e6` | **INDIRECT** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x115d4e6` | **INDIRECT** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x115d4e6` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x115d4e6` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x115d4e6` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x115d4eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x115d4ee` | **CBRANCH** | `` | `(ram, 0x115d49c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x115d4f6` | **CALL** | `` | `(ram, 0x115ae00, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| 63 | `0x115d4f6` | **INDIRECT** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x115d4f6` | **INDIRECT** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x115d4f6` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x115d4f6` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x115d4f6` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x115d500` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x115d500` | **COPY** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4)` | Direct copy/assignment of a value |
| 70 | `0x115d500` | **COPY** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4)` | Direct copy/assignment of a value |
| 71 | `0x115d500` | **COPY** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4)` | Direct copy/assignment of a value |
| 72 | `0x115d500` | **COPY** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4)` | Direct copy/assignment of a value |
| 73 | `0x115d500` | **COPY** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4)` | Direct copy/assignment of a value |
| 74 | `0x115d500` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x115d500` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x115d500` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x115d503` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 78 | `0x115d503` | **COPY** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4)` | Direct copy/assignment of a value |
| 79 | `0x115d503` | **COPY** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4)` | Direct copy/assignment of a value |
| 80 | `0x115d503` | **COPY** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4)` | Direct copy/assignment of a value |
| 81 | `0x115d503` | **COPY** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4)` | Direct copy/assignment of a value |
| 82 | `0x115d503` | **COPY** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4)` | Direct copy/assignment of a value |
| 83 | `0x115d503` | **COPY** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4)` | Direct copy/assignment of a value |
| 84 | `0x115d503` | **COPY** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4)` | Direct copy/assignment of a value |
| 85 | `0x115d503` | **COPY** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4)` | Direct copy/assignment of a value |
| 86 | `0x115d503` | **COPY** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4)` | Direct copy/assignment of a value |
| 87 | `0x115d503` | **COPY** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4)` | Direct copy/assignment of a value |
| 88 | `0x115d503` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 89 | `0x115d503` | **COPY** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4)` | Direct copy/assignment of a value |
| 90 | `0x115d503` | **COPY** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4)` | Direct copy/assignment of a value |
| 91 | `0x115d503` | **COPY** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4)` | Direct copy/assignment of a value |
| 92 | `0x115d503` | **COPY** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4)` | Direct copy/assignment of a value |
| 93 | `0x115d503` | **COPY** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4)` | Direct copy/assignment of a value |
| 94 | `0x115d503` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 95 | `0x115d503` | **COPY** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4)` | Direct copy/assignment of a value |
| 96 | `0x115d503` | **COPY** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4)` | Direct copy/assignment of a value |
| 97 | `0x115d503` | **COPY** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4)` | Direct copy/assignment of a value |
| 98 | `0x115d503` | **COPY** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4)` | Direct copy/assignment of a value |
| 99 | `0x115d503` | **COPY** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4)` | Direct copy/assignment of a value |
| 100 | `0x115d503` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **INT_SUB** | Integer subtraction |
| **BOOL_OR** | Boolean OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |