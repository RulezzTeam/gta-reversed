# P-code Listing: `__heap_alloc`

> **Function:** `__heap_alloc` | **Entry:** `0x148eac4` | **Total ops:** 47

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148eac4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10015f60, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x148ead0` | **CBRANCH** | `` | `(ram, 0x148eae5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x148ead8` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(stack, 0x4, 4), (ram, 0x10015f4c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3 | `0x148ead8` | **CBRANCH** | `` | `(ram, 0x148eae5, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x148eadb` | **CALL** | `(unique, 0x10000036, 4)` | `(ram, 0x1490f79, 8), (stack, 0x4, 4)` | Direct function call |
| 5 | `0x148eadb` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x148eadb` | **INDIRECT** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x148eadb` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x148eadb` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x148eadb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x148eae0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x148eae3` | **CBRANCH** | `` | `(ram, 0x148eb08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x148eae5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x148eae5` | **MULTIEQUAL** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (ram, 0x10011120, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x148eae5` | **MULTIEQUAL** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (ram, 0x10015f4c, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x148eae5` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x148eae5` | **MULTIEQUAL** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (ram, 0x10015f60, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x148eae7` | **CBRANCH** | `` | `(ram, 0x148eaea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x148eae9` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x148eaea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10015f60, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 20 | `0x148eaea` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x148eaf1` | **CBRANCH** | `` | `(ram, 0x148eaf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x148eaf3` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Integer addition |
| | | | | | |
| 23 | `0x148eaf6` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x148eaf9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x148eb02` | **CALLIND** | `(unique, 0x1000003a, 4)` | `(ram, 0x10011120, 4), (ram, 0x10015f5c, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 26 | `0x148eb02` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x148eb02` | **INDIRECT** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x148eb02` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x148eb02` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x148eb02` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x148eb08` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x148eb08` | **COPY** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4)` | Direct copy/assignment of a value |
| 33 | `0x148eb08` | **COPY** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4)` | Direct copy/assignment of a value |
| 34 | `0x148eb08` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| 35 | `0x148eb08` | **COPY** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4)` | Direct copy/assignment of a value |
| 36 | `0x148eb08` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x148eb09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 38 | `0x148eb09` | **COPY** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4)` | Direct copy/assignment of a value |
| 39 | `0x148eb09` | **COPY** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4)` | Direct copy/assignment of a value |
| 40 | `0x148eb09` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| 41 | `0x148eb09` | **COPY** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4)` | Direct copy/assignment of a value |
| 42 | `0x148eb09` | **COPY** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4)` | Direct copy/assignment of a value |
| 43 | `0x148eb09` | **COPY** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4)` | Direct copy/assignment of a value |
| 44 | `0x148eb09` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| 45 | `0x148eb09` | **COPY** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4)` | Direct copy/assignment of a value |
| 46 | `0x148eb09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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