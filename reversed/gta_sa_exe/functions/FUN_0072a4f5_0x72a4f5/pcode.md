# P-code Listing: `FUN_0072a4f5`

> **Function:** `FUN_0072a4f5` | **Entry:** `0x72a4f5` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72a4f5` | **COPY** | `(ram, 0xc81318, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x72a4fb` | **COPY** | `(ram, 0xc81320, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x72a501` | **COPY** | `(ram, 0xc8131c, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x72a507` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x72a507` | **COPY** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2)` | Direct copy/assignment of a value |
| 5 | `0x72a507` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| 6 | `0x72a507` | **COPY** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |