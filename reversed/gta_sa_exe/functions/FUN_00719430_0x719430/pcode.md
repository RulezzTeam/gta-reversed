# P-code Listing: `FUN_00719430`

> **Function:** `FUN_00719430` | **Entry:** `0x719430` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71943a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xc71a80, 4), (const, 0x437f0000, 4)` | Floating-point less-than |
| | | | | | |
| 1 | `0x719442` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x719447` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000012, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x719447` | **INT_RIGHT** | `(unique, 0x10000012, 4)` | `(unique, 0x1000001e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x719447` | **CAST** | `(unique, 0x1000001e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x719452` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000016, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x719452` | **INT_RIGHT** | `(unique, 0x10000016, 4)` | `(unique, 0x10000022, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x719452` | **CAST** | `(unique, 0x10000022, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x719458` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x1000001a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0x719458` | **INT_RIGHT** | `(unique, 0x1000001a, 4)` | `(unique, 0x10000026, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x719458` | **CAST** | `(unique, 0x10000026, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x719461` | **CBRANCH** | `` | `(ram, 0x719484, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x71947a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 13 | `0x71947a` | **INDIRECT** | `(ram, 0xc71a60, 1)` | `(register, 0x0, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x71947a` | **INDIRECT** | `(ram, 0xc71a61, 1)` | `(register, 0x1, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x71947a` | **INDIRECT** | `(ram, 0xc71a62, 1)` | `(register, 0x4, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x71947a` | **INDIRECT** | `(ram, 0xc71a63, 1)` | `(register, 0x5, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x71947a` | **INDIRECT** | `(ram, 0xc71a80, 4)` | `(ram, 0xc71a80, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x719484` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 19 | `0x719484` | **COPY** | `(ram, 0xc71a60, 1)` | `(ram, 0xc71a60, 1)` | Direct copy/assignment of a value |
| 20 | `0x719484` | **MULTIEQUAL** | `(ram, 0xc71a60, 1)` | `(register, 0x0, 1), (ram, 0xc71a60, 1)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x719484` | **COPY** | `(ram, 0xc71a61, 1)` | `(ram, 0xc71a61, 1)` | Direct copy/assignment of a value |
| 22 | `0x719484` | **MULTIEQUAL** | `(ram, 0xc71a61, 1)` | `(register, 0x1, 1), (ram, 0xc71a61, 1)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x719484` | **COPY** | `(ram, 0xc71a62, 1)` | `(ram, 0xc71a62, 1)` | Direct copy/assignment of a value |
| 24 | `0x719484` | **MULTIEQUAL** | `(ram, 0xc71a62, 1)` | `(register, 0x4, 1), (ram, 0xc71a62, 1)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x719484` | **COPY** | `(ram, 0xc71a63, 1)` | `(ram, 0xc71a63, 1)` | Direct copy/assignment of a value |
| 26 | `0x719484` | **MULTIEQUAL** | `(ram, 0xc71a63, 1)` | `(register, 0x5, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x719484` | **COPY** | `(ram, 0xc71a80, 4)` | `(ram, 0xc71a80, 4)` | Direct copy/assignment of a value |
| 28 | `0x719484` | **MULTIEQUAL** | `(ram, 0xc71a80, 4)` | `(ram, 0xc71a80, 4), (ram, 0xc71a80, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESS** | Floating-point less-than |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |