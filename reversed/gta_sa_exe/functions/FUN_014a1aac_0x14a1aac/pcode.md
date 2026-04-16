# P-code Listing: `FUN_014a1aac`

> **Function:** `FUN_014a1aac` | **Entry:** `0x14a1aac` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x244e8d00, 4)` | — | — | Yes |
| `?` | `(const, 0x8d0c2444, 4)` | — | — | Yes |
| `_sprintf` | `0x14b01fb` | — | [method.md](../sprintf_0x14b01fb/method.md) | No |
| `?` | `(const, 0x890c2444, 4)` | — | — | Yes |
| `?` | `(const, 0xdb74245c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14a1ab5` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x244e8d00, 4)` | Indirect (virtual/computed) function call |
| 1 | `0x14a1ab5` | **INDIRECT** | `(ram, 0x41c5c8, 4)` | `(ram, 0x41c5c8, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x14a1ac7` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8d0c2444, 4), (const, 0x0, 4), (unique, 0x10000...` | Indirect (virtual/computed) function call |
| 3 | `0x14a1ac7` | **INDIRECT** | `(ram, 0x41c5c8, 4)` | `(register, 0x0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14a1ac7` | **PTRSUB** | `(unique, 0x1000008a, 4)` | `(const, 0x0, 4), (const, 0x416198, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x14a1ae0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x14a1ae7` | **CALL** | `` | `(ram, 0x14b01fb, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 7 | `0x14a1ae7` | **INDIRECT** | `(ram, 0x41c5c8, 4)` | `(ram, 0x41c5c8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14a1ae7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14a1ae7` | **PTRSUB** | `(unique, 0x1000008e, 4)` | `(const, 0x0, 4), (const, 0x4161a4, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x14a1ae7` | **PTRSUB** | `(unique, 0x10000092, 4)` | `(const, 0x0, 4), (const, 0x4161b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x14a1aef` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x14a1afe` | **COPY** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x14a1b04` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x14a1b08` | **CBRANCH** | `` | `(ram, 0x14a1b33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x14a1b0c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x14a1b23` | **CALLIND** | `` | `(const, 0x890c2444, 4), (stack, 0xfffffffffffffff8, 4), (...` | Indirect (virtual/computed) function call |
| 17 | `0x14a1b23` | **INDIRECT** | `(ram, 0x41c5c8, 4)` | `(ram, 0x41c5c8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14a1b23` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(unique, 0x6800, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14a1b23` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14a1b23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x14a1b2d` | **CALLIND** | `` | `(const, 0xdb74245c, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 22 | `0x14a1b2d` | **INDIRECT** | `(ram, 0x41c5c8, 4)` | `(ram, 0x41c5c8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14a1b2d` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14a1b2d` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14a1b2d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x14a1b33` | **MULTIEQUAL** | `(ram, 0x41c5c8, 4)` | `(ram, 0x41c5c8, 4), (ram, 0x41c5c8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x14a1b36` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 28 | `0x14a1b36` | **COPY** | `(ram, 0x41c5c8, 4)` | `(ram, 0x41c5c8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |