# P-code Listing: `thunk_FUN_0156cbc0`

> **Function:** `thunk_FUN_0156cbc0` | **Entry:** `0x41b360` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0040f9e0` | `0x40f9e0` | — | [method.md](../FUN_0040f9e0_0x40f9e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156cbc7` | **CALL** | `` | `(ram, 0x40f9e0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x156cbd1` | **CALL** | `` | `(ram, 0x40f9e0, 8)` | Direct function call |
| | | | | | |
| 2 | `0x156cbdb` | **CALL** | `` | `(ram, 0x40f9e0, 8)` | Direct function call |
| | | | | | |
| 3 | `0x156cbe5` | **CALL** | `` | `(ram, 0x40f9e0, 8)` | Direct function call |
| | | | | | |
| 4 | `0x156cbef` | **CALL** | `` | `(ram, 0x40f9e0, 8)` | Direct function call |
| | | | | | |
| 5 | `0x156cbf9` | **CALL** | `` | `(ram, 0x40f9e0, 8)` | Direct function call |
| | | | | | |
| 6 | `0x156cc03` | **CALL** | `` | `(ram, 0x40f9e0, 8)` | Direct function call |
| | | | | | |
| 7 | `0x156cc0d` | **CALL** | `` | `(ram, 0x40f9e0, 8)` | Direct function call |
| | | | | | |
| 8 | `0x156cc17` | **CALL** | `` | `(ram, 0x40f9e0, 8)` | Direct function call |
| | | | | | |
| 9 | `0x156cc21` | **CALL** | `` | `(ram, 0x40f9e0, 8)` | Direct function call |
| | | | | | |
| 10 | `0x156cc2b` | **CALL** | `` | `(ram, 0x40f9e0, 8)` | Direct function call |
| | | | | | |
| 11 | `0x156cc35` | **CALL** | `` | `(ram, 0x40f9e0, 8)` | Direct function call |
| | | | | | |
| 12 | `0x156cc3f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x156cc44` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x156cc46` | **CALL** | `` | `(ram, 0x40f9e0, 8)` | Direct function call |
| | | | | | |
| 15 | `0x156cc4e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16 | `0x156cc4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x156cc4f` | **CBRANCH** | `` | `(ram, 0x156cc44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x156cc53` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |