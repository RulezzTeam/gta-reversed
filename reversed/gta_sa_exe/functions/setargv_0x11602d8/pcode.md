# P-code Listing: `__setargv`

> **Function:** `__setargv` | **Entry:** `0x11602d8` | **Total ops:** 86

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___initmbctable` | `0x116377e` | — | [method.md](../initmbctable_0x116377e/method.md) | No |
| `?` | `(ram, 0x155774e, 4)` | — | — | Yes |
| `parse_cmdline` | `0x116016c` | — | [method.md](../parse_cmdline_0x116016c/method.md) | No |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11602e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14256b4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x11602e8` | **CBRANCH** | `` | `(ram, 0x11602ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x11602e8` | **COPY** | `(unique, 0x10000090, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x11602ea` | **CALL** | `` | `(ram, 0x116377e, 8)` | Direct function call |
| 4 | `0x11602ea` | **INDIRECT** | `(ram, 0x1422808, 4)` | `(ram, 0x1422808, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x11602ea` | **INDIRECT** | `(ram, 0x142280c, 4)` | `(ram, 0x142280c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x11602ea` | **INDIRECT** | `(ram, 0x1422824, 4)` | `(ram, 0x1422824, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x11602ea` | **INDIRECT** | `(ram, 0x14229a4, 1)` | `(ram, 0x14229a4, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x11602ea` | **INDIRECT** | `(ram, 0x14256a4, 4)` | `(ram, 0x14256a4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x11602ea` | **INDIRECT** | `(ram, 0x14256b4, 4)` | `(ram, 0x14256b4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x11602ea` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x11602ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000090, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x11602ef` | **MULTIEQUAL** | `(ram, 0x1422808, 4)` | `(ram, 0x1422808, 4), (ram, 0x1422808, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x11602ef` | **MULTIEQUAL** | `(ram, 0x142280c, 4)` | `(ram, 0x142280c, 4), (ram, 0x142280c, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x11602ef` | **MULTIEQUAL** | `(ram, 0x1422824, 4)` | `(ram, 0x1422824, 4), (ram, 0x1422824, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x11602ef` | **MULTIEQUAL** | `(ram, 0x14256a4, 4)` | `(ram, 0x14256a4, 4), (ram, 0x14256a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x11602ef` | **MULTIEQUAL** | `(ram, 0x14256b4, 4)` | `(ram, 0x14256b4, 4), (ram, 0x14256b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x11602ef` | **MULTIEQUAL** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (ram, 0x155774e, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x11602ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000090, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x11602fb` | **COPY** | `(ram, 0x14229a4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x1160302` | **CALLIND** | `` | `(ram, 0x155774e, 4), (const, 0x0, 4), (unique, 0x10000077...` | Indirect (virtual/computed) function call |
| 21 | `0x1160302` | **INDIRECT** | `(ram, 0x1422808, 4)` | `(ram, 0x1422808, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1160302` | **INDIRECT** | `(ram, 0x142280c, 4)` | `(ram, 0x142280c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1160302` | **INDIRECT** | `(ram, 0x1422824, 4)` | `(ram, 0x1422824, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1160302` | **INDIRECT** | `(ram, 0x14229a4, 1)` | `(ram, 0x14229a4, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1160302` | **INDIRECT** | `(ram, 0x14256a4, 4)` | `(ram, 0x14256a4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1160302` | **INDIRECT** | `(ram, 0x14256b4, 4)` | `(ram, 0x14256b4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1160302` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1160302` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1160302` | **PTRSUB** | `(unique, 0x10000077, 4)` | `(const, 0x0, 4), (const, 0x14228a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x116030f` | **PTRSUB** | `(ram, 0x1422824, 4)` | `(const, 0x0, 4), (const, 0x14228a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x1160320` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x116032c` | **CALL** | `` | `(ram, 0x116016c, 8), (const, 0x0, 4), (unique, 0x6600, 4)` | Direct function call |
| 33 | `0x116032c` | **INDIRECT** | `(ram, 0x1422808, 4)` | `(ram, 0x1422808, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x116032c` | **INDIRECT** | `(ram, 0x142280c, 4)` | `(ram, 0x142280c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x116032c` | **INDIRECT** | `(ram, 0x1422824, 4)` | `(ram, 0x1422824, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x116032c` | **INDIRECT** | `(ram, 0x14229a4, 1)` | `(ram, 0x14229a4, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x116032c` | **INDIRECT** | `(ram, 0x14256a4, 4)` | `(ram, 0x14256a4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x116032c` | **INDIRECT** | `(ram, 0x14256b4, 4)` | `(ram, 0x14256b4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x116032c` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x116032c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x1160337` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 42 | `0x116033a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 43 | `0x116033d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (register, 0x0, 4)` | Direct function call |
| 44 | `0x116033d` | **INDIRECT** | `(ram, 0x1422808, 4)` | `(ram, 0x1422808, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x116033d` | **INDIRECT** | `(ram, 0x142280c, 4)` | `(ram, 0x142280c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x116033d` | **INDIRECT** | `(ram, 0x1422824, 4)` | `(ram, 0x1422824, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x116033d` | **INDIRECT** | `(ram, 0x14229a4, 1)` | `(ram, 0x14229a4, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x116033d` | **INDIRECT** | `(ram, 0x14256a4, 4)` | `(ram, 0x14256a4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x116033d` | **INDIRECT** | `(ram, 0x14256b4, 4)` | `(ram, 0x14256b4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x116033d` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x116033d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x1160347` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x1160349` | **CBRANCH** | `` | `(ram, 0x1160350, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x116034b` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x116034e` | **BRANCH** | `` | `(ram, 0x1160375, 1)` | Unconditional jump to target address |
| 56 | `0x116034e` | **COPY** | `(unique, 0x10000084, 4)` | `(ram, 0x142280c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x1160350` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x116035d` | **CALL** | `` | `(ram, 0x116016c, 8), (register, 0x0, 4), (unique, 0x6600, 4)` | Direct function call |
| 59 | `0x116035d` | **INDIRECT** | `(ram, 0x1422808, 4)` | `(ram, 0x1422808, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x116035d` | **INDIRECT** | `(ram, 0x142280c, 4)` | `(ram, 0x142280c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x116035d` | **INDIRECT** | `(ram, 0x1422824, 4)` | `(ram, 0x1422824, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x116035d` | **INDIRECT** | `(ram, 0x14229a4, 1)` | `(ram, 0x14229a4, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x116035d` | **INDIRECT** | `(ram, 0x14256a4, 4)` | `(ram, 0x14256a4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x116035d` | **INDIRECT** | `(ram, 0x14256b4, 4)` | `(ram, 0x14256b4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x116035d` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x116035d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x1160365` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 68 | `0x1160373` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x1160373` | **COPY** | `(unique, 0x10000088, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x1160375` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x1160375` | **MULTIEQUAL** | `(ram, 0x1422808, 4)` | `(ram, 0x1422808, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x1160375` | **MULTIEQUAL** | `(ram, 0x142280c, 4)` | `(unique, 0x10000084, 4), (unique, 0x10000088, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x1160375` | **MULTIEQUAL** | `(ram, 0x1422824, 4)` | `(ram, 0x1422824, 4), (ram, 0x1422824, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x1160375` | **MULTIEQUAL** | `(ram, 0x14229a4, 1)` | `(ram, 0x14229a4, 1), (ram, 0x14229a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x1160375` | **MULTIEQUAL** | `(ram, 0x14256a4, 4)` | `(ram, 0x14256a4, 4), (ram, 0x14256a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x1160375` | **MULTIEQUAL** | `(ram, 0x14256b4, 4)` | `(ram, 0x14256b4, 4), (ram, 0x14256b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x1160375` | **MULTIEQUAL** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (ram, 0x155774e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x1160379` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 79 | `0x1160379` | **COPY** | `(ram, 0x1422808, 4)` | `(ram, 0x1422808, 4)` | Direct copy/assignment of a value |
| 80 | `0x1160379` | **COPY** | `(ram, 0x142280c, 4)` | `(ram, 0x142280c, 4)` | Direct copy/assignment of a value |
| 81 | `0x1160379` | **COPY** | `(ram, 0x1422824, 4)` | `(ram, 0x1422824, 4)` | Direct copy/assignment of a value |
| 82 | `0x1160379` | **COPY** | `(ram, 0x14229a4, 1)` | `(ram, 0x14229a4, 1)` | Direct copy/assignment of a value |
| 83 | `0x1160379` | **COPY** | `(ram, 0x14256a4, 4)` | `(ram, 0x14256a4, 4)` | Direct copy/assignment of a value |
| 84 | `0x1160379` | **COPY** | `(ram, 0x14256b4, 4)` | `(ram, 0x14256b4, 4)` | Direct copy/assignment of a value |
| 85 | `0x1160379` | **COPY** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4)` | Direct copy/assignment of a value |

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