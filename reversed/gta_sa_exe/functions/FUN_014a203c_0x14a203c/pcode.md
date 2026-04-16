# P-code Listing: `FUN_014a203c`

> **Function:** `FUN_014a203c` | **Entry:** `0x14a203c` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x5164244c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14a203f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x41c5d4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x14a2046` | **CBRANCH** | `` | `(ram, 0x14a205b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14a204e` | **CALLIND** | `` | `(const, 0x5164244c, 4), (ram, 0x41c5d4, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x14a204e` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x14a2059` | **BRANCH** | `` | `(ram, 0x14a205d, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x14a205d` | **MULTIEQUAL** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (ram, 0x41c5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x14a205d` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x14a205e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 8 | `0x14a205e` | **COPY** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |