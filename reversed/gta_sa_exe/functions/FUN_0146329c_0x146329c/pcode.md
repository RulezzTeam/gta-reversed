# P-code Listing: `FUN_0146329c`

> **Function:** `FUN_0146329c` | **Entry:** `0x146329c` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014631ec` | `0x14631ec` | — | [method.md](../FUN_014631ec_0x14631ec/method.md) | No |
| `?` | `(stack, 0x4, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |
| int | int | — |
| undefined1[4] | undefined1[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14632a2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14632b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x14632b4` | **CBRANCH** | `` | `(ram, 0x14632bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14632b6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14632bb` | **BRANCH** | `` | `(ram, 0x1463312, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x14632bf` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x14632c3` | **CALL** | `` | `(ram, 0x14631ec, 8), (unique, 0x6600, 4), (const, 0x6, 4)` | Direct function call |
| 7 | `0x14632c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14632c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x14632cb` | **COPY** | `(stack, 0xfffffffffffffff0, 1)` | `(const, 0x1b, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x14632d9` | **INT_OR** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 11 | `0x14632df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x14632e3` | **CBRANCH** | `` | `(ram, 0x14632ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x14632e3` | **COPY** | `(unique, 0x10000050, 1)` | `(register, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x14632e9` | **INT_OR** | `(register, 0x8, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x3, 1)` | Bitwise OR |
| | | | | | |
| 15 | `0x14632ec` | **COPY** | `(unique, 0x10000051, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x14632ef` | **MULTIEQUAL** | `(unique, 0x10000052, 1)` | `(unique, 0x10000050, 1), (unique, 0x10000051, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x14632ef` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(unique, 0x10000052, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x14632f5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x14632fd` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (unique, 0x6600, 4), (c...` | Indirect (virtual/computed) function call |
| 20 | `0x14632fd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14632fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14632fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x1463303` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x1463307` | **CBRANCH** | `` | `(ram, 0x146330d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1463309` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x146330b` | **BRANCH** | `` | `(ram, 0x1463312, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x146330d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1463312` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x1463315` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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