# P-code Listing: `__setargv`

> **Function:** `__setargv` | **Entry:** `0x14b333d` | **Total ops:** 78

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___initmbctable` | `0x14b534a` | — | [method.md](../initmbctable_0x14b534a/method.md) | No |
| `?` | `(const, 0x5138244c, 4)` | — | — | Yes |
| `parse_cmdline` | `0x14b31d1` | — | [method.md](../parse_cmdline_0x14b31d1/method.md) | No |
| `_malloc` | `0x14b0366` | — | [method.md](../malloc_0x14b0366/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b3347` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x41dbf4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14b334d` | **CBRANCH** | `` | `(ram, 0x14b3354, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x14b334d` | **COPY** | `(unique, 0x1000008f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14b334f` | **CALL** | `` | `(ram, 0x14b534a, 8)` | Direct function call |
| 4 | `0x14b334f` | **INDIRECT** | `(ram, 0x41c630, 4)` | `(ram, 0x41c630, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14b334f` | **INDIRECT** | `(ram, 0x41c634, 4)` | `(ram, 0x41c634, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14b334f` | **INDIRECT** | `(ram, 0x41c64c, 4)` | `(ram, 0x41c64c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14b334f` | **INDIRECT** | `(ram, 0x41c7b4, 1)` | `(ram, 0x41c7b4, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14b334f` | **INDIRECT** | `(ram, 0x41dbf4, 4)` | `(ram, 0x41dbf4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14b334f` | **INDIRECT** | `(ram, 0x548b0440, 1)` | `(ram, 0x548b0440, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14b334f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000008f, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x14b3354` | **MULTIEQUAL** | `(ram, 0x41c630, 4)` | `(ram, 0x41c630, 4), (ram, 0x41c630, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x14b3354` | **MULTIEQUAL** | `(ram, 0x41c634, 4)` | `(ram, 0x41c634, 4), (ram, 0x41c634, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x14b3354` | **MULTIEQUAL** | `(ram, 0x41c64c, 4)` | `(ram, 0x41c64c, 4), (ram, 0x41c64c, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x14b3354` | **MULTIEQUAL** | `(ram, 0x41dbf4, 4)` | `(ram, 0x41dbf4, 4), (ram, 0x41dbf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x14b3354` | **MULTIEQUAL** | `(ram, 0x548b0440, 1)` | `(ram, 0x548b0440, 1), (ram, 0x548b0440, 1)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x14b3354` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000008f, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x14b3360` | **COPY** | `(ram, 0x41c7b4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x14b3367` | **CALLIND** | `` | `(const, 0x5138244c, 4), (const, 0x0, 4), (unique, 0x10000...` | Indirect (virtual/computed) function call |
| 19 | `0x14b3367` | **INDIRECT** | `(ram, 0x41c630, 4)` | `(ram, 0x41c630, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14b3367` | **INDIRECT** | `(ram, 0x41c634, 4)` | `(ram, 0x41c634, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14b3367` | **INDIRECT** | `(ram, 0x41c64c, 4)` | `(ram, 0x41c64c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14b3367` | **INDIRECT** | `(ram, 0x41c7b4, 1)` | `(ram, 0x41c7b4, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14b3367` | **INDIRECT** | `(ram, 0x41dbf4, 4)` | `(ram, 0x41dbf4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14b3367` | **INDIRECT** | `(ram, 0x548b0440, 1)` | `(ram, 0x548b0440, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14b3367` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14b3367` | **PTRSUB** | `(unique, 0x10000077, 4)` | `(const, 0x0, 4), (const, 0x41c6b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x14b3374` | **PTRSUB** | `(ram, 0x41c64c, 4)` | `(const, 0x0, 4), (const, 0x41c6b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x14b3385` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x14b3391` | **CALL** | `` | `(ram, 0x14b31d1, 8), (const, 0x0, 4), (unique, 0x6600, 4)` | Direct function call |
| 30 | `0x14b3391` | **INDIRECT** | `(ram, 0x41c630, 4)` | `(ram, 0x41c630, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14b3391` | **INDIRECT** | `(ram, 0x41c634, 4)` | `(ram, 0x41c634, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14b3391` | **INDIRECT** | `(ram, 0x41c64c, 4)` | `(ram, 0x41c64c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14b3391` | **INDIRECT** | `(ram, 0x41c7b4, 1)` | `(ram, 0x41c7b4, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14b3391` | **INDIRECT** | `(ram, 0x41dbf4, 4)` | `(ram, 0x41dbf4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14b3391` | **INDIRECT** | `(ram, 0x548b0440, 1)` | `(ram, 0x548b0440, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14b3391` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x14b339c` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 38 | `0x14b339f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 39 | `0x14b33a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b0366, 8), (register, 0x0, 4)` | Direct function call |
| 40 | `0x14b33a2` | **INDIRECT** | `(ram, 0x41c630, 4)` | `(ram, 0x41c630, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x14b33a2` | **INDIRECT** | `(ram, 0x41c634, 4)` | `(ram, 0x41c634, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14b33a2` | **INDIRECT** | `(ram, 0x41c64c, 4)` | `(ram, 0x41c64c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14b33a2` | **INDIRECT** | `(ram, 0x41c7b4, 1)` | `(ram, 0x41c7b4, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x14b33a2` | **INDIRECT** | `(ram, 0x41dbf4, 4)` | `(ram, 0x41dbf4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14b33a2` | **INDIRECT** | `(ram, 0x548b0440, 1)` | `(ram, 0x548b0440, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14b33a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x14b33ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x14b33ae` | **CBRANCH** | `` | `(ram, 0x14b33b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x14b33b0` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x14b33b3` | **BRANCH** | `` | `(ram, 0x14b33da, 1)` | Unconditional jump to target address |
| 51 | `0x14b33b3` | **COPY** | `(unique, 0x10000083, 4)` | `(ram, 0x41c634, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x14b33b5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x14b33c2` | **CALL** | `` | `(ram, 0x14b31d1, 8), (register, 0x0, 4), (unique, 0x6600, 4)` | Direct function call |
| 54 | `0x14b33c2` | **INDIRECT** | `(ram, 0x41c630, 4)` | `(ram, 0x41c630, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14b33c2` | **INDIRECT** | `(ram, 0x41c634, 4)` | `(ram, 0x41c634, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x14b33c2` | **INDIRECT** | `(ram, 0x41c64c, 4)` | `(ram, 0x41c64c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x14b33c2` | **INDIRECT** | `(ram, 0x41c7b4, 1)` | `(ram, 0x41c7b4, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x14b33c2` | **INDIRECT** | `(ram, 0x41dbf4, 4)` | `(ram, 0x41dbf4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x14b33c2` | **INDIRECT** | `(ram, 0x548b0440, 1)` | `(ram, 0x548b0440, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x14b33c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x14b33ca` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 62 | `0x14b33d8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x14b33d8` | **COPY** | `(unique, 0x10000087, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x14b33da` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x14b33da` | **MULTIEQUAL** | `(ram, 0x41c630, 4)` | `(ram, 0x41c630, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x14b33da` | **MULTIEQUAL** | `(ram, 0x41c634, 4)` | `(unique, 0x10000083, 4), (unique, 0x10000087, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x14b33da` | **MULTIEQUAL** | `(ram, 0x41c64c, 4)` | `(ram, 0x41c64c, 4), (ram, 0x41c64c, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x14b33da` | **MULTIEQUAL** | `(ram, 0x41c7b4, 1)` | `(ram, 0x41c7b4, 1), (ram, 0x41c7b4, 1)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x14b33da` | **MULTIEQUAL** | `(ram, 0x41dbf4, 4)` | `(ram, 0x41dbf4, 4), (ram, 0x41dbf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x14b33da` | **MULTIEQUAL** | `(ram, 0x548b0440, 1)` | `(ram, 0x548b0440, 1), (ram, 0x548b0440, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x14b33de` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 72 | `0x14b33de` | **COPY** | `(ram, 0x41c630, 4)` | `(ram, 0x41c630, 4)` | Direct copy/assignment of a value |
| 73 | `0x14b33de` | **COPY** | `(ram, 0x41c634, 4)` | `(ram, 0x41c634, 4)` | Direct copy/assignment of a value |
| 74 | `0x14b33de` | **COPY** | `(ram, 0x41c64c, 4)` | `(ram, 0x41c64c, 4)` | Direct copy/assignment of a value |
| 75 | `0x14b33de` | **COPY** | `(ram, 0x41c7b4, 1)` | `(ram, 0x41c7b4, 1)` | Direct copy/assignment of a value |
| 76 | `0x14b33de` | **COPY** | `(ram, 0x41dbf4, 4)` | `(ram, 0x41dbf4, 4)` | Direct copy/assignment of a value |
| 77 | `0x14b33de` | **COPY** | `(ram, 0x548b0440, 1)` | `(ram, 0x548b0440, 1)` | Direct copy/assignment of a value |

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