# P-code Listing: `FUN_01481613`

> **Function:** `FUN_01481613` | **Entry:** `0x1481613` | **Total ops:** 80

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
| `FUN_014816c8` | `0x14816c8` | — | [method.md](../FUN_014816c8_0x14816c8/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148161b` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(stack, 0x8, 4), (const, 0x60, 4)` | Integer addition |
| 1 | `0x148161b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x148161b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1481621` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 4 | `0x1481621` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x1481621` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1481624` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x222020, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x1481629` | **CBRANCH** | `` | `(ram, 0x14816aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x148162d` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 9 | `0x148162d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x148162d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x148163b` | **INT_XOR** | `(unique, 0x1000005b, 4)` | `(ram, 0x1033c, 4), (const, 0xf231a4fd, 4)` | Bitwise exclusive OR |
| 12 | `0x148163b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1481640` | **CALLIND** | `(register, 0x0, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 14 | `0x1481640` | **INDIRECT** | `(ram, 0x10338, 4)` | `(ram, 0x10338, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1481640` | **INDIRECT** | `(ram, 0x1033c, 4)` | `(ram, 0x1033c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x1481644` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x1481646` | **CBRANCH** | `` | `(ram, 0x148168f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1481648` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 19 | `0x1481648` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x1481648` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x148164b` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x148164b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x148164b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x50000001, 4)` | Integer inequality comparison (!=) |
| 24 | `0x148164b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x1481652` | **CBRANCH** | `` | `(ram, 0x1481668, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x1481654` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 27 | `0x1481654` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x1481654` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x50000002, 4)` | Integer inequality comparison (!=) |
| 29 | `0x1481654` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x148165b` | **CBRANCH** | `` | `(ram, 0x148166a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x148165d` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 32 | `0x148165d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x148165d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x50000003, 4)` | Integer equality comparison (==) |
| 34 | `0x148165d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x1481664` | **CBRANCH** | `` | `(ram, 0x148166c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x148166c` | **CALL** | `` | `(ram, 0x14816c8, 8)` | Direct function call |
| 37 | `0x148166c` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x148166c` | **INDIRECT** | `(ram, 0x10338, 4)` | `(ram, 0x10338, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x148166c` | **INDIRECT** | `(ram, 0x1033c, 4)` | `(ram, 0x1033c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x1481674` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 41 | `0x1481674` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x1481674` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x148167a` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 44 | `0x148167a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 45 | `0x148167a` | **INDIRECT** | `(ram, 0x10338, 4)` | `(ram, 0x10338, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x148167a` | **INDIRECT** | `(ram, 0x1033c, 4)` | `(ram, 0x1033c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x148167a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x148167d` | **BRANCH** | `` | `(ram, 0x14816aa, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x1481684` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 50 | `0x1481684` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x1481684` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x148168a` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 53 | `0x148168a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 54 | `0x148168a` | **INDIRECT** | `(ram, 0x10338, 4)` | `(ram, 0x10338, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x148168a` | **INDIRECT** | `(ram, 0x1033c, 4)` | `(ram, 0x1033c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x148168a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x148168f` | **MULTIEQUAL** | `(ram, 0x10338, 4)` | `(ram, 0x10338, 4), (ram, 0x10338, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x148168f` | **MULTIEQUAL** | `(ram, 0x1033c, 4)` | `(ram, 0x1033c, 4), (ram, 0x1033c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x148169e` | **INT_XOR** | `(unique, 0x10000083, 4)` | `(ram, 0x10338, 4), (const, 0xf231a4fd, 4)` | Bitwise exclusive OR |
| 60 | `0x148169e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x14816a3` | **CALLIND** | `` | `(register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 62 | `0x14816a3` | **INDIRECT** | `(ram, 0x10338, 4)` | `(ram, 0x10338, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14816a3` | **INDIRECT** | `(ram, 0x1033c, 4)` | `(ram, 0x1033c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x14816a7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x14816a8` | **BRANCH** | `` | `(ram, 0x14816c2, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x14816aa` | **MULTIEQUAL** | `(ram, 0x10338, 4)` | `(ram, 0x10338, 4), (ram, 0x10338, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x14816aa` | **MULTIEQUAL** | `(ram, 0x1033c, 4)` | `(ram, 0x1033c, 4), (ram, 0x1033c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x14816b9` | **INT_XOR** | `(unique, 0x10000077, 4)` | `(ram, 0x10338, 4), (const, 0xf231a4fd, 4)` | Bitwise exclusive OR |
| 69 | `0x14816b9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x14816be` | **CALLIND** | `` | `(register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 71 | `0x14816be` | **INDIRECT** | `(ram, 0x10338, 4)` | `(ram, 0x10338, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x14816be` | **INDIRECT** | `(ram, 0x1033c, 4)` | `(ram, 0x1033c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x14816c0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x14816c2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x14816c2` | **MULTIEQUAL** | `(ram, 0x10338, 4)` | `(ram, 0x10338, 4), (ram, 0x10338, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x14816c2` | **MULTIEQUAL** | `(ram, 0x1033c, 4)` | `(ram, 0x1033c, 4), (ram, 0x1033c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x14816c5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 78 | `0x14816c5` | **COPY** | `(ram, 0x10338, 4)` | `(ram, 0x10338, 4)` | Direct copy/assignment of a value |
| 79 | `0x14816c5` | **COPY** | `(ram, 0x1033c, 4)` | `(ram, 0x1033c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_XOR** | Bitwise exclusive OR |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |