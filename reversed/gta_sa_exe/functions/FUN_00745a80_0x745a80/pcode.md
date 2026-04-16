# P-code Listing: `FUN_00745a80`

> **Function:** `FUN_00745a80` | **Entry:** `0x745a80` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f2cc0` | `0x7f2cc0` | — | [method.md](../FUN_007f2cc0_0x7f2cc0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x745a81` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2cc0, 8)` | Direct function call |
| 1 | `0x745a81` | **INDIRECT** | `(ram, 0xc920d0, 4)` | `(ram, 0xc920d0, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x745a81` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x745a8d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc920d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x745a8f` | **CBRANCH** | `` | `(ram, 0x745add, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x745a92` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x745a96` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 7 | `0x745a96` | **CBRANCH** | `` | `(ram, 0x745abd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x745aa0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x745aa0` | **MULTIEQUAL** | `(ram, 0xc920d0, 4)` | `(ram, 0xc920d0, 4), (ram, 0xc920d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x745aa0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x745aa5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 12 | `0x745aa5` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(ram, 0xc920d0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 13 | `0x745aa5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 14 | `0x745aa5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x745aaf` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 16 | `0x745aaf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x745aaf` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x745aaf` | **INDIRECT** | `(ram, 0xc920d0, 4)` | `(ram, 0xc920d0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x745aaf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x745aaf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x745ab8` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 22 | `0x745abb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 23 | `0x745abb` | **CBRANCH** | `` | `(ram, 0x745aa0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x745abd` | **MULTIEQUAL** | `(ram, 0xc920d0, 4)` | `(ram, 0xc920d0, 4), (ram, 0xc920d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x745abd` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x745ac9` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 27 | `0x745ac9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x745ac9` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc920d0, 4)` | Indirect (virtual/computed) function call |
| 29 | `0x745ac9` | **INDIRECT** | `(ram, 0xc920d0, 4)` | `(ram, 0xc920d0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x745ac9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x745ac9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x745ad2` | **COPY** | `(ram, 0xc920d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x745add` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 34 | `0x745add` | **MULTIEQUAL** | `(ram, 0xc920d0, 4)` | `(ram, 0xc920d0, 4), (ram, 0xc920d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x745add` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x745ae3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 37 | `0x745ae3` | **COPY** | `(ram, 0xc920d0, 4)` | `(ram, 0xc920d0, 4)` | Direct copy/assignment of a value |
| 38 | `0x745ae3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |