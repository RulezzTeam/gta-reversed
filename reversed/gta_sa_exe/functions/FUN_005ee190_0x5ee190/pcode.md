# P-code Listing: `FUN_005ee190`

> **Function:** `FUN_005ee190` | **Entry:** `0x5ee190` | **Total ops:** 34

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
| `FUN_005edf10` | `0x5edf10` | — | [method.md](../FUN_005edf10_0x5edf10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ee190` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5ee192` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83dc8b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5ee19d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5ee19d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5ee1ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc09840, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x5ee1ad` | **CBRANCH** | `` | `(ram, 0x5ee1ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5ee1b4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0xa0, 4)` | Direct function call |
| 7 | `0x5ee1b4` | **INDIRECT** | `(ram, 0xc09840, 4)` | `(ram, 0xc09840, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5ee1b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000002f, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5ee1b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5ee1b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5ee1b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5ee1b4` | **COPY** | `(unique, 0x1000002f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5ee1c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x5ee1c2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5ee1ca` | **CBRANCH** | `` | `(ram, 0x5ee1e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5ee1ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5edf10, 8), (register, 0x0, 4)` | Direct function call |
| 17 | `0x5ee1ce` | **INDIRECT** | `(ram, 0xc09840, 4)` | `(ram, 0xc09840, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5ee1ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5ee1ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5ee1ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5ee1ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x5ee1d3` | **COPY** | `(ram, 0xc09840, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5ee1dc` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5ee1e6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 25 | `0x5ee1e6` | **COPY** | `(ram, 0xc09840, 4)` | `(ram, 0xc09840, 4)` | Direct copy/assignment of a value |
| 26 | `0x5ee1e6` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x5ee1e9` | **COPY** | `(ram, 0xc09840, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5ee1ee` | **MULTIEQUAL** | `(ram, 0xc09840, 4)` | `(ram, 0xc09840, 4), (ram, 0xc09840, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5ee1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x5ee1f2` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5ee1fc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 32 | `0x5ee1fc` | **COPY** | `(ram, 0xc09840, 4)` | `(ram, 0xc09840, 4)` | Direct copy/assignment of a value |
| 33 | `0x5ee1fc` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |