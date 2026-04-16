# P-code Listing: `FUN_0148af7c`

> **Function:** `FUN_0148af7c` | **Entry:** `0x148af7c` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148b9dc` | `0x148b9dc` | — | [method.md](../FUN_0148b9dc_0x148b9dc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148af86` | **CALL** | `` | `(ram, 0x148b9dc, 8)` | Direct function call |
| 1 | `0x148af86` | **INDIRECT** | `(ram, 0x10014820, 4)` | `(ram, 0x10014820, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x148af8e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x100116a4...` | Store value to memory address |
| | | | | | |
| 3 | `0x148af97` | **COPY** | `(ram, 0x10014820, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x148af9d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x148afa3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 6 | `0x148afa3` | **COPY** | `(ram, 0x10014820, 4)` | `(ram, 0x10014820, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |