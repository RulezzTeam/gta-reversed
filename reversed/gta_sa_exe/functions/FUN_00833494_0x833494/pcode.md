# P-code Listing: `FUN_00833494`

> **Function:** `FUN_00833494` | **Entry:** `0x833494` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00833344` | `0x833344` | — | [method.md](../FUN_00833344_0x833344/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x833494` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9d430, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x83349b` | **CBRANCH** | `` | `(ram, 0x8334af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x83349f` | **CALL** | `` | `(ram, 0x833344, 8), (const, 0xfffffffd, 4)` | Direct function call |
| 3 | `0x83349f` | **INDIRECT** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x8334a5` | **COPY** | `(ram, 0xc9d430, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x8334af` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x8334af` | **MULTIEQUAL** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (ram, 0xc9d430, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x8334b1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 8 | `0x8334b1` | **COPY** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |