# P-code Listing: `FUN_00553d00`

> **Function:** `FUN_00553d00` | **Entry:** `0x553d00` | **Total ops:** 91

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
| `FUN_00553260` | `0x553260` | — | [method.md](../FUN_00553260_0x553260/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x553d05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb745d4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x553d07` | **CBRANCH** | `` | `(ram, 0x553dba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x553d12` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(ram, 0xb7cd98, 4), (const, 0x718, 4)` | Integer addition |
| 3 | `0x553d12` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x553d12` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 5 | `0x553d12` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x553d19` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 7 | `0x553d1c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 8 | `0x553d1c` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x7a00, 4), (ram, 0xb7cd98, 4)` | Integer addition |
| 9 | `0x553d1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 10 | `0x553d1c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x553d26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x553d29` | **CBRANCH** | `` | `(ram, 0x553d3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x553d37` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 14 | `0x553d37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x553d37` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1e, 4), (const, 0x50, 4)` | Indirect (virtual/computed) function call |
| 16 | `0x553d37` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x553d37` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x553d37` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x553d37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x553d3d` | **MULTIEQUAL** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (ram, 0xb745d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x553d3d` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x553d3d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x553d46` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 24 | `0x553d46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x553d46` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 26 | `0x553d46` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x553d46` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x553d46` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x553d46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x553d53` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 31 | `0x553d53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x553d53` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x553d53` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x553d53` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x553d53` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x553d53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x553d60` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 38 | `0x553d60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x553d60` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 40 | `0x553d60` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x553d60` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x553d60` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x553d60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x553d6c` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 45 | `0x553d6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x553d6c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 47 | `0x553d6c` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x553d6c` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x553d6c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x553d6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x553d79` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 52 | `0x553d79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x553d79` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 54 | `0x553d79` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x553d79` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x553d79` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x553d79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x553d86` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 59 | `0x553d86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x553d86` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 61 | `0x553d86` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x553d86` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x553d86` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x553d86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x553d8f` | **CALL** | `` | `(ram, 0x553260, 8), (ram, 0xb745d4, 4)` | Direct function call |
| 66 | `0x553d8f` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x553d8f` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x553d8f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x553d9e` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 70 | `0x553d9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x553d9e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 72 | `0x553d9e` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x553d9e` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x553d9e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x553d9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x553da8` | **CBRANCH** | `` | `(ram, 0x553dba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x553db4` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 78 | `0x553db4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x553db4` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1e, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 80 | `0x553db4` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x553db4` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x553db4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x553db4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x553dba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 85 | `0x553dba` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 86 | `0x553dba` | **MULTIEQUAL** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (ram, 0xb745d4, 4), (ram, 0xb745d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x553dba` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 88 | `0x553dba` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x553dba` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 90 | `0x553dba` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |