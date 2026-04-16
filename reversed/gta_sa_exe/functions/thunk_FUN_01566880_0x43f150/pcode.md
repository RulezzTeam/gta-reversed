# P-code Listing: `thunk_FUN_01566880`

> **Function:** `thunk_FUN_01566880` | **Entry:** `0x43f150` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0043ea00` | `0x43ea00` | — | [method.md](../FUN_0043ea00_0x43ea00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1566886` | **INT_NOTEQUAL** | `(unique, 0x10000012, 1)` | `(unique, 0x10000017, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x1566888` | **CBRANCH** | `` | `(ram, 0x15668a3, 1), (unique, 0x10000012, 1)` | Conditional branch based on boolean condition |
| 2 | `0x1566888` | **MULTIEQUAL** | `(unique, 0x10000013, 4)` | `(ram, 0x96a7c4, 4), (ram, 0x96a7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x1566888` | **MULTIEQUAL** | `(unique, 0x10000017, 4)` | `(unique, 0x1000001f, 4), (unique, 0x1000001b, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x1566888` | **COPY** | `(unique, 0x1000001f, 4)` | `(ram, 0x96a7c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1566899` | **CALL** | `` | `(ram, 0x43ea00, 8), (stack, 0x4, 4)` | Direct function call |
| 6 | `0x1566899` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1566899` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(unique, 0x10000013, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x15668a0` | **COPY** | `(unique, 0x1000001b, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x15668a3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 10 | `0x15668a3` | **COPY** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4)` | Direct copy/assignment of a value |
| 11 | `0x15668a3` | **COPY** | `(ram, 0x96a7c4, 4)` | `(unique, 0x10000013, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |