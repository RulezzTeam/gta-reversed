# P-code Listing: `___initmbctable`

> **Function:** `___initmbctable` | **Entry:** `0x146fcc9` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__setmbcp` | `0x146fae3` | — | [method.md](../setmbcp_0x146fae3/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146fcc9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x427d6c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x146fcd0` | **CBRANCH** | `` | `(ram, 0x146fce4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x146fcd4` | **CALL** | `` | `(ram, 0x146fae3, 8), (const, 0xfffffffd, 4)` | Direct function call |
| 3 | `0x146fcd4` | **INDIRECT** | `(ram, 0x427d6c, 4)` | `(ram, 0x427d6c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x146fcda` | **COPY** | `(ram, 0x427d6c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x146fce4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x146fce4` | **MULTIEQUAL** | `(ram, 0x427d6c, 4)` | `(ram, 0x427d6c, 4), (ram, 0x427d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x146fce6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 8 | `0x146fce6` | **COPY** | `(ram, 0x427d6c, 4)` | `(ram, 0x427d6c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |