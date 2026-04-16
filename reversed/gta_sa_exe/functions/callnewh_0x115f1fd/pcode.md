# P-code Listing: `__callnewh`

> **Function:** `__callnewh` | **Entry:** `0x115f1fd` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1422858, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115f202` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422858, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x115f204` | **CBRANCH** | `` | `(ram, 0x115f215, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x115f20a` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1422858, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x115f20a` | **INDIRECT** | `(ram, 0x1422858, 4)` | `(ram, 0x1422858, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x115f20c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x115f20f` | **CBRANCH** | `` | `(ram, 0x115f215, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x115f213` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x115f214` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 8 | `0x115f214` | **COPY** | `(ram, 0x1422858, 4)` | `(ram, 0x1422858, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x115f215` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x115f215` | **MULTIEQUAL** | `(ram, 0x1422858, 4)` | `(ram, 0x1422858, 4), (ram, 0x1422858, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x115f217` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x115f217` | **COPY** | `(ram, 0x1422858, 4)` | `(ram, 0x1422858, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |