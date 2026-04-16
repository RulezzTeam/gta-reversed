# P-code Listing: `FUN_0148655c`

> **Function:** `FUN_0148655c` | **Entry:** `0x148655c` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1001119c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1486560` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1486567` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x148656b` | **CBRANCH** | `` | `(ram, 0x1486571, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x148656d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x148656f` | **BRANCH** | `` | `(ram, 0x14865a3, 1)` | Unconditional jump to target address |
| 5 | `0x148656f` | **COPY** | `(unique, 0x10000024, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1486571` | **MULTIEQUAL** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (ram, 0x1001119c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x1486571` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x1486574` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x1486577` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x1486579` | **CBRANCH** | `` | `(ram, 0x14865a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 11 | `0x1486579` | **COPY** | `(unique, 0x10000028, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x148657e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x1486585` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (stack, 0x8, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x1486587` | **CBRANCH** | `` | `(ram, 0x1486591, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x1486587` | **COPY** | `(unique, 0x10000020, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x1486595` | **CALLIND** | `(unique, 0x1000002c, 4)` | `(ram, 0x1001119c, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 17 | `0x1486595` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1486595` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x148659e` | **BRANCH** | `` | `(ram, 0x1486571, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x14865a3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000024, 4), (unique, 0x10000028, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x14865a3` | **MULTIEQUAL** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (ram, 0x1001119c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x14865a6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 23 | `0x14865a6` | **COPY** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |