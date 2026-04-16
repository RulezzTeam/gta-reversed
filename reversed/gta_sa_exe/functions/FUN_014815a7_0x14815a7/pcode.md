# P-code Listing: `FUN_014815a7`

> **Function:** `FUN_014815a7` | **Entry:** `0x14815a7` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(register, 0x0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14815aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x14815ae` | **CBRANCH** | `` | `(ram, 0x14815b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14815b5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14815bd` | **COPY** | `(register, 0x4, 4)` | `(const, 0xfc8eac7a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14815c3` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(register, 0x4, 4), (const, 0x3726156, 4)` | Integer addition |
| 5 | `0x14815c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x14815c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| 7 | `0x14815c3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x14815c3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x14815c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x14815c9` | **CBRANCH** | `` | `(ram, 0x14815da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x14815cb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 12 | `0x14815ce` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 13 | `0x14815d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x80, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x14815d6` | **CBRANCH** | `` | `(ram, 0x14815c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x14815da` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3726152, 4)` | Integer addition |
| | | | | | |
| 16 | `0x14815ee` | **INT_XOR** | `(unique, 0x10000035, 4)` | `(ram, 0x10350, 4), (const, 0xf231a4fd, 4)` | Bitwise exclusive OR |
| 17 | `0x14815ee` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x14815f4` | **CALLIND** | `` | `(register, 0x0, 4), (unique, 0x6800, 4), (const, 0x1, 4),...` | Indirect (virtual/computed) function call |
| 19 | `0x14815f4` | **INDIRECT** | `(ram, 0x10350, 4)` | `(ram, 0x10350, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14815f4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x6800, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x14815f7` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3726152, 4)` | Integer addition |
| 22 | `0x14815f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x14815f7` | **INDIRECT** | `(ram, 0x10350, 4)` | `(ram, 0x10350, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14815f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x1481601` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3726156, 4)` | Integer addition |
| 26 | `0x1481601` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x1481601` | **INDIRECT** | `(ram, 0x10350, 4)` | `(ram, 0x10350, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1481601` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x148160f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 30 | `0x148160f` | **COPY** | `(ram, 0x10350, 4)` | `(ram, 0x10350, 4)` | Direct copy/assignment of a value |
| 31 | `0x148160f` | **COPY** | `(ram, 0x10350, 4)` | `(ram, 0x10350, 4)` | Direct copy/assignment of a value |
| 32 | `0x148160f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_XOR** | Bitwise exclusive OR |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |