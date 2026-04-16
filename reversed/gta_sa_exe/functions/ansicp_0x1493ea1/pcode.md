# P-code Listing: `___ansicp`

> **Function:** `___ansicp` | **Entry:** `0x1493ea1` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10011030, 4)` | — | — | Yes |
| `_atol` | `0x149412f` | — | [method.md](../atol_0x149412f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| long | long | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1493eae` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1493eb1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1493ebd` | **COPY** | `(stack, 0xfffffffffffffff6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1493ec1` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011030, 4), (stack, 0x4, 4), (const, 0x1004, 4)...` | Indirect (virtual/computed) function call |
| 4 | `0x1493ec1` | **INDIRECT** | `(ram, 0x10011030, 4)` | `(ram, 0x10011030, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1493ec1` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1493ec1` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1493ec1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x1493ec7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x1493ec9` | **CBRANCH** | `` | `(ram, 0x1493ed0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1493ecb` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1493ece` | **BRANCH** | `` | `(ram, 0x1493eda, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x1493ed0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x1493ed4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x149412f, 8), (unique, 0x6600, 4)` | Direct function call |
| 14 | `0x1493ed4` | **INDIRECT** | `(ram, 0x10011030, 4)` | `(ram, 0x10011030, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1493ed4` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1493ed4` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1493ed4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x1493eda` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x1493eda` | **MULTIEQUAL** | `(ram, 0x10011030, 4)` | `(ram, 0x10011030, 4), (ram, 0x10011030, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x1493eda` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x1493ee3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 22 | `0x1493ee3` | **COPY** | `(ram, 0x10011030, 4)` | `(ram, 0x10011030, 4)` | Direct copy/assignment of a value |
| 23 | `0x1493ee3` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |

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