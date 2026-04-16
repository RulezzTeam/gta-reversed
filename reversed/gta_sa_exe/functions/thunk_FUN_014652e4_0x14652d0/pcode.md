# P-code Listing: `thunk_FUN_014652e4`

> **Function:** `thunk_FUN_014652e4` | **Entry:** `0x14652d0` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x718d2b75, 4)` | — | — | Yes |
| `?` | `(const, 0x90909090, 4)` | — | — | Yes |
| `FUN_01472c0c` | `0x1472c0c` | — | [method.md](../FUN_01472c0c_0x1472c0c/method.md) | No |
| `?` | `(ram, 0x4275f8, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14652e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x4275f8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14652eb` | **CBRANCH** | `` | `(ram, 0x146535f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x146530a` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x718d2b75, 4), (const, 0x41f708, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x146530a` | **INDIRECT** | `(ram, 0x4275f8, 4)` | `(ram, 0x4275f8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x1465310` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x1465312` | **CBRANCH** | `` | `(ram, 0x146535f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x146532c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x41f718, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1465336` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x90909090, 4), (const, 0x41f734, 4), (const, 0x4...` | Indirect (virtual/computed) function call |
| 8 | `0x1465336` | **INDIRECT** | `(ram, 0x4275f8, 4)` | `(ram, 0x4275f8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1465336` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x146533d` | **CALL** | `(unique, 0x1000003b, 4)` | `(ram, 0x1472c0c, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 11 | `0x146533d` | **INDIRECT** | `(ram, 0x4275f8, 4)` | `(ram, 0x4275f8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x146533d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1465356` | **BRANCH** | `` | `(ram, 0x146535f, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x146535f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x4275f8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x146535f` | **MULTIEQUAL** | `(ram, 0x4275f8, 4)` | `(ram, 0x4275f8, 4), (ram, 0x4275f8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x1465366` | **CBRANCH** | `` | `(ram, 0x1465388, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1465380` | **CALLIND** | `` | `(ram, 0x4275f8, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x1465380` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 19 | `0x1465380` | **INDIRECT** | `(ram, 0x4275f8, 4)` | `(ram, 0x4275f8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1465380` | **COPY** | `(ram, 0x4275f8, 4)` | `(ram, 0x4275f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x146538e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 22 | `0x146538e` | **COPY** | `(ram, 0x4275f8, 4)` | `(ram, 0x4275f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |