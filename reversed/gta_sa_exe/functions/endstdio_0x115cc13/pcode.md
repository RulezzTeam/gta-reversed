# P-code Listing: `___endstdio`

> **Function:** `___endstdio` | **Entry:** `0x115cc13` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__flushall` | `0x115cd2c` | — | [method.md](../flushall_0x115cd2c/method.md) | No |
| `__fcloseall` | `0x11612ce` | — | [method.md](../fcloseall_0x11612ce/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115cc13` | **CALL** | `` | `(ram, 0x115cd2c, 8)` | Direct function call |
| 1 | `0x115cc13` | **INDIRECT** | `(ram, 0x142282c, 1)` | `(ram, 0x142282c, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x115cc18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x142282c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x115cc1f` | **CBRANCH** | `` | `(ram, 0x115cc26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x115cc21` | **CALL** | `` | `(ram, 0x11612ce, 8)` | Direct function call |
| 5 | `0x115cc21` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x115cc21` | **INDIRECT** | `(ram, 0x142282c, 1)` | `(ram, 0x142282c, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x115cc21` | **COPY** | `(ram, 0x142282c, 1)` | `(ram, 0x142282c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x115cc26` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x115cc26` | **COPY** | `(ram, 0x142282c, 1)` | `(ram, 0x142282c, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |