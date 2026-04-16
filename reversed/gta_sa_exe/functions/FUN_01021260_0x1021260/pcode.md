# P-code Listing: `FUN_01021260`

> **Function:** `FUN_01021260` | **Entry:** `0x1021260` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155782e, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint * | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1021263` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x1021267` | **CBRANCH** | `` | `(ram, 0x1021274, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1021272` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (ram, 0x13945c8, 4)` | Store value to memory address |
| 3 | `0x1021272` | **INDIRECT** | `(ram, 0x13945c8, 4)` | `(ram, 0x13945c8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1021272` | **INDIRECT** | `(ram, 0x13945cc, 4)` | `(ram, 0x13945cc, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1021272` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x1021274` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x1021274` | **MULTIEQUAL** | `(ram, 0x13945c8, 4)` | `(ram, 0x13945c8, 4), (ram, 0x13945c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x1021274` | **MULTIEQUAL** | `(ram, 0x13945cc, 4)` | `(ram, 0x13945cc, 4), (ram, 0x13945cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1021274` | **MULTIEQUAL** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (ram, 0x155782e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x1021278` | **CBRANCH** | `` | `(ram, 0x1021288, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x102127a` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155782e, 4)` | Indirect (virtual/computed) function call |
| 12 | `0x102127a` | **INDIRECT** | `(ram, 0x13945c8, 4)` | `(ram, 0x13945c8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x102127a` | **INDIRECT** | `(ram, 0x13945cc, 4)` | `(ram, 0x13945cc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x102127a` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x1021280` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x1021286` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x8, 4)` | Store value to memory address |
| 17 | `0x1021286` | **INDIRECT** | `(ram, 0x13945c8, 4)` | `(ram, 0x13945c8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1021286` | **INDIRECT** | `(ram, 0x13945cc, 4)` | `(ram, 0x13945cc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1021286` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x1021288` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x1021288` | **MULTIEQUAL** | `(ram, 0x13945c8, 4)` | `(ram, 0x13945c8, 4), (ram, 0x13945c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x1021288` | **MULTIEQUAL** | `(ram, 0x13945cc, 4)` | `(ram, 0x13945cc, 4), (ram, 0x13945cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x1021288` | **MULTIEQUAL** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (ram, 0x155782e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x102128c` | **CBRANCH** | `` | `(ram, 0x1021299, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1021297` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (ram, 0x13945cc, 4)` | Store value to memory address |
| 26 | `0x1021297` | **INDIRECT** | `(ram, 0x13945c8, 4)` | `(ram, 0x13945c8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1021297` | **INDIRECT** | `(ram, 0x13945cc, 4)` | `(ram, 0x13945cc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1021297` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x1021299` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 30 | `0x1021299` | **MULTIEQUAL** | `(ram, 0x13945c8, 4)` | `(ram, 0x13945c8, 4), (ram, 0x13945c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x1021299` | **MULTIEQUAL** | `(ram, 0x13945cc, 4)` | `(ram, 0x13945cc, 4), (ram, 0x13945cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x1021299` | **MULTIEQUAL** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (ram, 0x155782e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x102129c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 34 | `0x102129c` | **COPY** | `(ram, 0x13945c8, 4)` | `(ram, 0x13945c8, 4)` | Direct copy/assignment of a value |
| 35 | `0x102129c` | **COPY** | `(ram, 0x13945cc, 4)` | `(ram, 0x13945cc, 4)` | Direct copy/assignment of a value |
| 36 | `0x102129c` | **COPY** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |