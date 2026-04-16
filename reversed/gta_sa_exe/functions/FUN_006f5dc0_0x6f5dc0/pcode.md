# P-code Listing: `FUN_006f5dc0`

> **Function:** `FUN_006f5dc0` | **Entry:** `0x6f5dc0` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f5dc5` | **INT_NOTEQUAL** | `(unique, 0x10000027, 1)` | `(unique, 0x10000028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x6f5dc7` | **CBRANCH** | `` | `(ram, 0x6f5dee, 1), (unique, 0x10000027, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6f5dc7` | **MULTIEQUAL** | `(unique, 0x10000028, 4)` | `(unique, 0x1000002c, 4), (unique, 0x10000030, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x6f5dc7` | **COPY** | `(unique, 0x1000002c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x6f5dd0` | **LOAD** | `(unique, 0x10000034, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x6f5dd0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000028, 4), (const, 0x175, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6f5dd0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6f5dd7` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x10000028, 4)` | Direct function call |
| | | | | | |
| 8 | `0x6f5ddc` | **LOAD** | `(unique, 0x10000038, 4)` | `(const, 0x1a1, 4), (unique, 0x10000028, 4)` | Load value from memory address |
| 9 | `0x6f5ddc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6f5de5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 11 | `0x6f5de5` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 12 | `0x6f5deb` | **COPY** | `(unique, 0x10000030, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x6f5def` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |