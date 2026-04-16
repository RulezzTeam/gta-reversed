# P-code Listing: `FUN_0148775c`

> **Function:** `FUN_0148775c` | **Entry:** `0x148775c` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1001103c, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011018, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1487765` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x148776f` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1487772` | **MULTIEQUAL** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (ram, 0x10011018, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x1487772` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x1487772` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x1487772` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x1487776` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001103c, 4), (stack, 0xfffffffffffffff4, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x1487776` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1487776` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x148777c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x1487785` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 11 | `0x148778e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 12 | `0x1487794` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x1487798` | **CBRANCH** | `` | `(ram, 0x1487772, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x14877ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x14877b0` | **CALLIND** | `` | `(ram, 0x10011018, 4), (unique, 0x17200, 4), (stack, 0x4, ...` | Indirect (virtual/computed) function call |
| 16 | `0x14877b0` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14877b0` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x14877b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 19 | `0x14877b9` | **COPY** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4)` | Direct copy/assignment of a value |
| 20 | `0x14877b9` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |