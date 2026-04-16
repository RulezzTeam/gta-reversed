# P-code Listing: `FUN_007fac10`

> **Function:** `FUN_007fac10` | **Entry:** `0x7fac10` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fac16` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7fac19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc97c58, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x7fac1c` | **CBRANCH** | `` | `(ram, 0x7fac59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7fac1c` | **COPY** | `(unique, 0x1000003b, 4)` | `(ram, 0xc97c60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7fac2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 5 | `0x7fac2a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| 6 | `0x7fac2a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x7fac2a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000037, 4), (unique, 0x1000003b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x7fac2c` | **CBRANCH** | `` | `(ram, 0x7fac39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7fac2e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x7fac2f` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x7fac32` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(ram, 0xc97c58, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 12 | `0x7fac34` | **CBRANCH** | `` | `(ram, 0x7fac2a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7fac34` | **COPY** | `(unique, 0x10000037, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7fac38` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 15 | `0x7fac38` | **COPY** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4)` | Direct copy/assignment of a value |
| 16 | `0x7fac38` | **COPY** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7fac3f` | **LOAD** | `(unique, 0x1000003f, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 18 | `0x7fac3f` | **INT_MULT** | `(unique, 0x10000027, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 19 | `0x7fac3f` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc97c60, 4), (unique, 0x10000027, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7fac3f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7fac43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x7fac45` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 23 | `0x7fac45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7fac45` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 25 | `0x7fac45` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7fac45` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7fac45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7fac48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x7fac4a` | **CBRANCH** | `` | `(ram, 0x7fac59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7fac52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x7fac52` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7fac52` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7fac52` | **INT_MULT** | `(unique, 0x1000002f, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 34 | `0x7fac52` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc97c60, 4), (unique, 0x1000002f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x7fac59` | **MULTIEQUAL** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (ram, 0xc97c58, 4), (ram, 0xc97c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7fac59` | **MULTIEQUAL** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (ram, 0xc97c60, 4), (ram, 0xc97c60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x7fac5b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 38 | `0x7fac5b` | **COPY** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4)` | Direct copy/assignment of a value |
| 39 | `0x7fac5b` | **COPY** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |