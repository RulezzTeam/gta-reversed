# P-code Listing: `FUN_007451d0`

> **Function:** `FUN_007451d0` | **Entry:** `0x7451d0` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8582f4` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7451e2` | **CALL** | `` | `(ram, 0x8582f4, 8), (const, 0x0, 4), (stack, 0x4, 4), (ra...` | Direct function call |
| 1 | `0x7451e2` | **INDIRECT** | `(ram, 0xc17040, 4)` | `(ram, 0xc17040, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x7451e8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3 | `0x7451e8` | **COPY** | `(ram, 0xc17040, 4)` | `(ram, 0xc17040, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |