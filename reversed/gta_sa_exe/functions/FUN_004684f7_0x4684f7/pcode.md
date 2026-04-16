# P-code Listing: `FUN_004684f7`

> **Function:** `FUN_004684f7` | **Entry:** `0x4684f7` | **Total ops:** 27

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
| `thunk_FUN_01567930` | `0x4650f0` | — | [method.md](../thunk_FUN_01567930_0x4650f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4684fd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x4684fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x46850b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0b030, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x46850d` | **CBRANCH** | `` | `(ram, 0x46854e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x468514` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0xf1c0, 4)` | Direct function call |
| 5 | `0x468514` | **INDIRECT** | `(ram, 0xc0b030, 4)` | `(ram, 0xc0b030, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x468514` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000027, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x468514` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x468514` | **COPY** | `(unique, 0x10000027, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x468520` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x46852a` | **CBRANCH** | `` | `(ram, 0x468547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x46852e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4650f0, 8), (register, 0x0, 4)` | Direct function call |
| 12 | `0x46852e` | **INDIRECT** | `(ram, 0xc0b030, 4)` | `(ram, 0xc0b030, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x46852e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x46852e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x468533` | **COPY** | `(ram, 0xc0b030, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x46853c` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x468546` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 18 | `0x468546` | **COPY** | `(ram, 0xc0b030, 4)` | `(ram, 0xc0b030, 4)` | Direct copy/assignment of a value |
| 19 | `0x468546` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x468549` | **COPY** | `(ram, 0xc0b030, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x46854e` | **MULTIEQUAL** | `(ram, 0xc0b030, 4)` | `(ram, 0xc0b030, 4), (ram, 0xc0b030, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x46854e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x468552` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x46855c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 25 | `0x46855c` | **COPY** | `(ram, 0xc0b030, 4)` | `(ram, 0xc0b030, 4)` | Direct copy/assignment of a value |
| 26 | `0x46855c` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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