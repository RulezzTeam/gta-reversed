# P-code Listing: `FUN_01093500`

> **Function:** `FUN_01093500` | **Entry:** `0x1093500` | **Total ops:** 89

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `?` | `(ram, 0x155762a, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557626, 4)` | — | — | Yes |
| `?` | `(ram, 0x1397a10, 4)` | — | — | Yes |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x109350a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x109350e` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| 2 | `0x109350e` | **INDIRECT** | `(ram, 0x1397a10, 4)` | `(ram, 0x1397a10, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x109350e` | **INDIRECT** | `(ram, 0x1397a1c, 4)` | `(ram, 0x1397a1c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x109350e` | **INDIRECT** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x109350e` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x109350e` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x109350e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x1093516` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1397a10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x109351d` | **CBRANCH** | `` | `(ram, 0x1093567, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x109351f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1397a1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x1093526` | **CBRANCH** | `` | `(ram, 0x1093550, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x109352d` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155762a, 4), (unique, 0x10000092, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x109352d` | **INDIRECT** | `(ram, 0x1397a10, 4)` | `(ram, 0x1397a10, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x109352d` | **INDIRECT** | `(ram, 0x1397a1c, 4)` | `(ram, 0x1397a1c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x109352d` | **INDIRECT** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x109352d` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x109352d` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x109352d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x109352d` | **PTRSUB** | `(unique, 0x10000092, 4)` | `(const, 0x0, 4), (const, 0x153f950, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x1093538` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x109353f` | **CBRANCH** | `` | `(ram, 0x1093550, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1093550` | **MULTIEQUAL** | `(ram, 0x1397a10, 4)` | `(ram, 0x1397a10, 4), (ram, 0x1397a10, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x1093550` | **MULTIEQUAL** | `(ram, 0x1397a1c, 4)` | `(ram, 0x1397a1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x1093550` | **MULTIEQUAL** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4), (ram, 0x1397a20, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x1093550` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x1093550` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x1093550` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x109355c` | **CALLIND** | `(unique, 0x100000a7, 4)` | `(ram, 0x1557626, 4), (ram, 0x1397a1c, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 29 | `0x109355c` | **INDIRECT** | `(ram, 0x1397a10, 4)` | `(ram, 0x1397a10, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x109355c` | **INDIRECT** | `(ram, 0x1397a1c, 4)` | `(ram, 0x1397a1c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x109355c` | **INDIRECT** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x109355c` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x109355c` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x109355c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x109355c` | **PTRSUB** | `(unique, 0x10000096, 4)` | `(const, 0x0, 4), (const, 0x153f960, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x109355c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x1093567` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1397a10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x1093567` | **MULTIEQUAL** | `(ram, 0x1397a10, 4)` | `(ram, 0x1397a10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x1093567` | **MULTIEQUAL** | `(ram, 0x1397a1c, 4)` | `(ram, 0x1397a1c, 4), (ram, 0x1397a1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x1093567` | **MULTIEQUAL** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4), (ram, 0x1397a20, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x1093567` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x1093567` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x1093567` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x109356e` | **CBRANCH** | `` | `(ram, 0x1093597, 1), (unique, 0x100000a6, 1)` | Conditional branch based on boolean condition |
| 45 | `0x109356e` | **BOOL_NEGATE** | `(unique, 0x100000a6, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 46 | `0x1093570` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1397a10, 4)` | Indirect (virtual/computed) function call |
| 47 | `0x1093570` | **INDIRECT** | `(ram, 0x1397a10, 4)` | `(ram, 0x1397a10, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1093570` | **INDIRECT** | `(ram, 0x1397a1c, 4)` | `(ram, 0x1397a1c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1093570` | **INDIRECT** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1093570` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1093570` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1093570` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x109357b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x109357f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x1093583` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 56 | `0x1093583` | **INDIRECT** | `(ram, 0x1397a10, 4)` | `(ram, 0x1397a10, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1093583` | **INDIRECT** | `(ram, 0x1397a1c, 4)` | `(ram, 0x1397a1c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1093583` | **INDIRECT** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1093583` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1093583` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1093583` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1093583` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x1093595` | **BRANCH** | `` | `(ram, 0x10935a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x10935a1` | **MULTIEQUAL** | `(ram, 0x1397a10, 4)` | `(ram, 0x1397a10, 4), (ram, 0x1397a10, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x10935a1` | **MULTIEQUAL** | `(ram, 0x1397a1c, 4)` | `(ram, 0x1397a1c, 4), (ram, 0x1397a1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x10935a1` | **INT_ZEXT** | `(ram, 0x1397a20, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x10935a1` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x10935a1` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x10935a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x10935a4` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 71 | `0x10935a4` | **COPY** | `(ram, 0x1397a10, 4)` | `(ram, 0x1397a10, 4)` | Direct copy/assignment of a value |
| 72 | `0x10935a4` | **COPY** | `(ram, 0x1397a1c, 4)` | `(ram, 0x1397a1c, 4)` | Direct copy/assignment of a value |
| 73 | `0x10935a4` | **COPY** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4)` | Direct copy/assignment of a value |
| 74 | `0x10935a4` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 75 | `0x10935a4` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| 76 | `0x10935a4` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x10935a7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 78 | `0x10935a7` | **COPY** | `(ram, 0x1397a10, 4)` | `(ram, 0x1397a10, 4)` | Direct copy/assignment of a value |
| 79 | `0x10935a7` | **COPY** | `(ram, 0x1397a1c, 4)` | `(ram, 0x1397a1c, 4)` | Direct copy/assignment of a value |
| 80 | `0x10935a7` | **COPY** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4)` | Direct copy/assignment of a value |
| 81 | `0x10935a7` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 82 | `0x10935a7` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| 83 | `0x10935a7` | **COPY** | `(ram, 0x1397a10, 4)` | `(ram, 0x1397a10, 4)` | Direct copy/assignment of a value |
| 84 | `0x10935a7` | **COPY** | `(ram, 0x1397a1c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x10935a7` | **COPY** | `(ram, 0x1397a20, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 86 | `0x10935a7` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 87 | `0x10935a7` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| 88 | `0x10935a7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |