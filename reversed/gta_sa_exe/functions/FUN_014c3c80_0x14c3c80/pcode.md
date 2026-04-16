# P-code Listing: `FUN_014c3c80`

> **Function:** `FUN_014c3c80` | **Entry:** `0x14c3c80` | **Total ops:** 89

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100060bc, 4)` | — | — | Yes |
| `?` | `(ram, 0x1000608c, 4)` | — | — | Yes |
| `?` | `(unique, 0x10000088, 4)` | — | — | Yes |
| `?` | `(ram, 0x10009c3c, 4)` | — | — | Yes |
| `?` | `(ram, 0x10009c40, 4)` | — | — | Yes |
| `?` | `(ram, 0x10009c38, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c3c81` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14c3c83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009c38, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x14c3c8b` | **CBRANCH** | `` | `(ram, 0x14c3ccf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14c3c92` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100060bc, 4), (const, 0x10006488, 4)` | Indirect (virtual/computed) function call |
| 4 | `0x14c3c92` | **INDIRECT** | `(ram, 0x1000608c, 4)` | `(ram, 0x1000608c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14c3c92` | **INDIRECT** | `(ram, 0x100060bc, 4)` | `(ram, 0x100060bc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14c3c92` | **INDIRECT** | `(ram, 0x10009c38, 4)` | `(ram, 0x10009c38, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14c3c92` | **INDIRECT** | `(ram, 0x10009c3c, 4)` | `(ram, 0x10009c3c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14c3c92` | **INDIRECT** | `(ram, 0x10009c40, 4)` | `(ram, 0x10009c40, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14c3c92` | **COPY** | `(unique, 0x10000088, 4)` | `(ram, 0x1000608c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x14c3c9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x14c3c9c` | **CBRANCH** | `` | `(ram, 0x14c3d05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x14c3caa` | **CALLIND** | `(unique, 0x1000008c, 4)` | `(ram, 0x1000608c, 4), (register, 0x0, 4), (const, 0x10006...` | Indirect (virtual/computed) function call |
| 13 | `0x14c3caa` | **INDIRECT** | `(ram, 0x1000608c, 4)` | `(ram, 0x1000608c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14c3caa` | **INDIRECT** | `(ram, 0x100060bc, 4)` | `(ram, 0x100060bc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14c3caa` | **INDIRECT** | `(ram, 0x10009c38, 4)` | `(ram, 0x10009c38, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14c3caa` | **INDIRECT** | `(ram, 0x10009c3c, 4)` | `(ram, 0x10009c3c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14c3caa` | **INDIRECT** | `(ram, 0x10009c40, 4)` | `(ram, 0x10009c40, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14c3caa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x14c3cac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x14c3cb3` | **CBRANCH** | `` | `(ram, 0x14c3d05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x14c3cbb` | **CALLIND** | `(unique, 0x10000090, 4)` | `(unique, 0x10000088, 4), (register, 0x0, 4), (const, 0x10...` | Indirect (virtual/computed) function call |
| 22 | `0x14c3cbb` | **INDIRECT** | `(ram, 0x1000608c, 4)` | `(ram, 0x1000608c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14c3cbb` | **INDIRECT** | `(ram, 0x100060bc, 4)` | `(ram, 0x100060bc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14c3cbb` | **INDIRECT** | `(ram, 0x10009c38, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14c3cbb` | **INDIRECT** | `(ram, 0x10009c3c, 4)` | `(ram, 0x10009c3c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14c3cbb` | **INDIRECT** | `(ram, 0x10009c40, 4)` | `(ram, 0x10009c40, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14c3cbb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x14c3cc8` | **CALLIND** | `(unique, 0x10000094, 4)` | `(unique, 0x10000088, 4), (register, 0x0, 4), (const, 0x10...` | Indirect (virtual/computed) function call |
| 29 | `0x14c3cc8` | **INDIRECT** | `(ram, 0x1000608c, 4)` | `(ram, 0x1000608c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14c3cc8` | **INDIRECT** | `(ram, 0x100060bc, 4)` | `(ram, 0x100060bc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14c3cc8` | **INDIRECT** | `(ram, 0x10009c38, 4)` | `(ram, 0x10009c38, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14c3cc8` | **INDIRECT** | `(ram, 0x10009c3c, 4)` | `(register, 0x0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14c3cc8` | **INDIRECT** | `(ram, 0x10009c40, 4)` | `(ram, 0x10009c40, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14c3cc8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x14c3ccf` | **MULTIEQUAL** | `(ram, 0x1000608c, 4)` | `(ram, 0x1000608c, 4), (ram, 0x1000608c, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x14c3ccf` | **MULTIEQUAL** | `(ram, 0x100060bc, 4)` | `(ram, 0x100060bc, 4), (ram, 0x100060bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x14c3ccf` | **MULTIEQUAL** | `(ram, 0x10009c38, 4)` | `(ram, 0x10009c38, 4), (ram, 0x10009c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x14c3ccf` | **MULTIEQUAL** | `(ram, 0x10009c3c, 4)` | `(ram, 0x10009c3c, 4), (ram, 0x10009c3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x14c3ccf` | **MULTIEQUAL** | `(ram, 0x10009c40, 4)` | `(ram, 0x10009c40, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x14c3cd4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009c3c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x14c3cd6` | **CBRANCH** | `` | `(ram, 0x14c3cee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x14c3cd8` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10009c3c, 4)` | Indirect (virtual/computed) function call |
| 43 | `0x14c3cd8` | **INDIRECT** | `(ram, 0x1000608c, 4)` | `(ram, 0x1000608c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x14c3cd8` | **INDIRECT** | `(ram, 0x100060bc, 4)` | `(ram, 0x100060bc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14c3cd8` | **INDIRECT** | `(ram, 0x10009c38, 4)` | `(ram, 0x10009c38, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14c3cd8` | **INDIRECT** | `(ram, 0x10009c3c, 4)` | `(ram, 0x10009c3c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14c3cd8` | **INDIRECT** | `(ram, 0x10009c40, 4)` | `(ram, 0x10009c40, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x14c3cdc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x14c3cde` | **CBRANCH** | `` | `(ram, 0x14c3cee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x14c3ce5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009c40, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x14c3ce7` | **CBRANCH** | `` | `(ram, 0x14c3cee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x14c3cea` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10009c40, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 53 | `0x14c3cea` | **INDIRECT** | `(ram, 0x1000608c, 4)` | `(ram, 0x1000608c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x14c3cea` | **INDIRECT** | `(ram, 0x100060bc, 4)` | `(ram, 0x100060bc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14c3cea` | **INDIRECT** | `(ram, 0x10009c38, 4)` | `(ram, 0x10009c38, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x14c3cea` | **INDIRECT** | `(ram, 0x10009c3c, 4)` | `(ram, 0x10009c3c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x14c3cea` | **INDIRECT** | `(ram, 0x10009c40, 4)` | `(ram, 0x10009c40, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x14c3cee` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x14c3cee` | **MULTIEQUAL** | `(ram, 0x1000608c, 4)` | `(ram, 0x1000608c, 4), (ram, 0x1000608c, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x14c3cee` | **MULTIEQUAL** | `(ram, 0x100060bc, 4)` | `(ram, 0x100060bc, 4), (ram, 0x100060bc, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x14c3cee` | **MULTIEQUAL** | `(ram, 0x10009c38, 4)` | `(ram, 0x10009c38, 4), (ram, 0x10009c38, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x14c3cee` | **MULTIEQUAL** | `(ram, 0x10009c3c, 4)` | `(ram, 0x10009c3c, 4), (ram, 0x10009c3c, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x14c3cee` | **MULTIEQUAL** | `(ram, 0x10009c40, 4)` | `(ram, 0x10009c40, 4), (ram, 0x10009c40, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x14c3cfb` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10009c38, 4), (register, 0xc, 4), (stack, 0x4, 4)...` | Indirect (virtual/computed) function call |
| 65 | `0x14c3cfb` | **INDIRECT** | `(ram, 0x1000608c, 4)` | `(ram, 0x1000608c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x14c3cfb` | **INDIRECT** | `(ram, 0x100060bc, 4)` | `(ram, 0x100060bc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x14c3cfb` | **INDIRECT** | `(ram, 0x10009c38, 4)` | `(ram, 0x10009c38, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x14c3cfb` | **INDIRECT** | `(ram, 0x10009c3c, 4)` | `(ram, 0x10009c3c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x14c3cfb` | **INDIRECT** | `(ram, 0x10009c40, 4)` | `(ram, 0x10009c40, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x14c3d01` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x14c3d01` | **MULTIEQUAL** | `(ram, 0x1000608c, 4)` | `(ram, 0x1000608c, 4), (ram, 0x1000608c, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x14c3d01` | **MULTIEQUAL** | `(ram, 0x100060bc, 4)` | `(ram, 0x100060bc, 4), (ram, 0x100060bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x14c3d01` | **MULTIEQUAL** | `(ram, 0x10009c38, 4)` | `(ram, 0x10009c38, 4), (ram, 0x10009c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x14c3d01` | **MULTIEQUAL** | `(ram, 0x10009c3c, 4)` | `(ram, 0x10009c3c, 4), (ram, 0x10009c3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x14c3d01` | **MULTIEQUAL** | `(ram, 0x10009c40, 4)` | `(ram, 0x10009c40, 4), (ram, 0x10009c40, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x14c3d04` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 77 | `0x14c3d04` | **COPY** | `(ram, 0x1000608c, 4)` | `(ram, 0x1000608c, 4)` | Direct copy/assignment of a value |
| 78 | `0x14c3d04` | **COPY** | `(ram, 0x100060bc, 4)` | `(ram, 0x100060bc, 4)` | Direct copy/assignment of a value |
| 79 | `0x14c3d04` | **COPY** | `(ram, 0x10009c38, 4)` | `(ram, 0x10009c38, 4)` | Direct copy/assignment of a value |
| 80 | `0x14c3d04` | **COPY** | `(ram, 0x10009c3c, 4)` | `(ram, 0x10009c3c, 4)` | Direct copy/assignment of a value |
| 81 | `0x14c3d04` | **COPY** | `(ram, 0x10009c40, 4)` | `(ram, 0x10009c40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x14c3d05` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x14c3d05` | **MULTIEQUAL** | `(ram, 0x1000608c, 4)` | `(ram, 0x1000608c, 4), (ram, 0x1000608c, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x14c3d05` | **MULTIEQUAL** | `(ram, 0x100060bc, 4)` | `(ram, 0x100060bc, 4), (ram, 0x100060bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x14c3d05` | **MULTIEQUAL** | `(ram, 0x10009c38, 4)` | `(ram, 0x10009c38, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x14c3d05` | **MULTIEQUAL** | `(ram, 0x10009c3c, 4)` | `(ram, 0x10009c3c, 4), (ram, 0x10009c3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x14c3d05` | **MULTIEQUAL** | `(ram, 0x10009c40, 4)` | `(ram, 0x10009c40, 4), (ram, 0x10009c40, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x14c3d07` | **BRANCH** | `` | `(ram, 0x14c3d01, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |