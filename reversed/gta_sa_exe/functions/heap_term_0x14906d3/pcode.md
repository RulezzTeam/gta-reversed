# P-code Listing: `__heap_term`

> **Function:** `__heap_term` | **Entry:** `0x14906d3` | **Total ops:** 88

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x1000008b, 4)` | — | — | Yes |
| `?` | `(unique, 0x10000087, 4)` | — | — | Yes |
| `?` | `(ram, 0x1001113c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14906d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10015f60, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1 | `0x14906d3` | **COPY** | `(unique, 0x10000087, 4)` | `(ram, 0x10011124, 4)` | Direct copy/assignment of a value |
| 2 | `0x14906d3` | **COPY** | `(unique, 0x1000008b, 4)` | `(ram, 0x10011144, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14906da` | **CBRANCH** | `` | `(ram, 0x1490745, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x14906dd` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x14906ec` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x10015f44, 4)` | Signed integer less-than (<) |
| 6 | `0x14906ec` | **CBRANCH** | `` | `(ram, 0x1490733, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x14906fc` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(ram, 0x10015f48, 4), (const, 0xc, 4)` | Integer addition |
| 8 | `0x14906fc` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x14906ff` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x14906ff` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x14906ff` | **MULTIEQUAL** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (ram, 0x10011124, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x14906ff` | **MULTIEQUAL** | `(ram, 0x1001113c, 4)` | `(ram, 0x1001113c, 4), (ram, 0x1001113c, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x14906ff` | **MULTIEQUAL** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (ram, 0x10011144, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x14906ff` | **MULTIEQUAL** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (ram, 0x10015f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x14906ff` | **MULTIEQUAL** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (ram, 0x10015f48, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x14906ff` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x14906ff` | **MULTIEQUAL** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (ram, 0x10015f60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x1490709` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x149070b` | **CALLIND** | `` | `(unique, 0x1000008b, 4), (unique, 0x17200, 4), (const, 0x...` | Indirect (virtual/computed) function call |
| 20 | `0x149070b` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x149070b` | **INDIRECT** | `(ram, 0x1001113c, 4)` | `(ram, 0x1001113c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x149070b` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x149070b` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x149070b` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x149070b` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x149070b` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x1490714` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x1490716` | **CALLIND** | `` | `(unique, 0x1000008b, 4), (unique, 0x17200, 4), (const, 0x...` | Indirect (virtual/computed) function call |
| 29 | `0x1490716` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1490716` | **INDIRECT** | `(ram, 0x1001113c, 4)` | `(ram, 0x1001113c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1490716` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1490716` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1490716` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1490716` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1490716` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x1490718` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x1490718` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x1490723` | **CALLIND** | `` | `(unique, 0x10000087, 4), (ram, 0x10015f5c, 4), (const, 0x...` | Indirect (virtual/computed) function call |
| 39 | `0x1490723` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1490723` | **INDIRECT** | `(ram, 0x1001113c, 4)` | `(ram, 0x1001113c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1490723` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1490723` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1490723` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1490723` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1490723` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x1490725` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x1490728` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 48 | `0x149072f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (ram, 0x10015f44, 4)` | Signed integer less-than (<) |
| 49 | `0x149072f` | **CBRANCH** | `` | `(ram, 0x14906ff, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x1490733` | **MULTIEQUAL** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (ram, 0x10011124, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1490733` | **MULTIEQUAL** | `(ram, 0x1001113c, 4)` | `(ram, 0x1001113c, 4), (ram, 0x1001113c, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x1490733` | **MULTIEQUAL** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (ram, 0x10011144, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x1490733` | **MULTIEQUAL** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (ram, 0x10015f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x1490733` | **MULTIEQUAL** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (ram, 0x10015f48, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x1490733` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x1490733` | **MULTIEQUAL** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (ram, 0x10015f60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x1490741` | **CALLIND** | `` | `(unique, 0x10000087, 4), (ram, 0x10015f5c, 4), (const, 0x...` | Indirect (virtual/computed) function call |
| 58 | `0x1490741` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1490741` | **INDIRECT** | `(ram, 0x1001113c, 4)` | `(ram, 0x1001113c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1490741` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1490741` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1490741` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1490741` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1490741` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x1490745` | **MULTIEQUAL** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (ram, 0x10011124, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x1490745` | **MULTIEQUAL** | `(ram, 0x1001113c, 4)` | `(ram, 0x1001113c, 4), (ram, 0x1001113c, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x1490745` | **MULTIEQUAL** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (ram, 0x10011144, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x1490745` | **MULTIEQUAL** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (ram, 0x10015f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x1490745` | **MULTIEQUAL** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (ram, 0x10015f48, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x1490745` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x1490745` | **MULTIEQUAL** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (ram, 0x10015f60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x149074b` | **CALLIND** | `` | `(ram, 0x1001113c, 4), (ram, 0x10015f5c, 4)` | Indirect (virtual/computed) function call |
| 73 | `0x149074b` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x149074b` | **INDIRECT** | `(ram, 0x1001113c, 4)` | `(ram, 0x1001113c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x149074b` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x149074b` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x149074b` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x149074b` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x149074b` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x1490751` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 81 | `0x1490751` | **COPY** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4)` | Direct copy/assignment of a value |
| 82 | `0x1490751` | **COPY** | `(ram, 0x1001113c, 4)` | `(ram, 0x1001113c, 4)` | Direct copy/assignment of a value |
| 83 | `0x1490751` | **COPY** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4)` | Direct copy/assignment of a value |
| 84 | `0x1490751` | **COPY** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4)` | Direct copy/assignment of a value |
| 85 | `0x1490751` | **COPY** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4)` | Direct copy/assignment of a value |
| 86 | `0x1490751` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| 87 | `0x1490751` | **COPY** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |