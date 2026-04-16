# P-code Listing: `__heap_alloc`

> **Function:** `__heap_alloc` | **Entry:** `0x115b3d5` | **Total ops:** 47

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115b3d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1424680, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x115b3e1` | **CBRANCH** | `` | `(ram, 0x115b3f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x115b3e9` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(stack, 0x4, 4), (ram, 0x142466c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3 | `0x115b3e9` | **CBRANCH** | `` | `(ram, 0x115b3f6, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x115b3ec` | **CALL** | `(unique, 0x10000036, 4)` | `(ram, 0x115ef01, 8), (stack, 0x4, 4)` | Direct function call |
| 5 | `0x115b3ec` | **INDIRECT** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x115b3ec` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x115b3ec` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x115b3ec` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x115b3ec` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x115b3f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x115b3f4` | **CBRANCH** | `` | `(ram, 0x115b419, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x115b3f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x115b3f6` | **MULTIEQUAL** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (ram, 0x142466c, 4), (ram, 0x142466c...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x115b3f6` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4), (ram, 0x142467c...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x115b3f6` | **MULTIEQUAL** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (ram, 0x1424680, 4), (ram, 0x1424680...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x115b3f6` | **MULTIEQUAL** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (ram, 0x15577b2, 4), (ram, 0x15577b2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x115b3f8` | **CBRANCH** | `` | `(ram, 0x115b3fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x115b3fa` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x115b3fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1424680, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 20 | `0x115b3fb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x115b402` | **CBRANCH** | `` | `(ram, 0x115b40a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x115b404` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Integer addition |
| | | | | | |
| 23 | `0x115b407` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x115b40a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x115b413` | **CALLIND** | `(unique, 0x1000003a, 4)` | `(ram, 0x15577b2, 4), (ram, 0x142467c, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 26 | `0x115b413` | **INDIRECT** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x115b413` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x115b413` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x115b413` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x115b413` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x115b419` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x115b419` | **COPY** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4)` | Direct copy/assignment of a value |
| 33 | `0x115b419` | **COPY** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4)` | Direct copy/assignment of a value |
| 34 | `0x115b419` | **COPY** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4)` | Direct copy/assignment of a value |
| 35 | `0x115b419` | **COPY** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4)` | Direct copy/assignment of a value |
| 36 | `0x115b419` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x115b41a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 38 | `0x115b41a` | **COPY** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4)` | Direct copy/assignment of a value |
| 39 | `0x115b41a` | **COPY** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4)` | Direct copy/assignment of a value |
| 40 | `0x115b41a` | **COPY** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4)` | Direct copy/assignment of a value |
| 41 | `0x115b41a` | **COPY** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4)` | Direct copy/assignment of a value |
| 42 | `0x115b41a` | **COPY** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4)` | Direct copy/assignment of a value |
| 43 | `0x115b41a` | **COPY** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4)` | Direct copy/assignment of a value |
| 44 | `0x115b41a` | **COPY** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4)` | Direct copy/assignment of a value |
| 45 | `0x115b41a` | **COPY** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4)` | Direct copy/assignment of a value |
| 46 | `0x115b41a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |