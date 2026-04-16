# P-code Listing: `FUN_014c1d4a`

> **Function:** `FUN_014c1d4a` | **Entry:** `0x14c1d4a` | **Total ops:** 80

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x10000083, 4)` | — | — | Yes |
| `FUN_014c1f69` | `0x14c1f69` | — | [method.md](../FUN_014c1f69_0x14c1f69/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c1d4a` | **COPY** | `(unique, 0x10000083, 4)` | `(ram, 0x10006068, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14c1d52` | **PTRSUB** | `(unique, 0x10000087, 4)` | `(const, 0x0, 4), (const, 0x10007128, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x14c1d52` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x14c1d57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4 | `0x14c1d57` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x14c1d57` | **MULTIEQUAL** | `(ram, 0x10006068, 4)` | `(ram, 0x10006068, 4), (ram, 0x10006068, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x14c1d57` | **MULTIEQUAL** | `(ram, 0x1000712c, 4)` | `(ram, 0x1000712c, 4), (ram, 0x1000712c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x14c1d57` | **MULTIEQUAL** | `(ram, 0x1000714c, 4)` | `(ram, 0x1000714c, 4), (ram, 0x1000714c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x14c1d57` | **MULTIEQUAL** | `(ram, 0x1000715c, 4)` | `(ram, 0x1000715c, 4), (ram, 0x1000715c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x14c1d57` | **MULTIEQUAL** | `(ram, 0x1000716c, 4)` | `(ram, 0x1000716c, 4), (ram, 0x1000716c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x14c1d59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x14c1d5b` | **CBRANCH** | `` | `(ram, 0x14c1d88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x14c1d5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (unique, 0x1000008b, 4)` | Integer inequality comparison (!=) |
| 13 | `0x14c1d5d` | **PTRSUB** | `(unique, 0x1000007b, 4)` | `(const, 0x0, 4), (const, 0x1000716c, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x14c1d5d` | **CAST** | `(unique, 0x1000008b, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x14c1d63` | **CBRANCH** | `` | `(ram, 0x14c1d88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x14c1d65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (unique, 0x1000008f, 4)` | Integer inequality comparison (!=) |
| 17 | `0x14c1d65` | **PTRSUB** | `(unique, 0x10000077, 4)` | `(const, 0x0, 4), (const, 0x1000715c, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x14c1d65` | **CAST** | `(unique, 0x1000008f, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x14c1d6b` | **CBRANCH** | `` | `(ram, 0x14c1d88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x14c1d6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (unique, 0x10000093, 4)` | Integer inequality comparison (!=) |
| 21 | `0x14c1d6d` | **PTRSUB** | `(unique, 0x10000073, 4)` | `(const, 0x0, 4), (const, 0x1000714c, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x14c1d6d` | **CAST** | `(unique, 0x10000093, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x14c1d73` | **CBRANCH** | `` | `(ram, 0x14c1d88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x14c1d75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (unique, 0x10000097, 4)` | Integer inequality comparison (!=) |
| 25 | `0x14c1d75` | **PTRSUB** | `(unique, 0x1000006f, 4)` | `(const, 0x0, 4), (const, 0x1000712c, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x14c1d75` | **CAST** | `(unique, 0x10000097, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x14c1d7b` | **CBRANCH** | `` | `(ram, 0x14c1d88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x14c1d7e` | **CALLIND** | `` | `(unique, 0x10000083, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 29 | `0x14c1d7e` | **INDIRECT** | `(ram, 0x10006068, 4)` | `(ram, 0x10006068, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14c1d7e` | **INDIRECT** | `(ram, 0x1000712c, 4)` | `(ram, 0x1000712c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14c1d7e` | **INDIRECT** | `(ram, 0x1000714c, 4)` | `(ram, 0x1000714c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14c1d7e` | **INDIRECT** | `(ram, 0x1000715c, 4)` | `(ram, 0x1000715c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14c1d7e` | **INDIRECT** | `(ram, 0x1000716c, 4)` | `(ram, 0x1000716c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x14c1d80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x14c1d82` | **CALL** | `` | `(ram, 0x14c1f69, 8), (unique, 0x17200, 4)` | Direct function call |
| 36 | `0x14c1d82` | **INDIRECT** | `(ram, 0x10006068, 4)` | `(ram, 0x10006068, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14c1d82` | **INDIRECT** | `(ram, 0x1000712c, 4)` | `(ram, 0x1000712c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14c1d82` | **INDIRECT** | `(ram, 0x1000714c, 4)` | `(ram, 0x1000714c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14c1d82` | **INDIRECT** | `(ram, 0x1000715c, 4)` | `(ram, 0x1000715c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x14c1d82` | **INDIRECT** | `(ram, 0x1000716c, 4)` | `(ram, 0x1000716c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x14c1d88` | **MULTIEQUAL** | `(ram, 0x10006068, 4)` | `(ram, 0x10006068, 4), (ram, 0x10006068, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x14c1d88` | **MULTIEQUAL** | `(ram, 0x1000712c, 4)` | `(ram, 0x1000712c, 4), (ram, 0x1000712c, 4), (ram, 0x10007...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x14c1d88` | **MULTIEQUAL** | `(ram, 0x1000714c, 4)` | `(ram, 0x1000714c, 4), (ram, 0x1000714c, 4), (ram, 0x10007...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x14c1d88` | **MULTIEQUAL** | `(ram, 0x1000715c, 4)` | `(ram, 0x1000715c, 4), (ram, 0x1000715c, 4), (ram, 0x10007...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x14c1d88` | **MULTIEQUAL** | `(ram, 0x1000716c, 4)` | `(ram, 0x1000716c, 4), (ram, 0x1000716c, 4), (ram, 0x10007...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x14c1d88` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x14c1d91` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000009b, 4), (const, 0x100071e8, 4)` | Signed integer less-than (<) |
| 48 | `0x14c1d91` | **CBRANCH** | `` | `(ram, 0x14c1d57, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 49 | `0x14c1d91` | **CAST** | `(unique, 0x1000009b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x14c1d99` | **CALLIND** | `` | `(unique, 0x10000083, 4), (ram, 0x1000714c, 4)` | Indirect (virtual/computed) function call |
| 51 | `0x14c1d99` | **INDIRECT** | `(ram, 0x10006068, 4)` | `(ram, 0x10006068, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14c1d99` | **INDIRECT** | `(ram, 0x1000712c, 4)` | `(ram, 0x1000712c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14c1d99` | **INDIRECT** | `(ram, 0x1000714c, 4)` | `(ram, 0x1000714c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x14c1d99` | **INDIRECT** | `(ram, 0x1000715c, 4)` | `(ram, 0x1000715c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14c1d99` | **INDIRECT** | `(ram, 0x1000716c, 4)` | `(ram, 0x1000716c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x14c1da1` | **CALLIND** | `` | `(unique, 0x10000083, 4), (ram, 0x1000715c, 4)` | Indirect (virtual/computed) function call |
| 57 | `0x14c1da1` | **INDIRECT** | `(ram, 0x10006068, 4)` | `(ram, 0x10006068, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x14c1da1` | **INDIRECT** | `(ram, 0x1000712c, 4)` | `(ram, 0x1000712c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x14c1da1` | **INDIRECT** | `(ram, 0x1000714c, 4)` | `(ram, 0x1000714c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x14c1da1` | **INDIRECT** | `(ram, 0x1000715c, 4)` | `(ram, 0x1000715c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x14c1da1` | **INDIRECT** | `(ram, 0x1000716c, 4)` | `(ram, 0x1000716c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x14c1da9` | **CALLIND** | `` | `(unique, 0x10000083, 4), (ram, 0x1000716c, 4)` | Indirect (virtual/computed) function call |
| 63 | `0x14c1da9` | **INDIRECT** | `(ram, 0x10006068, 4)` | `(ram, 0x10006068, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14c1da9` | **INDIRECT** | `(ram, 0x1000712c, 4)` | `(ram, 0x1000712c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x14c1da9` | **INDIRECT** | `(ram, 0x1000714c, 4)` | `(ram, 0x1000714c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x14c1da9` | **INDIRECT** | `(ram, 0x1000715c, 4)` | `(ram, 0x1000715c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x14c1da9` | **INDIRECT** | `(ram, 0x1000716c, 4)` | `(ram, 0x1000716c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x14c1db1` | **CALLIND** | `` | `(unique, 0x10000083, 4), (ram, 0x1000712c, 4)` | Indirect (virtual/computed) function call |
| 69 | `0x14c1db1` | **INDIRECT** | `(ram, 0x10006068, 4)` | `(ram, 0x10006068, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14c1db1` | **INDIRECT** | `(ram, 0x1000712c, 4)` | `(ram, 0x1000712c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x14c1db1` | **INDIRECT** | `(ram, 0x1000714c, 4)` | `(ram, 0x1000714c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x14c1db1` | **INDIRECT** | `(ram, 0x1000715c, 4)` | `(ram, 0x1000715c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x14c1db1` | **INDIRECT** | `(ram, 0x1000716c, 4)` | `(ram, 0x1000716c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x14c1db5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 75 | `0x14c1db5` | **COPY** | `(ram, 0x10006068, 4)` | `(ram, 0x10006068, 4)` | Direct copy/assignment of a value |
| 76 | `0x14c1db5` | **COPY** | `(ram, 0x1000712c, 4)` | `(ram, 0x1000712c, 4)` | Direct copy/assignment of a value |
| 77 | `0x14c1db5` | **COPY** | `(ram, 0x1000714c, 4)` | `(ram, 0x1000714c, 4)` | Direct copy/assignment of a value |
| 78 | `0x14c1db5` | **COPY** | `(ram, 0x1000715c, 4)` | `(ram, 0x1000715c, 4)` | Direct copy/assignment of a value |
| 79 | `0x14c1db5` | **COPY** | `(ram, 0x1000716c, 4)` | `(ram, 0x1000716c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |