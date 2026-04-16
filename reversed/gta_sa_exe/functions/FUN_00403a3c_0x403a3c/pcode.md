# P-code Listing: `FUN_00403a3c`

> **Function:** `FUN_00403a3c` | **Entry:** `0x403a3c` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004965f1` | `0x4965f1` | — | [method.md](../FUN_004965f1_0x4965f1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x403a43` | **CALL** | `` | `(ram, 0x4965f1, 8)` | Direct function call |
| 1 | `0x403a43` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x403a43` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000005, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x403a43` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x403a43` | **COPY** | `(unique, 0x10000005, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |