# P-code Listing: `FUN_004032c5`

> **Function:** `FUN_004032c5` | **Entry:** `0x4032c5` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0xc9e635, 4)` | — | — | Yes |
| `FUN_004033b2` | `0x4033b2` | — | [method.md](../FUN_004033b2_0x4033b2/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4032c6` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9e635, 4)` | Indirect (virtual/computed) function call |
| 1 | `0x4032c6` | **INDIRECT** | `(ram, 0xc9e635, 4)` | `(ram, 0xc9e635, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x4032cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x4032cf` | **CBRANCH** | `` | `(ram, 0x4032d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4032d1` | **CALL** | `` | `(ram, 0x4033b2, 8)` | Direct function call |
| 5 | `0x4032d1` | **INDIRECT** | `(ram, 0xc9e635, 4)` | `(ram, 0xc9e635, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x4032d6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 7 | `0x4032d6` | **COPY** | `(ram, 0xc9e635, 4)` | `(ram, 0xc9e635, 4)` | Direct copy/assignment of a value |
| 8 | `0x4032d6` | **MULTIEQUAL** | `(ram, 0xc9e635, 4)` | `(ram, 0xc9e635, 4), (ram, 0xc9e635, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |