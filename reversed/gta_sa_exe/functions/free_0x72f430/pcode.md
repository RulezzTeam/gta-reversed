# P-code Listing: `_free`

> **Function:** `_free` | **Entry:** `0x72f430` | **Total ops:** 35

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lock` | `0x82adbe` | — | [method.md](../lock_0x82adbe/method.md) | No |
| `___sbh_find_block` | `0x82c59e` | — | [method.md](../sbh_find_block_0x82c59e/method.md) | No |
| `___sbh_free_block` | `0x82c5c9` | — | [method.md](../sbh_free_block_0x82c5c9/method.md) | No |
| `FUN_00824192` | `0x824192` | — | [method.md](../FUN_00824192_0x824192/method.md) | No |
| `?` | `0x8581fc` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82414e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x824150` | **CBRANCH** | `` | `(ram, 0x8241aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x824152` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c2f8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x824159` | **CBRANCH** | `` | `(ram, 0x82419b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x82415d` | **CALL** | `` | `(ram, 0x82adbe, 8), (const, 0x4, 4)` | Direct function call |
| 5 | `0x82415d` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x82415d` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x824168` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82c59e, 8), (stack, 0x4, 4)` | Direct function call |
| 8 | `0x824168` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x824168` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x824171` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x824173` | **CBRANCH** | `` | `(ram, 0x82417e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x824177` | **CALL** | `` | `(ram, 0x82c5c9, 8), (register, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| 13 | `0x824177` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x824177` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x82417e` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x82417e` | **MULTIEQUAL** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (ram, 0xc9c2f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x824182` | **CALL** | `` | `(ram, 0x824192, 8)` | Direct function call |
| 18 | `0x824182` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x824182` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x824187` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x82418b` | **CBRANCH** | `` | `(ram, 0x8241aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x82419c` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x82419c` | **MULTIEQUAL** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (ram, 0xc9c2f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x8241a4` | **CALL** | `` | `(ram, 0x8581fc, 8), (ram, 0xc9c2f4, 4), (const, 0x0, 4), ...` | Direct function call |
| 25 | `0x8241a4` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x8241a4` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x8241aa` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x8241aa` | **MULTIEQUAL** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (ram, 0xc9c2f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x8241af` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 30 | `0x8241af` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| 31 | `0x8241af` | **COPY** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4)` | Direct copy/assignment of a value |
| 32 | `0x8241af` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| 33 | `0x8241af` | **COPY** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4)` | Direct copy/assignment of a value |
| 34 | `0x8241af` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |