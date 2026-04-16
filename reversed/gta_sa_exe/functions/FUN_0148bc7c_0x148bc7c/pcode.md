# P-code Listing: `FUN_0148bc7c`

> **Function:** `FUN_0148bc7c` | **Entry:** `0x148bc7c` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148bf1c` | `0x148bf1c` | — | [method.md](../FUN_0148bf1c_0x148bf1c/method.md) | No |
| `FUN_0148bc1c` | `0x148bc1c` | — | [method.md](../FUN_0148bc1c_0x148bc1c/method.md) | No |
| `?` | `(ram, 0x100111a0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148bc86` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148bf1c, 8)` | Direct function call |
| 1 | `0x148bc86` | **INDIRECT** | `(ram, 0x100111a0, 4)` | `(ram, 0x100111a0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x148bc8c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148bc1c, 8), (register, 0x0, 4)` | Direct function call |
| 3 | `0x148bc8c` | **INDIRECT** | `(ram, 0x100111a0, 4)` | `(ram, 0x100111a0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x148bc94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x148bc96` | **CBRANCH** | `` | `(ram, 0x148bcc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x148bcb4` | **CALLIND** | `` | `(ram, 0x100111a0, 4), (stack, 0x8, 4), (stack, 0xc, 4), (...` | Indirect (virtual/computed) function call |
| 7 | `0x148bcb4` | **INDIRECT** | `(ram, 0x100111a0, 4)` | `(ram, 0x100111a0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x148bcc3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 9 | `0x148bcc3` | **MULTIEQUAL** | `(ram, 0x100111a0, 4)` | `(ram, 0x100111a0, 4), (ram, 0x100111a0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x148bccb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 11 | `0x148bccb` | **COPY** | `(ram, 0x100111a0, 4)` | `(ram, 0x100111a0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |