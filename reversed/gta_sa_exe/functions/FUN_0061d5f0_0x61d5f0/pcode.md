# P-code Listing: `FUN_0061d5f0`

> **Function:** `FUN_0061d5f0` | **Entry:** `0x61d5f0` | **Total ops:** 54

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0040fd10` | `0x40fd10` | — | [method.md](../FUN_0040fd10_0x40fd10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61d5f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17850, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x61d5fa` | **CBRANCH** | `` | `(ram, 0x61d619, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x61d5fc` | **PTRSUB** | `(ram, 0xc17850, 4)` | `(const, 0x0, 4), (const, 0xc17854, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x61d606` | **PTRSUB** | `(ram, 0xc1785c, 4)` | `(const, 0x0, 4), (const, 0xc17884, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x61d610` | **COPY** | `(ram, 0xc17854, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x61d619` | **MULTIEQUAL** | `(ram, 0xc17850, 4)` | `(ram, 0xc17850, 4), (ram, 0xc17850, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x61d619` | **MULTIEQUAL** | `(ram, 0xc17854, 2)` | `(ram, 0xc17854, 2), (ram, 0xc17854, 2)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x61d619` | **MULTIEQUAL** | `(ram, 0xc1785c, 4)` | `(ram, 0xc1785c, 4), (ram, 0xc1785c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x61d626` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x61d632` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x61d63a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x61d642` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x61d64a` | **CALL** | `` | `(ram, 0x40fd10, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 13 | `0x61d64a` | **INDIRECT** | `(ram, 0xc17824, 4)` | `(ram, 0xc17824, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x61d64a` | **INDIRECT** | `(ram, 0xc17828, 4)` | `(ram, 0xc17828, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x61d64a` | **INDIRECT** | `(ram, 0xc1782c, 4)` | `(ram, 0xc1782c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x61d64a` | **INDIRECT** | `(ram, 0xc17830, 4)` | `(ram, 0xc17830, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x61d64a` | **INDIRECT** | `(ram, 0xc17834, 4)` | `(ram, 0xc17834, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x61d64a` | **INDIRECT** | `(ram, 0xc17838, 4)` | `(ram, 0xc17838, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x61d64a` | **INDIRECT** | `(ram, 0xc1783c, 4)` | `(ram, 0xc1783c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x61d64a` | **INDIRECT** | `(ram, 0xc17840, 4)` | `(ram, 0xc17840, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x61d64a` | **INDIRECT** | `(ram, 0xc17844, 4)` | `(ram, 0xc17844, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x61d64a` | **INDIRECT** | `(ram, 0xc17848, 4)` | `(ram, 0xc17848, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x61d64a` | **INDIRECT** | `(ram, 0xc17850, 4)` | `(ram, 0xc17850, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x61d64a` | **INDIRECT** | `(ram, 0xc17854, 2)` | `(ram, 0xc17854, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x61d64a` | **INDIRECT** | `(ram, 0xc1785c, 4)` | `(ram, 0xc1785c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x61d64a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x61d64a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x61d64a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x61d657` | **FLOAT_NEG** | `(unique, 0x10000025, 4)` | `(stack, 0x4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 30 | `0x61d669` | **COPY** | `(ram, 0xc17848, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x61d68f` | **COPY** | `(ram, 0xc1783c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x61d698` | **COPY** | `(ram, 0xc17840, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x61d6a2` | **COPY** | `(ram, 0xc17844, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x61d6ac` | **COPY** | `(ram, 0xc17824, 4)` | `(unique, 0x10000025, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x61d6b5` | **COPY** | `(ram, 0xc17828, 4)` | `(unique, 0x10000025, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x61d6bb` | **COPY** | `(ram, 0xc1782c, 4)` | `(unique, 0x10000025, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x61d6d1` | **COPY** | `(ram, 0xc17830, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x61d6d6` | **COPY** | `(ram, 0xc17834, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x61d6dc` | **COPY** | `(ram, 0xc17838, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x61d6e5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 41 | `0x61d6e5` | **COPY** | `(ram, 0xc17824, 4)` | `(ram, 0xc17824, 4)` | Direct copy/assignment of a value |
| 42 | `0x61d6e5` | **COPY** | `(ram, 0xc17828, 4)` | `(ram, 0xc17828, 4)` | Direct copy/assignment of a value |
| 43 | `0x61d6e5` | **COPY** | `(ram, 0xc1782c, 4)` | `(ram, 0xc1782c, 4)` | Direct copy/assignment of a value |
| 44 | `0x61d6e5` | **COPY** | `(ram, 0xc17830, 4)` | `(ram, 0xc17830, 4)` | Direct copy/assignment of a value |
| 45 | `0x61d6e5` | **COPY** | `(ram, 0xc17834, 4)` | `(ram, 0xc17834, 4)` | Direct copy/assignment of a value |
| 46 | `0x61d6e5` | **COPY** | `(ram, 0xc17838, 4)` | `(ram, 0xc17838, 4)` | Direct copy/assignment of a value |
| 47 | `0x61d6e5` | **COPY** | `(ram, 0xc1783c, 4)` | `(ram, 0xc1783c, 4)` | Direct copy/assignment of a value |
| 48 | `0x61d6e5` | **COPY** | `(ram, 0xc17840, 4)` | `(ram, 0xc17840, 4)` | Direct copy/assignment of a value |
| 49 | `0x61d6e5` | **COPY** | `(ram, 0xc17844, 4)` | `(ram, 0xc17844, 4)` | Direct copy/assignment of a value |
| 50 | `0x61d6e5` | **COPY** | `(ram, 0xc17848, 4)` | `(ram, 0xc17848, 4)` | Direct copy/assignment of a value |
| 51 | `0x61d6e5` | **COPY** | `(ram, 0xc17850, 4)` | `(ram, 0xc17850, 4)` | Direct copy/assignment of a value |
| 52 | `0x61d6e5` | **COPY** | `(ram, 0xc17854, 2)` | `(ram, 0xc17854, 2)` | Direct copy/assignment of a value |
| 53 | `0x61d6e5` | **COPY** | `(ram, 0xc1785c, 4)` | `(ram, 0xc1785c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **RETURN** | Return from current function |