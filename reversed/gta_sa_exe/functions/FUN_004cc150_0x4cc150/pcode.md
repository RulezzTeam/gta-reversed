# P-code Listing: `FUN_004cc150`

> **Function:** `FUN_004cc150` | **Entry:** `0x4cc150` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00801980` | `0x801980` | — | [method.md](../FUN_00801980_0x801980/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cc15b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x801980, 8), (const, 0x8, 4), (const, 0x7f, 4), (c...` | Direct function call |
| 1 | `0x4cc15b` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x4cc163` | **COPY** | `(ram, 0xb4ea00, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4cc168` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x4cc168` | **COPY** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |