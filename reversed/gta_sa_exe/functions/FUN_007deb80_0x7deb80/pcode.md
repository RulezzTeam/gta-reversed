# P-code Listing: `FUN_007deb80`

> **Function:** `FUN_007deb80` | **Entry:** `0x7deb80` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(stack, 0x8, 4)` | — | — | Yes |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7deb84` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffe0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x7deb8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x7deb8c` | **CBRANCH** | `` | `(ram, 0x7debc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7deb96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x7deb98` | **CBRANCH** | `` | `(ram, 0x7debb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7deba6` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7debad` | **CALLIND** | `` | `(stack, 0x8, 4), (register, 0x10, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x7debad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x7debb8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 9 | `0x7debb9` | **CALL** | `` | `(ram, 0x82413f, 8), (stack, 0x4, 4)` | Direct function call |
| 10 | `0x7debb9` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 11 | `0x7debc7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |