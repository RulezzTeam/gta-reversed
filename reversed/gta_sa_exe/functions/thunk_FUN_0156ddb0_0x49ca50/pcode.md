# P-code Listing: `thunk_FUN_0156ddb0`

> **Function:** `thunk_FUN_0156ddb0` | **Entry:** `0x49ca50` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `thunk_FUN_0156fa80` | `0x49c8f0` | — | [method.md](../thunk_FUN_0156fa80_0x49c8f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156ddb0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156ddb2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x838e5b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x156ddbd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x156ddbd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x156ddc8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 5 | `0x156ddc8` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x156ddc8` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x156ddc8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000039, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x156ddc8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x156ddc8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x156ddc8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x156ddc8` | **COPY** | `(unique, 0x10000039, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x156ddd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x156ddd5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x156dddd` | **CBRANCH** | `` | `(ram, 0x156ddf2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x156ddeb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49c8f0, 8), (const, 0x100, 4), (unique, 0x1000003...` | Direct function call |
| 16 | `0x156ddeb` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x156ddeb` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x156ddeb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x156ddeb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x156ddeb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x156ddeb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x156ddeb` | **COPY** | `(unique, 0x10000031, 4)` | `(const, 0x85a580, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x156ddf0` | **BRANCH** | `` | `(ram, 0x156ddf4, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x156ddf2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x156ddf4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x156ddf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x156ddf8` | **COPY** | `(ram, 0xa9a888, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x156ddfd` | **COPY** | `(ram, 0xa9a890, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x156de04` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x156de0e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 31 | `0x156de0e` | **COPY** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4)` | Direct copy/assignment of a value |
| 32 | `0x156de0e` | **COPY** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1)` | Direct copy/assignment of a value |
| 33 | `0x156de0e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |