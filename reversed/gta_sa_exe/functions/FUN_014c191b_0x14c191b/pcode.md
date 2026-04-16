# P-code Listing: `FUN_014c191b`

> **Function:** `FUN_014c191b` | **Entry:** `0x14c191b` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10006004, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c1922` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x14c1922` | **INDIRECT** | `(ram, 0x10006004, 4)` | `(ram, 0x10006004, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x14c1925` | **CALLIND** | `(unique, 0x10000021, 4)` | `(ram, 0x10006004, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x14c1925` | **INDIRECT** | `(ram, 0x10006004, 4)` | `(ram, 0x10006004, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14c1925` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x14c192b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 6 | `0x14c192b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5a4d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x14c1930` | **CBRANCH** | `` | `(ram, 0x14c1946, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x14c1932` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000025, 4)` | Load value from memory address |
| 9 | `0x14c1932` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1e, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x14c1932` | **CAST** | `(unique, 0x10000025, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x14c1935` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x14c1937` | **CBRANCH** | `` | `(ram, 0x14c1946, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x14c193b` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000029, 4), (unique, 0x10000019, 4)` | Integer addition |
| 14 | `0x14c193b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x14c193b` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Integer addition |
| 16 | `0x14c193b` | **CAST** | `(unique, 0x10000029, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 17 | `0x14c193b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x14c193e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000031, 4), (unique, 0x17...` | Store value to memory address |
| 19 | `0x14c193e` | **INDIRECT** | `(ram, 0x10006004, 4)` | `(ram, 0x10006004, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14c193e` | **CAST** | `(unique, 0x10000031, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x14c1940` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(unique, 0x10000035, 4), (unique, 0x1000001d, 4)` | Integer addition |
| 22 | `0x14c1940` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x14c1940` | **INT_ADD** | `(unique, 0x1000001d, 4)` | `(unique, 0x17200, 4), (const, 0x1b, 4)` | Integer addition |
| 24 | `0x14c1940` | **CAST** | `(unique, 0x10000035, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 25 | `0x14c1940` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x14c1943` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(unique, 0x1000003d, 4), (const, 0x1, 4)` | Integer addition |
| 27 | `0x14c1943` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 28 | `0x14c1943` | **INDIRECT** | `(ram, 0x10006004, 4)` | `(ram, 0x10006004, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14c1943` | **CAST** | `(unique, 0x1000003d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 30 | `0x14c1943` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x14c1946` | **MULTIEQUAL** | `(ram, 0x10006004, 4)` | `(ram, 0x10006004, 4), (ram, 0x10006004, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x14c1947` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 33 | `0x14c1947` | **COPY** | `(ram, 0x10006004, 4)` | `(ram, 0x10006004, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |