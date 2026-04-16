# P-code Listing: `___ansicp`

> **Function:** `___ansicp` | **Entry:** `0x116379c` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155760e, 4)` | — | — | Yes |
| `_atol` | `0x115d2aa` | — | [method.md](../atol_0x115d2aa/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| long | long | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11637a9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11637ac` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x11637b8` | **COPY** | `(stack, 0xfffffffffffffff6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x11637bc` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155760e, 4), (stack, 0x4, 4), (const, 0x1004, 4),...` | Indirect (virtual/computed) function call |
| 4 | `0x11637bc` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x11637bc` | **INDIRECT** | `(ram, 0x155760e, 4)` | `(ram, 0x155760e, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x11637bc` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x11637bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x11637c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x11637c4` | **CBRANCH** | `` | `(ram, 0x11637cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x11637c6` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x11637c9` | **BRANCH** | `` | `(ram, 0x11637d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x11637cb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x11637cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d2aa, 8), (unique, 0x6600, 4)` | Direct function call |
| 14 | `0x11637cf` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x11637cf` | **INDIRECT** | `(ram, 0x155760e, 4)` | `(ram, 0x155760e, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x11637cf` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x11637cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x11637d5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x11637d5` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x11637d5` | **MULTIEQUAL** | `(ram, 0x155760e, 4)` | `(ram, 0x155760e, 4), (ram, 0x155760e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x11637de` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 22 | `0x11637de` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 23 | `0x11637de` | **COPY** | `(ram, 0x155760e, 4)` | `(ram, 0x155760e, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |