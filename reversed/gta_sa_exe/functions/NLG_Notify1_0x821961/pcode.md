# P-code Listing: `__NLG_Notify1`

> **Function:** `__NLG_Notify1` | **Entry:** `0x821961` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x821974` | **COPY** | `(ram, 0x8e2b88, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x821977` | **COPY** | `(ram, 0x8e2b84, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x82197a` | **COPY** | `(ram, 0x8e2b8c, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x82197f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x82197f` | **COPY** | `(ram, 0x8e2b84, 4)` | `(ram, 0x8e2b84, 4)` | Direct copy/assignment of a value |
| 5 | `0x82197f` | **COPY** | `(ram, 0x8e2b88, 4)` | `(ram, 0x8e2b88, 4)` | Direct copy/assignment of a value |
| 6 | `0x82197f` | **COPY** | `(ram, 0x8e2b8c, 4)` | `(ram, 0x8e2b8c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |