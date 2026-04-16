# P-code Listing: `_calloc`

> **Function:** `_calloc` | **Entry:** `0x1493c69` | **Total ops:** 101

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___sbh_alloc_block` | `0x1490f79` | — | [method.md](../sbh_alloc_block_0x1490f79/method.md) | No |
| `?` | `(ram, 0x10011120, 4)` | — | — | Yes |
| `__callnewh` | `0x148f8a0` | — | [method.md](../callnewh_0x148f8a0/method.md) | No |
| `_memset` | `0x148e8ac` | — | [method.md](../memset_0x148e8ac/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| uint | uint | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1493c6f` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x1493c74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1493c79` | **CBRANCH** | `` | `(ram, 0x1493c7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3 | `0x1493c79` | **COPY** | `(unique, 0x10000092, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1493c7b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1493c7c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000092, 4), (register, 0x18, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x1493c7c` | **MULTIEQUAL** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (ram, 0x10011120, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x1493c7c` | **MULTIEQUAL** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (ram, 0x10014a38, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x1493c7c` | **MULTIEQUAL** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (ram, 0x10015f4c, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1493c7c` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x1493c7c` | **MULTIEQUAL** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (ram, 0x10015f60, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x1493c81` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x18, 4), (const, 0xffffffe1, 4)` | Unsigned integer less-than (<) |
| 12 | `0x1493c81` | **CBRANCH** | `` | `(ram, 0x1493cbc, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1493c83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10015f60, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x1493c8a` | **CBRANCH** | `` | `(ram, 0x1493ca7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1493c8c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Integer addition |
| | | | | | |
| 16 | `0x1493c8f` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x1493c92` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (ram, 0x10015f4c, 4)` | Unsigned integer less-than (<) |
| 18 | `0x1493c92` | **INT_SUB** | `(unique, 0x67800, 4)` | `(register, 0x18, 4), (ram, 0x10015f4c, 4)` | Integer subtraction |
| 19 | `0x1493c92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x67800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x1493c98` | **CBRANCH** | `` | `(ram, 0x1493ca7, 1), (unique, 0x10000089, 1)` | Conditional branch based on boolean condition |
| 21 | `0x1493c98` | **BOOL_OR** | `(unique, 0x10000089, 1)` | `(register, 0x200, 1), (register, 0x206, 1)` | Boolean OR |
| | | | | | |
| 22 | `0x1493c9b` | **CALL** | `(unique, 0x10000096, 4)` | `(ram, 0x1490f79, 8), (register, 0x18, 4)` | Direct function call |
| 23 | `0x1493c9b` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1493c9b` | **INDIRECT** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1493c9b` | **INDIRECT** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1493c9b` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1493c9b` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1493c9b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x1493ca2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x1493ca5` | **CBRANCH** | `` | `(ram, 0x1493cd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x1493ca7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x1493ca7` | **MULTIEQUAL** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (ram, 0x10011120, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x1493ca7` | **MULTIEQUAL** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (ram, 0x10014a38, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x1493ca7` | **MULTIEQUAL** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (ram, 0x10015f4c, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x1493ca7` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x1493ca7` | **MULTIEQUAL** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (ram, 0x10015f60, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x1493cb0` | **CALLIND** | `(unique, 0x1000009a, 4)` | `(ram, 0x10011120, 4), (ram, 0x10015f5c, 4), (const, 0x8, ...` | Indirect (virtual/computed) function call |
| 38 | `0x1493cb0` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1493cb0` | **INDIRECT** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1493cb0` | **INDIRECT** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1493cb0` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1493cb0` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1493cb0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x1493cb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x1493cba` | **CBRANCH** | `` | `(ram, 0x1493cde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x1493cbc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014a38, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x1493cbc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x1493cbc` | **MULTIEQUAL** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (ram, 0x10011120, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x1493cbc` | **MULTIEQUAL** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (ram, 0x10014a38, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x1493cbc` | **MULTIEQUAL** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (ram, 0x10015f4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1493cbc` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x1493cbc` | **MULTIEQUAL** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (ram, 0x10015f60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x1493cc3` | **CBRANCH** | `` | `(ram, 0x1493cde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x1493cc6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148f8a0, 8), (register, 0x18, 4)` | Direct function call |
| 55 | `0x1493cc6` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1493cc6` | **INDIRECT** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1493cc6` | **INDIRECT** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1493cc6` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1493cc6` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x1493ccb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x1493cce` | **CBRANCH** | `` | `(ram, 0x1493c7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x1493cd6` | **CALL** | `` | `(ram, 0x148e8ac, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| 63 | `0x1493cd6` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1493cd6` | **INDIRECT** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1493cd6` | **INDIRECT** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1493cd6` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1493cd6` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x1493ce0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x1493ce0` | **COPY** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4)` | Direct copy/assignment of a value |
| 70 | `0x1493ce0` | **COPY** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4)` | Direct copy/assignment of a value |
| 71 | `0x1493ce0` | **COPY** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4)` | Direct copy/assignment of a value |
| 72 | `0x1493ce0` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| 73 | `0x1493ce0` | **COPY** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4)` | Direct copy/assignment of a value |
| 74 | `0x1493ce0` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x1493ce0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x1493ce0` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x1493ce3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 78 | `0x1493ce3` | **COPY** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4)` | Direct copy/assignment of a value |
| 79 | `0x1493ce3` | **COPY** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4)` | Direct copy/assignment of a value |
| 80 | `0x1493ce3` | **COPY** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4)` | Direct copy/assignment of a value |
| 81 | `0x1493ce3` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| 82 | `0x1493ce3` | **COPY** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4)` | Direct copy/assignment of a value |
| 83 | `0x1493ce3` | **COPY** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4)` | Direct copy/assignment of a value |
| 84 | `0x1493ce3` | **COPY** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4)` | Direct copy/assignment of a value |
| 85 | `0x1493ce3` | **COPY** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4)` | Direct copy/assignment of a value |
| 86 | `0x1493ce3` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| 87 | `0x1493ce3` | **COPY** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4)` | Direct copy/assignment of a value |
| 88 | `0x1493ce3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 89 | `0x1493ce3` | **COPY** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4)` | Direct copy/assignment of a value |
| 90 | `0x1493ce3` | **COPY** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4)` | Direct copy/assignment of a value |
| 91 | `0x1493ce3` | **COPY** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4)` | Direct copy/assignment of a value |
| 92 | `0x1493ce3` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| 93 | `0x1493ce3` | **COPY** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4)` | Direct copy/assignment of a value |
| 94 | `0x1493ce3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 95 | `0x1493ce3` | **COPY** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4)` | Direct copy/assignment of a value |
| 96 | `0x1493ce3` | **COPY** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4)` | Direct copy/assignment of a value |
| 97 | `0x1493ce3` | **COPY** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4)` | Direct copy/assignment of a value |
| 98 | `0x1493ce3` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| 99 | `0x1493ce3` | **COPY** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4)` | Direct copy/assignment of a value |
| 100 | `0x1493ce3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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