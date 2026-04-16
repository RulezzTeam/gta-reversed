# P-code Listing: `FUN_01094a20`

> **Function:** `FUN_01094a20` | **Entry:** `0x1094a20` | **Total ops:** 36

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
| undefined1 | undefined1 | — |
| undefined1[2] | undefined1[2 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1094a26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1094a2a` | **CBRANCH** | `` | `(ram, 0x1094a36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1094a2c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1094a31` | **BRANCH** | `` | `(ram, 0x1094abb, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x1094a38` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1094a3c` | **CALL** | `` | `(ram, 0x10948f0, 8), (unique, 0x6600, 4), (const, 0xa, 4)` | Direct function call |
| | | | | | |
| 6 | `0x1094a44` | **COPY** | `(stack, 0xfffffffffffffff0, 1)` | `(const, 0x28, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1094a57` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000004c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 8 | `0x1094a57` | **INT_RIGHT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000058, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x1094a57` | **CAST** | `(unique, 0x10000058, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x1094a69` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x1094a69` | **INT_RIGHT** | `(unique, 0x10000050, 4)` | `(unique, 0x1000005c, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x1094a69` | **CAST** | `(unique, 0x1000005c, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1094a7a` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000054, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 14 | `0x1094a7a` | **INT_RIGHT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000060, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x1094a7a` | **CAST** | `(unique, 0x10000060, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x1094a7d` | **SUBPIECE** | `(stack, 0xc, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 17 | `0x1094a87` | **COPY** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1094a8a` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x1094a8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x1094a92` | **CBRANCH** | `` | `(ram, 0x1094ab6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x1094a9e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x1094aa6` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (unique, 0x6600, 4), (c...` | Indirect (virtual/computed) function call |
| 23 | `0x1094aa6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1094aa6` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(register, 0x8, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1094aa6` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(register, 0x4, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1094aa6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(register, 0x0, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1094aa6` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1094aa6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x1094aac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x1094ab0` | **CBRANCH** | `` | `(ram, 0x1094ab6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x1094ab6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x1094abb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x1094abb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x1094abe` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 35 | `0x1094abe` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |