# P-code Listing: `__setargv`

> **Function:** `__setargv` | **Entry:** `0x149171c` | **Total ops:** 85

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___initmbctable` | `0x1492ceb` | — | [method.md](../initmbctable_0x1492ceb/method.md) | No |
| `?` | `(ram, 0x10011040, 4)` | — | — | Yes |
| `parse_cmdline` | `0x14915b0` | — | [method.md](../parse_cmdline_0x14915b0/method.md) | No |
| `_malloc` | `0x148eb36` | — | [method.md](../malloc_0x148eb36/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1491726` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10015f70, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x149172c` | **CBRANCH** | `` | `(ram, 0x1491733, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x149172c` | **COPY** | `(unique, 0x1000008c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x149172e` | **CALL** | `` | `(ram, 0x1492ceb, 8)` | Direct function call |
| 4 | `0x149172e` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x149172e` | **INDIRECT** | `(ram, 0x100149ac, 4)` | `(ram, 0x100149ac, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x149172e` | **INDIRECT** | `(ram, 0x100149b0, 4)` | `(ram, 0x100149b0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x149172e` | **INDIRECT** | `(ram, 0x100149c8, 4)` | `(ram, 0x100149c8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x149172e` | **INDIRECT** | `(ram, 0x10014b44, 1)` | `(ram, 0x10014b44, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x149172e` | **INDIRECT** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x149172e` | **INDIRECT** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x149172e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000008c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x1491733` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x1491733` | **MULTIEQUAL** | `(ram, 0x100149ac, 4)` | `(ram, 0x100149ac, 4), (ram, 0x100149ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x1491733` | **MULTIEQUAL** | `(ram, 0x100149b0, 4)` | `(ram, 0x100149b0, 4), (ram, 0x100149b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x1491733` | **MULTIEQUAL** | `(ram, 0x100149c8, 4)` | `(ram, 0x100149c8, 4), (ram, 0x100149c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x1491733` | **MULTIEQUAL** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4), (ram, 0x10015f70, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x1491733` | **MULTIEQUAL** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (ram, 0x10015f78, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x1491733` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000008c, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x149173f` | **COPY** | `(ram, 0x10014b44, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x1491746` | **CALLIND** | `` | `(ram, 0x10011040, 4), (const, 0x0, 4), (const, 0x10014a40...` | Indirect (virtual/computed) function call |
| 21 | `0x1491746` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1491746` | **INDIRECT** | `(ram, 0x100149ac, 4)` | `(ram, 0x100149ac, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1491746` | **INDIRECT** | `(ram, 0x100149b0, 4)` | `(ram, 0x100149b0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1491746` | **INDIRECT** | `(ram, 0x100149c8, 4)` | `(ram, 0x100149c8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1491746` | **INDIRECT** | `(ram, 0x10014b44, 1)` | `(ram, 0x10014b44, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1491746` | **INDIRECT** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1491746` | **INDIRECT** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1491746` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x1491753` | **COPY** | `(ram, 0x100149c8, 4)` | `(const, 0x10014a40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x1491764` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x1491770` | **CALL** | `` | `(ram, 0x14915b0, 8), (const, 0x0, 4), (unique, 0x6600, 4)` | Direct function call |
| 32 | `0x1491770` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1491770` | **INDIRECT** | `(ram, 0x100149ac, 4)` | `(ram, 0x100149ac, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1491770` | **INDIRECT** | `(ram, 0x100149b0, 4)` | `(ram, 0x100149b0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1491770` | **INDIRECT** | `(ram, 0x100149c8, 4)` | `(ram, 0x100149c8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1491770` | **INDIRECT** | `(ram, 0x10014b44, 1)` | `(ram, 0x10014b44, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1491770` | **INDIRECT** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1491770` | **INDIRECT** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1491770` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x149177b` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 41 | `0x149177e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 42 | `0x1491781` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148eb36, 8), (register, 0x0, 4)` | Direct function call |
| 43 | `0x1491781` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1491781` | **INDIRECT** | `(ram, 0x100149ac, 4)` | `(ram, 0x100149ac, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1491781` | **INDIRECT** | `(ram, 0x100149b0, 4)` | `(ram, 0x100149b0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1491781` | **INDIRECT** | `(ram, 0x100149c8, 4)` | `(ram, 0x100149c8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1491781` | **INDIRECT** | `(ram, 0x10014b44, 1)` | `(ram, 0x10014b44, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1491781` | **INDIRECT** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1491781` | **INDIRECT** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1491781` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x149178b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x149178d` | **CBRANCH** | `` | `(ram, 0x1491794, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x149178f` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x1491792` | **BRANCH** | `` | `(ram, 0x14917b9, 1)` | Unconditional jump to target address |
| 55 | `0x1491792` | **COPY** | `(unique, 0x10000080, 4)` | `(ram, 0x100149b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x1491794` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x14917a1` | **CALL** | `` | `(ram, 0x14915b0, 8), (register, 0x0, 4), (unique, 0x6600, 4)` | Direct function call |
| 58 | `0x14917a1` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x14917a1` | **INDIRECT** | `(ram, 0x100149ac, 4)` | `(ram, 0x100149ac, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x14917a1` | **INDIRECT** | `(ram, 0x100149b0, 4)` | `(ram, 0x100149b0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x14917a1` | **INDIRECT** | `(ram, 0x100149c8, 4)` | `(ram, 0x100149c8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14917a1` | **INDIRECT** | `(ram, 0x10014b44, 1)` | `(ram, 0x10014b44, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14917a1` | **INDIRECT** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14917a1` | **INDIRECT** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x14917a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x14917a9` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 67 | `0x14917b7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x14917b7` | **COPY** | `(unique, 0x10000084, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x14917b9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x14917b9` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x14917b9` | **MULTIEQUAL** | `(ram, 0x100149ac, 4)` | `(ram, 0x100149ac, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x14917b9` | **MULTIEQUAL** | `(ram, 0x100149b0, 4)` | `(unique, 0x10000080, 4), (unique, 0x10000084, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x14917b9` | **MULTIEQUAL** | `(ram, 0x100149c8, 4)` | `(ram, 0x100149c8, 4), (ram, 0x100149c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x14917b9` | **MULTIEQUAL** | `(ram, 0x10014b44, 1)` | `(ram, 0x10014b44, 1), (ram, 0x10014b44, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x14917b9` | **MULTIEQUAL** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4), (ram, 0x10015f70, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x14917b9` | **MULTIEQUAL** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (ram, 0x10015f78, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x14917bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 78 | `0x14917bd` | **COPY** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4)` | Direct copy/assignment of a value |
| 79 | `0x14917bd` | **COPY** | `(ram, 0x100149ac, 4)` | `(ram, 0x100149ac, 4)` | Direct copy/assignment of a value |
| 80 | `0x14917bd` | **COPY** | `(ram, 0x100149b0, 4)` | `(ram, 0x100149b0, 4)` | Direct copy/assignment of a value |
| 81 | `0x14917bd` | **COPY** | `(ram, 0x100149c8, 4)` | `(ram, 0x100149c8, 4)` | Direct copy/assignment of a value |
| 82 | `0x14917bd` | **COPY** | `(ram, 0x10014b44, 1)` | `(ram, 0x10014b44, 1)` | Direct copy/assignment of a value |
| 83 | `0x14917bd` | **COPY** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4)` | Direct copy/assignment of a value |
| 84 | `0x14917bd` | **COPY** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |