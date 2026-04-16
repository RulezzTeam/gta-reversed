# P-code Listing: `__setargv`

> **Function:** `__setargv` | **Entry:** `0x146cb64` | **Total ops:** 78

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___initmbctable` | `0x146fcc9` | — | [method.md](../initmbctable_0x146fcc9/method.md) | No |
| `?` | `(const, 0xc0950fc0, 4)` | — | — | Yes |
| `parse_cmdline` | `0x146c9f8` | — | [method.md](../parse_cmdline_0x146c9f8/method.md) | No |
| `_malloc` | `0x1469bb8` | — | [method.md](../malloc_0x1469bb8/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146cb6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x427d6c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x146cb74` | **CBRANCH** | `` | `(ram, 0x146cb7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x146cb74` | **COPY** | `(unique, 0x1000008f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x146cb76` | **CALL** | `` | `(ram, 0x146fcc9, 8)` | Direct function call |
| 4 | `0x146cb76` | **INDIRECT** | `(ram, 0x4276d0, 4)` | `(ram, 0x4276d0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x146cb76` | **INDIRECT** | `(ram, 0x4276d4, 4)` | `(ram, 0x4276d4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x146cb76` | **INDIRECT** | `(ram, 0x4276ec, 4)` | `(ram, 0x4276ec, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x146cb76` | **INDIRECT** | `(ram, 0x427854, 1)` | `(ram, 0x427854, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x146cb76` | **INDIRECT** | `(ram, 0x427d6c, 4)` | `(ram, 0x427d6c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x146cb76` | **INDIRECT** | `(ram, 0x142474d8, 1)` | `(ram, 0x142474d8, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x146cb76` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000008f, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x146cb7b` | **MULTIEQUAL** | `(ram, 0x4276d0, 4)` | `(ram, 0x4276d0, 4), (ram, 0x4276d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x146cb7b` | **MULTIEQUAL** | `(ram, 0x4276d4, 4)` | `(ram, 0x4276d4, 4), (ram, 0x4276d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x146cb7b` | **MULTIEQUAL** | `(ram, 0x4276ec, 4)` | `(ram, 0x4276ec, 4), (ram, 0x4276ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x146cb7b` | **MULTIEQUAL** | `(ram, 0x427d6c, 4)` | `(ram, 0x427d6c, 4), (ram, 0x427d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x146cb7b` | **MULTIEQUAL** | `(ram, 0x142474d8, 1)` | `(ram, 0x142474d8, 1), (ram, 0x142474d8, 1)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x146cb7b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000008f, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x146cb87` | **COPY** | `(ram, 0x427854, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x146cb8e` | **CALLIND** | `` | `(const, 0xc0950fc0, 4), (const, 0x0, 4), (unique, 0x10000...` | Indirect (virtual/computed) function call |
| 19 | `0x146cb8e` | **INDIRECT** | `(ram, 0x4276d0, 4)` | `(ram, 0x4276d0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x146cb8e` | **INDIRECT** | `(ram, 0x4276d4, 4)` | `(ram, 0x4276d4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x146cb8e` | **INDIRECT** | `(ram, 0x4276ec, 4)` | `(ram, 0x4276ec, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x146cb8e` | **INDIRECT** | `(ram, 0x427854, 1)` | `(ram, 0x427854, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x146cb8e` | **INDIRECT** | `(ram, 0x427d6c, 4)` | `(ram, 0x427d6c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x146cb8e` | **INDIRECT** | `(ram, 0x142474d8, 1)` | `(ram, 0x142474d8, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x146cb8e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x146cb8e` | **PTRSUB** | `(unique, 0x10000077, 4)` | `(const, 0x0, 4), (const, 0x427750, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x146cb9b` | **PTRSUB** | `(ram, 0x4276ec, 4)` | `(const, 0x0, 4), (const, 0x427750, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x146cbac` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x146cbb8` | **CALL** | `` | `(ram, 0x146c9f8, 8), (const, 0x0, 4), (unique, 0x6600, 4)` | Direct function call |
| 30 | `0x146cbb8` | **INDIRECT** | `(ram, 0x4276d0, 4)` | `(ram, 0x4276d0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x146cbb8` | **INDIRECT** | `(ram, 0x4276d4, 4)` | `(ram, 0x4276d4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x146cbb8` | **INDIRECT** | `(ram, 0x4276ec, 4)` | `(ram, 0x4276ec, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x146cbb8` | **INDIRECT** | `(ram, 0x427854, 1)` | `(ram, 0x427854, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x146cbb8` | **INDIRECT** | `(ram, 0x427d6c, 4)` | `(ram, 0x427d6c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x146cbb8` | **INDIRECT** | `(ram, 0x142474d8, 1)` | `(ram, 0x142474d8, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x146cbb8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x146cbc3` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 38 | `0x146cbc6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 39 | `0x146cbc9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469bb8, 8), (register, 0x0, 4)` | Direct function call |
| 40 | `0x146cbc9` | **INDIRECT** | `(ram, 0x4276d0, 4)` | `(ram, 0x4276d0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x146cbc9` | **INDIRECT** | `(ram, 0x4276d4, 4)` | `(ram, 0x4276d4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x146cbc9` | **INDIRECT** | `(ram, 0x4276ec, 4)` | `(ram, 0x4276ec, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x146cbc9` | **INDIRECT** | `(ram, 0x427854, 1)` | `(ram, 0x427854, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x146cbc9` | **INDIRECT** | `(ram, 0x427d6c, 4)` | `(ram, 0x427d6c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x146cbc9` | **INDIRECT** | `(ram, 0x142474d8, 1)` | `(ram, 0x142474d8, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x146cbc9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x146cbd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x146cbd5` | **CBRANCH** | `` | `(ram, 0x146cbdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x146cbd7` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x146cbda` | **BRANCH** | `` | `(ram, 0x146cc01, 1)` | Unconditional jump to target address |
| 51 | `0x146cbda` | **COPY** | `(unique, 0x10000083, 4)` | `(ram, 0x4276d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x146cbdc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x146cbe9` | **CALL** | `` | `(ram, 0x146c9f8, 8), (register, 0x0, 4), (unique, 0x6600, 4)` | Direct function call |
| 54 | `0x146cbe9` | **INDIRECT** | `(ram, 0x4276d0, 4)` | `(ram, 0x4276d0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x146cbe9` | **INDIRECT** | `(ram, 0x4276d4, 4)` | `(ram, 0x4276d4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x146cbe9` | **INDIRECT** | `(ram, 0x4276ec, 4)` | `(ram, 0x4276ec, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x146cbe9` | **INDIRECT** | `(ram, 0x427854, 1)` | `(ram, 0x427854, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x146cbe9` | **INDIRECT** | `(ram, 0x427d6c, 4)` | `(ram, 0x427d6c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x146cbe9` | **INDIRECT** | `(ram, 0x142474d8, 1)` | `(ram, 0x142474d8, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x146cbe9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x146cbf1` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 62 | `0x146cbff` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x146cbff` | **COPY** | `(unique, 0x10000087, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x146cc01` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x146cc01` | **MULTIEQUAL** | `(ram, 0x4276d0, 4)` | `(ram, 0x4276d0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x146cc01` | **MULTIEQUAL** | `(ram, 0x4276d4, 4)` | `(unique, 0x10000083, 4), (unique, 0x10000087, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x146cc01` | **MULTIEQUAL** | `(ram, 0x4276ec, 4)` | `(ram, 0x4276ec, 4), (ram, 0x4276ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x146cc01` | **MULTIEQUAL** | `(ram, 0x427854, 1)` | `(ram, 0x427854, 1), (ram, 0x427854, 1)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x146cc01` | **MULTIEQUAL** | `(ram, 0x427d6c, 4)` | `(ram, 0x427d6c, 4), (ram, 0x427d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x146cc01` | **MULTIEQUAL** | `(ram, 0x142474d8, 1)` | `(ram, 0x142474d8, 1), (ram, 0x142474d8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x146cc05` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 72 | `0x146cc05` | **COPY** | `(ram, 0x4276d0, 4)` | `(ram, 0x4276d0, 4)` | Direct copy/assignment of a value |
| 73 | `0x146cc05` | **COPY** | `(ram, 0x4276d4, 4)` | `(ram, 0x4276d4, 4)` | Direct copy/assignment of a value |
| 74 | `0x146cc05` | **COPY** | `(ram, 0x4276ec, 4)` | `(ram, 0x4276ec, 4)` | Direct copy/assignment of a value |
| 75 | `0x146cc05` | **COPY** | `(ram, 0x427854, 1)` | `(ram, 0x427854, 1)` | Direct copy/assignment of a value |
| 76 | `0x146cc05` | **COPY** | `(ram, 0x427d6c, 4)` | `(ram, 0x427d6c, 4)` | Direct copy/assignment of a value |
| 77 | `0x146cc05` | **COPY** | `(ram, 0x142474d8, 1)` | `(ram, 0x142474d8, 1)` | Direct copy/assignment of a value |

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