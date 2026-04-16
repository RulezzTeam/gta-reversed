# P-code Listing: `FUN_014862ec`

> **Function:** `FUN_014862ec` | **Entry:** `0x14862ec` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1001119c, 4)` | — | — | Yes |
| `FUN_0148631c` | `0x148631c` | — | [method.md](../FUN_0148631c_0x148631c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14862f9` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001119c, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 1 | `0x14862f9` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x14862ff` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 3 | `0x1486310` | **CALL** | `` | `(ram, 0x148631c, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 4 | `0x1486310` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x1486318` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 6 | `0x1486318` | **COPY** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |