# P-code Listing: `FUN_012a4c80`

> **Function:** `FUN_012a4c80` | **Entry:** `0x12a4c80` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x115c14d` | — | [method.md](../operator_new_0x115c14d/method.md) | No |
| `?` | `(ram, 0x15575e6, 4)` | — | — | Yes |
| `_free` | `0x115be08` | — | [method.md](../free_0x115be08/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a4c8d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x12a4c8d` | **INDIRECT** | `(ram, 0x15575e6, 4)` | `(ram, 0x15575e6, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x12a4c9e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x12a4cac` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15575e6, 4), (register, 0x0, 4), (stack, 0x4, 4),...` | Indirect (virtual/computed) function call |
| 4 | `0x12a4cac` | **INDIRECT** | `(ram, 0x15575e6, 4)` | `(ram, 0x15575e6, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x12a4cb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x12a4cb4` | **CBRANCH** | `` | `(ram, 0x12a4ccc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x12a4cc0` | **CALL** | `` | `(ram, 0x115be08, 8), (register, 0x0, 4)` | Direct function call |
| 8 | `0x12a4cc0` | **INDIRECT** | `(ram, 0x15575e6, 4)` | `(ram, 0x15575e6, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x12a4cc8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x12a4cca` | **BRANCH** | `` | `(ram, 0x12a4ccf, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x12a4ccf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x12a4ccf` | **MULTIEQUAL** | `(ram, 0x15575e6, 4)` | `(ram, 0x15575e6, 4), (ram, 0x15575e6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x12a4cd2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x12a4cd2` | **COPY** | `(ram, 0x15575e6, 4)` | `(ram, 0x15575e6, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |