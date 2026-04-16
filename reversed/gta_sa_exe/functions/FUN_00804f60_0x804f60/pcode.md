# P-code Listing: `FUN_00804f60`

> **Function:** `FUN_00804f60` | **Entry:** `0x804f60` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00801b80` | `0x801b80` | — | [method.md](../FUN_00801b80_0x801b80/method.md) | No |
| `FUN_00809f30` | `0x809f30` | — | [method.md](../FUN_00809f30_0x809f30/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x804f65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a6ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x804f67` | **CBRANCH** | `` | `(ram, 0x804fb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x804f74` | **INT_ADD** | `(unique, 0x1000001b, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 3 | `0x804f74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4 | `0x804f74` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x804f78` | **CALL** | `` | `(ram, 0x801b80, 8), (unique, 0x17200, 4)` | Direct function call |
| 6 | `0x804f78` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x804f78` | **INDIRECT** | `(ram, 0xc9a6ac, 4)` | `(ram, 0xc9a6ac, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x804f78` | **INDIRECT** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x804f78` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x804f88` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 11 | `0x804f88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x804f88` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x804f88` | **INDIRECT** | `(ram, 0xc9a6ac, 4)` | `(ram, 0xc9a6ac, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x804f88` | **INDIRECT** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x804f88` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x804f88` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x804f96` | **CALL** | `` | `(ram, 0x809f30, 8), (ram, 0xc9a6b0, 4)` | Direct function call |
| 18 | `0x804f96` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x804f96` | **INDIRECT** | `(ram, 0xc9a6ac, 4)` | `(ram, 0xc9a6ac, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x804f96` | **INDIRECT** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x804f96` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x804f9e` | **COPY** | `(ram, 0xc9a6b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x804fa8` | **COPY** | `(ram, 0xc9a6ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x804fb2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 25 | `0x804fb2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x804fb2` | **MULTIEQUAL** | `(ram, 0xc9a6ac, 4)` | `(ram, 0xc9a6ac, 4), (ram, 0xc9a6ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x804fb2` | **MULTIEQUAL** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (ram, 0xc9a6b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x804fb2` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x804fb7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 30 | `0x804fb7` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 31 | `0x804fb7` | **COPY** | `(ram, 0xc9a6ac, 4)` | `(ram, 0xc9a6ac, 4)` | Direct copy/assignment of a value |
| 32 | `0x804fb7` | **COPY** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4)` | Direct copy/assignment of a value |
| 33 | `0x804fb7` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |