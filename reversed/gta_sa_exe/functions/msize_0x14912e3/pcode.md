# P-code Listing: `__msize`

> **Function:** `__msize` | **Entry:** `0x14912e3` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___sbh_find_block` | `0x149079a` | — | [method.md](../sbh_find_block_0x149079a/method.md) | No |
| `?` | `(ram, 0x10011150, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14912e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10015f60, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14912eb` | **CBRANCH** | `` | `(ram, 0x1491307, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14912f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x149079a, 8), (stack, 0x4, 4)` | Direct function call |
| 3 | `0x14912f2` | **INDIRECT** | `(ram, 0x10011150, 4)` | `(ram, 0x10011150, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14912f2` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14912f2` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x14912f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x14912fa` | **CBRANCH** | `` | `(ram, 0x1491304, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x14912fc` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(unique, 0x10000034, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 9 | `0x14912fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x14912fc` | **CAST** | `(unique, 0x10000034, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 11 | `0x14912fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x14912ff` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer subtraction |
| | | | | | |
| 13 | `0x1491303` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x1491303` | **COPY** | `(ram, 0x10011150, 4)` | `(ram, 0x10011150, 4)` | Direct copy/assignment of a value |
| 15 | `0x1491303` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| 16 | `0x1491303` | **COPY** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x149130b` | **MULTIEQUAL** | `(ram, 0x10011150, 4)` | `(ram, 0x10011150, 4), (ram, 0x10011150, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x149130b` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x149130b` | **MULTIEQUAL** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (ram, 0x10015f60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x1491313` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011150, 4), (ram, 0x10015f5c, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 21 | `0x1491313` | **INDIRECT** | `(ram, 0x10011150, 4)` | `(ram, 0x10011150, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1491313` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1491313` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x149131a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 25 | `0x149131a` | **COPY** | `(ram, 0x10011150, 4)` | `(ram, 0x10011150, 4)` | Direct copy/assignment of a value |
| 26 | `0x149131a` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| 27 | `0x149131a` | **COPY** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |