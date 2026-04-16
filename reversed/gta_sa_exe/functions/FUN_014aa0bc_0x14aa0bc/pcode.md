# P-code Listing: `FUN_014aa0bc`

> **Function:** `FUN_014aa0bc` | **Entry:** `0x14aa0bc` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014a9b9c` | `0x14a9b9c` | — | [method.md](../FUN_014a9b9c_0x14a9b9c/method.md) | No |
| `?` | `(stack, 0x20, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| undefined * | undefined | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14aa0c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14aa0c6` | **CBRANCH** | `` | `(ram, 0x14aa0ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14aa0c8` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x14, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 3 | `0x14aa0cc` | **CBRANCH** | `` | `(ram, 0x14aa0d5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x14aa0ce` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x14aa0d3` | **BRANCH** | `` | `(ram, 0x14aa121, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x14aa0d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x14aa0de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14a9b9c, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 8 | `0x14aa0e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x14aa0ea` | **CBRANCH** | `` | `(ram, 0x14aa0f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x14aa0ec` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x14aa0f1` | **BRANCH** | `` | `(ram, 0x14aa121, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x14aa0f9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x14aa100` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x14aa107` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x10c, 4)` | Integer addition |
| | | | | | |
| 15 | `0x14aa113` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 16 | `0x14aa119` | **CALLIND** | `` | `(stack, 0x20, 4), (const, 0x1, 4), (register, 0x8, 4), (c...` | Indirect (virtual/computed) function call |
| 17 | `0x14aa119` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x14aa11f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x14aa121` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x14aa124` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |