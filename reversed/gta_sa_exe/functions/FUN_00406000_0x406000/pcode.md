# P-code Listing: `FUN_00406000`

> **Function:** `FUN_00406000` | **Entry:** `0x406000` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c84c3` | `0x4c84c3` | — | [method.md](../FUN_004c84c3_0x4c84c3/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x406006` | **CALL** | `` | `(ram, 0x4c84c3, 8)` | Direct function call |
| 1 | `0x406006` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x406006` | **INDIRECT** | `(ram, 0xb4e3f2, 1)` | `(unique, 0x10000005, 1), (const, 0x1, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x406006` | **COPY** | `(ram, 0xb4e3f2, 1)` | `(ram, 0xb4e3f2, 1)` | Direct copy/assignment of a value |
| 4 | `0x406006` | **COPY** | `(unique, 0x10000005, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |