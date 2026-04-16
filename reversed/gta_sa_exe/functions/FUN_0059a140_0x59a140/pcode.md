# P-code Listing: `FUN_0059a140`

> **Function:** `FUN_0059a140` | **Entry:** `0x59a140` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00591e40` | `0x591e40` | — | [method.md](../FUN_00591e40_0x591e40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59a14b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (ram, 0x8d0948, 4)` | Signed integer less-than (<) |
| 1 | `0x59a14b` | **CBRANCH** | `` | `(ram, 0x59a1a4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x59a14d` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 3 | `0x59a14d` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x59a16b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 5 | `0x59a16b` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x59a173` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3c, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 7 | `0x59a173` | **CBRANCH** | `` | `(ram, 0x59a1a4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x59a179` | **INT2FLOAT** | `(unique, 0x10000033, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 9 | `0x59a189` | **INT2FLOAT** | `(unique, 0x10000037, 4)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 10 | `0x59a192` | **CALL** | `` | `(ram, 0x591e40, 8), (const, 0x8, 4), (unique, 0x10000037,...` | Direct function call |
| 11 | `0x59a192` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x59a19a` | **COPY** | `(ram, 0x8d0948, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x59a1a1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 14 | `0x59a1a1` | **COPY** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x59a1a4` | **INT_ADD** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x1, 4)` | Integer addition |
| 16 | `0x59a1a4` | **MULTIEQUAL** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (ram, 0x8d0948, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x59a1ac` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 18 | `0x59a1ac` | **COPY** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |