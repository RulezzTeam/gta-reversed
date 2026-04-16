# P-code Listing: `__msize`

> **Function:** `__msize` | **Entry:** `0x115fd4c` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___sbh_find_block` | `0x115e722` | — | [method.md](../sbh_find_block_0x115e722/method.md) | No |
| `?` | `(ram, 0x1557792, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115fd4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1424680, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x115fd54` | **CBRANCH** | `` | `(ram, 0x115fd70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x115fd5b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115e722, 8), (stack, 0x4, 4)` | Direct function call |
| 3 | `0x115fd5b` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x115fd5b` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x115fd5b` | **INDIRECT** | `(ram, 0x1557792, 4)` | `(ram, 0x1557792, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x115fd60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x115fd63` | **CBRANCH** | `` | `(ram, 0x115fd6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x115fd65` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(unique, 0x10000034, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 9 | `0x115fd65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x115fd65` | **CAST** | `(unique, 0x10000034, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 11 | `0x115fd65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x115fd68` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer subtraction |
| | | | | | |
| 13 | `0x115fd6c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x115fd6c` | **COPY** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4)` | Direct copy/assignment of a value |
| 15 | `0x115fd6c` | **COPY** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4)` | Direct copy/assignment of a value |
| 16 | `0x115fd6c` | **COPY** | `(ram, 0x1557792, 4)` | `(ram, 0x1557792, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x115fd74` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x115fd74` | **MULTIEQUAL** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (ram, 0x1424680, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x115fd74` | **MULTIEQUAL** | `(ram, 0x1557792, 4)` | `(ram, 0x1557792, 4), (ram, 0x1557792, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x115fd7c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557792, 4), (ram, 0x142467c, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 21 | `0x115fd7c` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x115fd7c` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x115fd7c` | **INDIRECT** | `(ram, 0x1557792, 4)` | `(ram, 0x1557792, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x115fd83` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 25 | `0x115fd83` | **COPY** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4)` | Direct copy/assignment of a value |
| 26 | `0x115fd83` | **COPY** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4)` | Direct copy/assignment of a value |
| 27 | `0x115fd83` | **COPY** | `(ram, 0x1557792, 4)` | `(ram, 0x1557792, 4)` | Direct copy/assignment of a value |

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