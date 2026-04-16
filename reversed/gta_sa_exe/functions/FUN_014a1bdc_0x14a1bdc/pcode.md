# P-code Listing: `FUN_014a1bdc`

> **Function:** `FUN_014a1bdc` | **Entry:** `0x14a1bdc` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x8b880dd8, 4)` | — | — | Yes |
| `FUN_014a1aac` | `0x14a1aac` | — | [method.md](../FUN_014a1aac_0x14a1aac/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14a1be7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x14a1c03` | **INT_ZEXT** | `(ram, 0x41c3a8, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x14a1c06` | **COPY** | `(ram, 0x41c3a4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14a1c0e` | **COPY** | `(ram, 0x41c3ac, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14a1c17` | **COPY** | `(ram, 0x41c3b8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x14a1c1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x14a1c21` | **CBRANCH** | `` | `(ram, 0x14a1c29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x14a1c23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x14a1c27` | **CBRANCH** | `` | `(ram, 0x14a1c35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x14a1c29` | **COPY** | `(ram, 0x41c3b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x14a1c33` | **BRANCH** | `` | `(ram, 0x14a1c4e, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x14a1c3a` | **COPY** | `(ram, 0x41c3b4, 4)` | `(const, 0x84248c8b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x14a1c48` | **COPY** | `(ram, 0x41a040, 4)` | `(const, 0x84248c8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x14a1c4e` | **MULTIEQUAL** | `(ram, 0x41a040, 4)` | `(ram, 0x41a040, 4), (ram, 0x41a040, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x14a1c4e` | **MULTIEQUAL** | `(ram, 0x41c3b4, 4)` | `(ram, 0x41c3b4, 4), (ram, 0x41c3b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x14a1c5a` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b880dd8, 4), (const, 0x6a006a, 4), (const, 0x4...` | Indirect (virtual/computed) function call |
| 16 | `0x14a1c5a` | **INDIRECT** | `(ram, 0x41a040, 4)` | `(ram, 0x41a040, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14a1c5a` | **INDIRECT** | `(ram, 0x41c3a4, 4)` | `(ram, 0x41c3a4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14a1c5a` | **INDIRECT** | `(ram, 0x41c3a8, 4)` | `(ram, 0x41c3a8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14a1c5a` | **INDIRECT** | `(ram, 0x41c3ac, 4)` | `(ram, 0x41c3ac, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14a1c5a` | **INDIRECT** | `(ram, 0x41c3b4, 4)` | `(ram, 0x41c3b4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14a1c5a` | **INDIRECT** | `(ram, 0x41c3b8, 4)` | `(ram, 0x41c3b8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x14a1c63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x14a1c67` | **CBRANCH** | `` | `(ram, 0x14a1c76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x14a1c6e` | **CALL** | `` | `(ram, 0x14a1aac, 8), (unique, 0x10000038, 4)` | Direct function call |
| 25 | `0x14a1c6e` | **INDIRECT** | `(ram, 0x41a040, 4)` | `(ram, 0x41a040, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14a1c6e` | **INDIRECT** | `(ram, 0x41c3a4, 4)` | `(ram, 0x41c3a4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14a1c6e` | **INDIRECT** | `(ram, 0x41c3a8, 4)` | `(ram, 0x41c3a8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14a1c6e` | **INDIRECT** | `(ram, 0x41c3ac, 4)` | `(ram, 0x41c3ac, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14a1c6e` | **INDIRECT** | `(ram, 0x41c3b4, 4)` | `(ram, 0x41c3b4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14a1c6e` | **INDIRECT** | `(ram, 0x41c3b8, 4)` | `(ram, 0x41c3b8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14a1c6e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14a1c6e` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0x4161c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x14a1c76` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 34 | `0x14a1c76` | **MULTIEQUAL** | `(ram, 0x41a040, 4)` | `(ram, 0x41a040, 4), (ram, 0x41a040, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x14a1c76` | **MULTIEQUAL** | `(ram, 0x41c3a4, 4)` | `(ram, 0x41c3a4, 4), (ram, 0x41c3a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x14a1c76` | **MULTIEQUAL** | `(ram, 0x41c3a8, 4)` | `(ram, 0x41c3a8, 4), (ram, 0x41c3a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x14a1c76` | **MULTIEQUAL** | `(ram, 0x41c3ac, 4)` | `(ram, 0x41c3ac, 4), (ram, 0x41c3ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x14a1c76` | **MULTIEQUAL** | `(ram, 0x41c3b4, 4)` | `(ram, 0x41c3b4, 4), (ram, 0x41c3b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x14a1c76` | **MULTIEQUAL** | `(ram, 0x41c3b8, 4)` | `(ram, 0x41c3b8, 4), (ram, 0x41c3b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x14a1c76` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x14a1c7c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 42 | `0x14a1c7c` | **COPY** | `(ram, 0x41a040, 4)` | `(ram, 0x41a040, 4)` | Direct copy/assignment of a value |
| 43 | `0x14a1c7c` | **COPY** | `(ram, 0x41c3a4, 4)` | `(ram, 0x41c3a4, 4)` | Direct copy/assignment of a value |
| 44 | `0x14a1c7c` | **COPY** | `(ram, 0x41c3a8, 4)` | `(ram, 0x41c3a8, 4)` | Direct copy/assignment of a value |
| 45 | `0x14a1c7c` | **COPY** | `(ram, 0x41c3ac, 4)` | `(ram, 0x41c3ac, 4)` | Direct copy/assignment of a value |
| 46 | `0x14a1c7c` | **COPY** | `(ram, 0x41c3b4, 4)` | `(ram, 0x41c3b4, 4)` | Direct copy/assignment of a value |
| 47 | `0x14a1c7c` | **COPY** | `(ram, 0x41c3b8, 4)` | `(ram, 0x41c3b8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |