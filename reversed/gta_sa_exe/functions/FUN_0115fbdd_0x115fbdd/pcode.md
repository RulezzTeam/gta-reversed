# P-code Listing: `FUN_0115fbdd`

> **Function:** `FUN_0115fbdd` | **Entry:** `0x115fbdd` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155778e, 4)` | — | — | Yes |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115fbe3` | **CALLIND** | `` | `(ram, 0x155778e, 4), (ram, 0x1422894, 4)` | Indirect (virtual/computed) function call |
| 1 | `0x115fbe3` | **INDIRECT** | `(ram, 0x1422894, 4)` | `(ram, 0x1422894, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x115fbe3` | **INDIRECT** | `(ram, 0x155778e, 4)` | `(ram, 0x155778e, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x115fbe9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x115fbe9` | **COPY** | `(ram, 0x1422894, 4)` | `(ram, 0x1422894, 4)` | Direct copy/assignment of a value |
| 5 | `0x115fbe9` | **COPY** | `(ram, 0x155778e, 4)` | `(ram, 0x155778e, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |