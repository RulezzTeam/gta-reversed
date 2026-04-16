# P-code Listing: `FUN_00735e70`

> **Function:** `FUN_00735e70` | **Entry:** `0x735e70` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00751a90` | `0x751a90` | — | [method.md](../FUN_00751a90_0x751a90/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x735e81` | **COPY** | `(ram, 0xc88674, 4)` | `(ram, 0xc886ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x735e8d` | **COPY** | `(ram, 0xc8866c, 4)` | `(ram, 0xc886a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x735e97` | **COPY** | `(ram, 0xc88670, 4)` | `(ram, 0xc886a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x735ea3` | **COPY** | `(ram, 0xc88660, 4)` | `(ram, 0xc88698, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x735eaf` | **COPY** | `(ram, 0xc88678, 4)` | `(ram, 0xc886b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x735eb9` | **COPY** | `(ram, 0xc8865c, 4)` | `(ram, 0xc88694, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x735ecb` | **COPY** | `(ram, 0xc88664, 4)` | `(ram, 0xc8869c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x735ed0` | **COPY** | `(ram, 0xc88668, 4)` | `(ram, 0xc886a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x735ed6` | **CALL** | `` | `(ram, 0x751a90, 8), (ram, 0xc886e8, 4), (unique, 0x100000...` | Direct function call |
| 9 | `0x735ed6` | **INDIRECT** | `(ram, 0xc8865c, 4)` | `(ram, 0xc8865c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x735ed6` | **INDIRECT** | `(ram, 0xc88660, 4)` | `(ram, 0xc88660, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x735ed6` | **INDIRECT** | `(ram, 0xc88664, 4)` | `(ram, 0xc88664, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x735ed6` | **INDIRECT** | `(ram, 0xc88668, 4)` | `(ram, 0xc88668, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x735ed6` | **INDIRECT** | `(ram, 0xc8866c, 4)` | `(ram, 0xc8866c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x735ed6` | **INDIRECT** | `(ram, 0xc88670, 4)` | `(ram, 0xc88670, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x735ed6` | **INDIRECT** | `(ram, 0xc88674, 4)` | `(ram, 0xc88674, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x735ed6` | **INDIRECT** | `(ram, 0xc88678, 4)` | `(ram, 0xc88678, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x735ed6` | **INDIRECT** | `(ram, 0xc88694, 4)` | `(ram, 0xc88694, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x735ed6` | **INDIRECT** | `(ram, 0xc88698, 4)` | `(ram, 0xc88698, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x735ed6` | **INDIRECT** | `(ram, 0xc8869c, 4)` | `(ram, 0xc8869c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x735ed6` | **INDIRECT** | `(ram, 0xc886a0, 4)` | `(ram, 0xc886a0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x735ed6` | **INDIRECT** | `(ram, 0xc886a4, 4)` | `(ram, 0xc886a4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x735ed6` | **INDIRECT** | `(ram, 0xc886a8, 4)` | `(ram, 0xc886a8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x735ed6` | **INDIRECT** | `(ram, 0xc886ac, 4)` | `(ram, 0xc886ac, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x735ed6` | **INDIRECT** | `(ram, 0xc886b0, 4)` | `(ram, 0xc886b0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x735ed6` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x735ed6` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x735ed6` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0x8d50bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x735ee6` | **CALL** | `` | `(ram, 0x751a90, 8), (ram, 0xc886ec, 4), (unique, 0x100000...` | Direct function call |
| 29 | `0x735ee6` | **INDIRECT** | `(ram, 0xc8865c, 4)` | `(ram, 0xc8865c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x735ee6` | **INDIRECT** | `(ram, 0xc88660, 4)` | `(ram, 0xc88660, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x735ee6` | **INDIRECT** | `(ram, 0xc88664, 4)` | `(ram, 0xc88664, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x735ee6` | **INDIRECT** | `(ram, 0xc88668, 4)` | `(ram, 0xc88668, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x735ee6` | **INDIRECT** | `(ram, 0xc8866c, 4)` | `(ram, 0xc8866c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x735ee6` | **INDIRECT** | `(ram, 0xc88670, 4)` | `(ram, 0xc88670, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x735ee6` | **INDIRECT** | `(ram, 0xc88674, 4)` | `(ram, 0xc88674, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x735ee6` | **INDIRECT** | `(ram, 0xc88678, 4)` | `(ram, 0xc88678, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x735ee6` | **INDIRECT** | `(ram, 0xc88694, 4)` | `(ram, 0xc88694, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x735ee6` | **INDIRECT** | `(ram, 0xc88698, 4)` | `(ram, 0xc88698, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x735ee6` | **INDIRECT** | `(ram, 0xc8869c, 4)` | `(ram, 0xc8869c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x735ee6` | **INDIRECT** | `(ram, 0xc886a0, 4)` | `(ram, 0xc886a0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x735ee6` | **INDIRECT** | `(ram, 0xc886a4, 4)` | `(ram, 0xc886a4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x735ee6` | **INDIRECT** | `(ram, 0xc886a8, 4)` | `(ram, 0xc886a8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x735ee6` | **INDIRECT** | `(ram, 0xc886ac, 4)` | `(ram, 0xc886ac, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x735ee6` | **INDIRECT** | `(ram, 0xc886b0, 4)` | `(ram, 0xc886b0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x735ee6` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x735ee6` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x735ee6` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0x8d50bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x735eee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 49 | `0x735eee` | **COPY** | `(ram, 0xc8865c, 4)` | `(ram, 0xc8865c, 4)` | Direct copy/assignment of a value |
| 50 | `0x735eee` | **COPY** | `(ram, 0xc88660, 4)` | `(ram, 0xc88660, 4)` | Direct copy/assignment of a value |
| 51 | `0x735eee` | **COPY** | `(ram, 0xc88664, 4)` | `(ram, 0xc88664, 4)` | Direct copy/assignment of a value |
| 52 | `0x735eee` | **COPY** | `(ram, 0xc88668, 4)` | `(ram, 0xc88668, 4)` | Direct copy/assignment of a value |
| 53 | `0x735eee` | **COPY** | `(ram, 0xc8866c, 4)` | `(ram, 0xc8866c, 4)` | Direct copy/assignment of a value |
| 54 | `0x735eee` | **COPY** | `(ram, 0xc88670, 4)` | `(ram, 0xc88670, 4)` | Direct copy/assignment of a value |
| 55 | `0x735eee` | **COPY** | `(ram, 0xc88674, 4)` | `(ram, 0xc88674, 4)` | Direct copy/assignment of a value |
| 56 | `0x735eee` | **COPY** | `(ram, 0xc88678, 4)` | `(ram, 0xc88678, 4)` | Direct copy/assignment of a value |
| 57 | `0x735eee` | **COPY** | `(ram, 0xc88694, 4)` | `(ram, 0xc88694, 4)` | Direct copy/assignment of a value |
| 58 | `0x735eee` | **COPY** | `(ram, 0xc88698, 4)` | `(ram, 0xc88698, 4)` | Direct copy/assignment of a value |
| 59 | `0x735eee` | **COPY** | `(ram, 0xc8869c, 4)` | `(ram, 0xc8869c, 4)` | Direct copy/assignment of a value |
| 60 | `0x735eee` | **COPY** | `(ram, 0xc886a0, 4)` | `(ram, 0xc886a0, 4)` | Direct copy/assignment of a value |
| 61 | `0x735eee` | **COPY** | `(ram, 0xc886a4, 4)` | `(ram, 0xc886a4, 4)` | Direct copy/assignment of a value |
| 62 | `0x735eee` | **COPY** | `(ram, 0xc886a8, 4)` | `(ram, 0xc886a8, 4)` | Direct copy/assignment of a value |
| 63 | `0x735eee` | **COPY** | `(ram, 0xc886ac, 4)` | `(ram, 0xc886ac, 4)` | Direct copy/assignment of a value |
| 64 | `0x735eee` | **COPY** | `(ram, 0xc886b0, 4)` | `(ram, 0xc886b0, 4)` | Direct copy/assignment of a value |
| 65 | `0x735eee` | **COPY** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4)` | Direct copy/assignment of a value |
| 66 | `0x735eee` | **COPY** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |