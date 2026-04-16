# P-code Listing: `__callnewh`

> **Function:** `__callnewh` | **Entry:** `0x826a57` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0xc9ac68, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x826a5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ac68, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x826a5e` | **CBRANCH** | `` | `(ram, 0x826a6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x826a64` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9ac68, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x826a64` | **INDIRECT** | `(ram, 0xc9ac68, 4)` | `(ram, 0xc9ac68, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x826a66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x826a69` | **CBRANCH** | `` | `(ram, 0x826a6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x826a6d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x826a6e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 8 | `0x826a6e` | **COPY** | `(ram, 0xc9ac68, 4)` | `(ram, 0xc9ac68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x826a6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x826a6f` | **MULTIEQUAL** | `(ram, 0xc9ac68, 4)` | `(ram, 0xc9ac68, 4), (ram, 0xc9ac68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x826a71` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x826a71` | **COPY** | `(ram, 0xc9ac68, 4)` | `(ram, 0xc9ac68, 4)` | Direct copy/assignment of a value |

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