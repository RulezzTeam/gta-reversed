# P-code Listing: `FUN_004d5a20`

> **Function:** `FUN_004d5a20` | **Entry:** `0x4d5a20` | **Total ops:** 65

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
| `FUN_005322a0` | `0x5322a0` | — | [method.md](../FUN_005322a0_0x5322a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d5a20` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4d5a22` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83bddb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4d5a2d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4d5a2d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4d5a3b` | **COPY** | `(ram, 0xb5f84c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4d5a41` | **COPY** | `(ram, 0xb5f851, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4d5a47` | **COPY** | `(ram, 0xb5f850, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4d5a4d` | **COPY** | `(ram, 0xb5f852, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4d5a53` | **COPY** | `(ram, 0xb5f853, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4d5a59` | **COPY** | `(ram, 0xb5f854, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4d5a5f` | **COPY** | `(ram, 0xb5f855, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4d5a65` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x10, 4)` | Direct function call |
| 12 | `0x4d5a65` | **INDIRECT** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4d5a65` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4d5a65` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4d5a65` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4d5a65` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4d5a65` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4d5a65` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4d5a65` | **INDIRECT** | `(ram, 0xb5f855, 1)` | `(ram, 0xb5f855, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4d5a65` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000003a, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4d5a65` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4d5a65` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4d5a65` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4d5a65` | **COPY** | `(unique, 0x1000003a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4d5a71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x4d5a73` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x4d5a77` | **CBRANCH** | `` | `(ram, 0x4d5a9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x4d5a80` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5322a0, 8), (const, 0x200, 4)` | Direct function call |
| 29 | `0x4d5a80` | **INDIRECT** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4d5a80` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4d5a80` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4d5a80` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4d5a80` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4d5a80` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4d5a80` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4d5a80` | **INDIRECT** | `(ram, 0xb5f855, 1)` | `(ram, 0xb5f855, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4d5a80` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4d5a80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4d5a80` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4d5a80` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x4d5a85` | **COPY** | `(ram, 0xb5f848, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x4d5a8f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x4d5a99` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 44 | `0x4d5a99` | **COPY** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4)` | Direct copy/assignment of a value |
| 45 | `0x4d5a99` | **COPY** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4)` | Direct copy/assignment of a value |
| 46 | `0x4d5a99` | **COPY** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1)` | Direct copy/assignment of a value |
| 47 | `0x4d5a99` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 48 | `0x4d5a99` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 49 | `0x4d5a99` | **COPY** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1)` | Direct copy/assignment of a value |
| 50 | `0x4d5a99` | **COPY** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1)` | Direct copy/assignment of a value |
| 51 | `0x4d5a99` | **COPY** | `(ram, 0xb5f855, 1)` | `(ram, 0xb5f855, 1)` | Direct copy/assignment of a value |
| 52 | `0x4d5a99` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x4d5a9e` | **COPY** | `(ram, 0xb5f848, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4d5aa5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x4d5aaf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 56 | `0x4d5aaf` | **COPY** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4)` | Direct copy/assignment of a value |
| 57 | `0x4d5aaf` | **COPY** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4)` | Direct copy/assignment of a value |
| 58 | `0x4d5aaf` | **COPY** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1)` | Direct copy/assignment of a value |
| 59 | `0x4d5aaf` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 60 | `0x4d5aaf` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 61 | `0x4d5aaf` | **COPY** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1)` | Direct copy/assignment of a value |
| 62 | `0x4d5aaf` | **COPY** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1)` | Direct copy/assignment of a value |
| 63 | `0x4d5aaf` | **COPY** | `(ram, 0xb5f855, 1)` | `(ram, 0xb5f855, 1)` | Direct copy/assignment of a value |
| 64 | `0x4d5aaf` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |