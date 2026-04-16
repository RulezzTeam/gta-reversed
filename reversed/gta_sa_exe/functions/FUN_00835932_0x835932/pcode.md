# P-code Listing: `FUN_00835932`

> **Function:** `FUN_00835932` | **Entry:** `0x835932` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lock` | `0x82adbe` | — | [method.md](../lock_0x82adbe/method.md) | No |
| `FUN_0083537e` | `0x83537e` | — | [method.md](../FUN_0083537e_0x83537e/method.md) | No |
| `FUN_0082ad12` | `0x82ad12` | — | [method.md](../FUN_0082ad12_0x82ad12/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x835932` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9b06c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x835939` | **CBRANCH** | `` | `(ram, 0x83595f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x83593d` | **CALL** | `` | `(ram, 0x82adbe, 8), (const, 0x6, 4)` | Direct function call |
| 3 | `0x83593d` | **INDIRECT** | `(ram, 0xc9b06c, 4)` | `(ram, 0xc9b06c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x835942` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9b06c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x83594a` | **CBRANCH** | `` | `(ram, 0x835957, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x83594c` | **CALL** | `` | `(ram, 0x83537e, 8)` | Direct function call |
| 7 | `0x83594c` | **INDIRECT** | `(ram, 0xc9b06c, 4)` | `(ram, 0xc9b06c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x835951` | **INT_ADD** | `(ram, 0xc9b06c, 4)` | `(ram, 0xc9b06c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x835957` | **MULTIEQUAL** | `(ram, 0xc9b06c, 4)` | `(ram, 0xc9b06c, 4), (ram, 0xc9b06c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x835959` | **CALL** | `` | `(ram, 0x82ad12, 8), (const, 0x6, 4)` | Direct function call |
| 11 | `0x835959` | **INDIRECT** | `(ram, 0xc9b06c, 4)` | `(ram, 0xc9b06c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x83595f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 13 | `0x83595f` | **COPY** | `(ram, 0xc9b06c, 4)` | `(ram, 0xc9b06c, 4)` | Direct copy/assignment of a value |
| 14 | `0x83595f` | **MULTIEQUAL** | `(ram, 0xc9b06c, 4)` | `(ram, 0xc9b06c, 4), (ram, 0xc9b06c, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |