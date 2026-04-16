# P-code Listing: `FUN_010949a0`

> **Function:** `FUN_010949a0` | **Entry:** `0x10949a0` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_010948f0` | `0x10948f0` | — | [method.md](../FUN_010948f0_0x10948f0/method.md) | No |
| `?` | `(stack, 0x4, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined1[4] | undefined1[4 | — |
| int | int | — |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10949a6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x10949b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x10949b8` | **CBRANCH** | `` | `(ram, 0x10949c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x10949ba` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x10949bf` | **BRANCH** | `` | `(ram, 0x1094a16, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x10949c3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x10949c7` | **CALL** | `` | `(ram, 0x10948f0, 8), (unique, 0x6600, 4), (const, 0x6, 4)` | Direct function call |
| 7 | `0x10949c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x10949c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x10949cf` | **COPY** | `(stack, 0xfffffffffffffff0, 1)` | `(const, 0x1b, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x10949dd` | **INT_OR** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 11 | `0x10949e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x10949e7` | **CBRANCH** | `` | `(ram, 0x10949f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x10949e7` | **COPY** | `(unique, 0x10000050, 1)` | `(register, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x10949ed` | **INT_OR** | `(register, 0x8, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x3, 1)` | Bitwise OR |
| | | | | | |
| 15 | `0x10949f0` | **COPY** | `(unique, 0x10000051, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x10949f3` | **MULTIEQUAL** | `(unique, 0x10000052, 1)` | `(unique, 0x10000050, 1), (unique, 0x10000051, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x10949f3` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(unique, 0x10000052, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x10949f9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x1094a01` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (unique, 0x6600, 4), (c...` | Indirect (virtual/computed) function call |
| 20 | `0x1094a01` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1094a01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1094a01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x1094a07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x1094a0b` | **CBRANCH** | `` | `(ram, 0x1094a11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1094a0d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1094a0f` | **BRANCH** | `` | `(ram, 0x1094a16, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x1094a11` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1094a16` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x1094a19` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |