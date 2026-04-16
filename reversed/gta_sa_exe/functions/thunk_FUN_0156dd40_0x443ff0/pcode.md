# P-code Listing: `thunk_FUN_0156dd40`

> **Function:** `thunk_FUN_0156dd40` | **Entry:** `0x443ff0` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00572440` | `0x572440` | — | [method.md](../FUN_00572440_0x572440/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156dd42` | **COPY** | `(ram, 0x96ab94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156dd4c` | **CALL** | `` | `(ram, 0x572440, 8), (const, 0x0, 4)` | Direct function call |
| 2 | `0x156dd4c` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x156dd52` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x156dd52` | **COPY** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |