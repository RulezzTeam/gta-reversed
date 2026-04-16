# P-code Listing: `FUN_005b1700`

> **Function:** `FUN_005b1700` | **Entry:** `0x5b1700` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005b04d0` | `0x5b04d0` | — | [method.md](../FUN_005b04d0_0x5b04d0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b1700` | **COPY** | `(ram, 0xbaad40, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5b1707` | **COPY** | `(ram, 0xb5f854, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5b170e` | **CALL** | `` | `(ram, 0x5b04d0, 8)` | Direct function call |
| 3 | `0x5b170e` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x5b170e` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5b170e` | **COPY** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1)` | Direct copy/assignment of a value |
| 6 | `0x5b170e` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5b170e` | **COPY** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |