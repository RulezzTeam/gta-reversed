# P-code Listing: `___wtomb_environ`

> **Function:** `___wtomb_environ` | **Entry:** `0x12ad40f` | **Total ops:** 69

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x100000eb, 4)` | — | — | Yes |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |
| `___crtsetenv` | `0x12ada12` | — | [method.md](../crtsetenv_0x12ada12/method.md) | No |
| `_free` | `0x115b39d` | — | [method.md](../free_0x115b39d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| undefined * | undefined | — |
| char * | char | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x142281c` | `DAT_0142281c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_0142281c/code.c) | [references.md](../../data/globals/DAT_0142281c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12ad40f` | **COPY** | `(unique, 0x100000eb, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12ad41f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x12ad422` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x142281c, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x12ad424` | **INT_EQUAL** | `(unique, 0x100000d9, 1)` | `(unique, 0x100000d5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x12ad426` | **CBRANCH** | `` | `(ram, 0x12ad48a, 1), (unique, 0x100000d9, 1)` | Conditional branch based on boolean condition |
| 5 | `0x12ad426` | **MULTIEQUAL** | `(unique, 0x100000d5, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x12ad426` | **MULTIEQUAL** | `(unique, 0x100000da, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x12ad426` | **MULTIEQUAL** | `(unique, 0x100000de, 4)` | `(unique, 0x100000ef, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x12ad426` | **MULTIEQUAL** | `(unique, 0x100000e2, 4)` | `(ram, 0x142281c, 4), (ram, 0x142281c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x12ad426` | **MULTIEQUAL** | `(unique, 0x100000e6, 4)` | `(ram, 0x155770a, 4), (ram, 0x155770a, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x12ad426` | **COPY** | `(unique, 0x100000ef, 4)` | `(ram, 0x142281c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x12ad437` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x100000eb, 4), (const, 0x0, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 12 | `0x12ad437` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(unique, 0x100000e2, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x12ad437` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(unique, 0x100000e6, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x12ad437` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000da, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x12ad439` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x12ad43e` | **CBRANCH** | `` | `(ram, 0x12ad49a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x12ad441` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (register, 0x0, 4)` | Direct function call |
| 18 | `0x12ad441` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x12ad441` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x12ad441` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x12ad446` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x12ad44c` | **CBRANCH** | `` | `(ram, 0x12ad49a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x12ad456` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000de, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x12ad45a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x100000eb, 4), (const, 0x0, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 25 | `0x12ad45a` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x12ad45a` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x12ad45a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x12ad45c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x12ad45e` | **CBRANCH** | `` | `(ram, 0x12ad491, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x12ad460` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x12ad465` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ada12, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 32 | `0x12ad465` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x12ad465` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x12ad465` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x12ad46a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 36 | `0x12ad46e` | **CBRANCH** | `` | `(ram, 0x12ad481, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x12ad470` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x12ad473` | **CBRANCH** | `` | `(ram, 0x12ad481, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x12ad478` | **CALL** | `` | `(ram, 0x115b39d, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 40 | `0x12ad478` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x12ad478` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x12ad478` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x12ad47e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x12ad481` | **MULTIEQUAL** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (ram, 0x142281c, 4), (ram, 0x142281c...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x12ad481` | **MULTIEQUAL** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (ram, 0x155770a, 4), (ram, 0x155770a...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x12ad481` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x12ad481` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100000de, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x12ad484` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x12ad48c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x12ad48c` | **COPY** | `(ram, 0x142281c, 4)` | `(unique, 0x100000e2, 4)` | Direct copy/assignment of a value |
| 51 | `0x12ad48c` | **COPY** | `(ram, 0x155770a, 4)` | `(unique, 0x100000e6, 4)` | Direct copy/assignment of a value |
| 52 | `0x12ad48c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 53 | `0x12ad48c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x12ad490` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 55 | `0x12ad490` | **COPY** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4)` | Direct copy/assignment of a value |
| 56 | `0x12ad490` | **COPY** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| 57 | `0x12ad490` | **COPY** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4)` | Direct copy/assignment of a value |
| 58 | `0x12ad490` | **COPY** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| 59 | `0x12ad490` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 60 | `0x12ad490` | **COPY** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4)` | Direct copy/assignment of a value |
| 61 | `0x12ad490` | **COPY** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| 62 | `0x12ad490` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 63 | `0x12ad494` | **CALL** | `` | `(ram, 0x115b39d, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 64 | `0x12ad494` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x12ad494` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x12ad494` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x12ad49a` | **MULTIEQUAL** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (ram, 0x142281c, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x12ad49a` | **MULTIEQUAL** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (ram, 0x155770a, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |