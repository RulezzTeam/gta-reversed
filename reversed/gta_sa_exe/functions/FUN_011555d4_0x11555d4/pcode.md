# P-code Listing: `FUN_011555d4`

> **Function:** `FUN_011555d4` | **Entry:** `0x11555d4` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01166ac4` | `0x1166ac4` | — | [method.md](../FUN_01166ac4_0x1166ac4/method.md) | No |
| `?` | `(unique, 0x10000012, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11555d4` | **COPY** | `(unique, 0x10000012, 4)` | `(ram, 0x141c75a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11555da` | **CALL** | `` | `(ram, 0x1166ac4, 8)` | Direct function call |
| 2 | `0x11555da` | **INDIRECT** | `(ram, 0x141c75a, 4)` | `(ram, 0x141c75a, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x11555e2` | **CALLIND** | `` | `(unique, 0x10000012, 4)` | Indirect (virtual/computed) function call |
| 4 | `0x11555e2` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 5 | `0x11555e2` | **INDIRECT** | `(ram, 0x141c75a, 4)` | `(ram, 0x141c75a, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x11555e2` | **COPY** | `(ram, 0x141c75a, 4)` | `(ram, 0x141c75a, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |