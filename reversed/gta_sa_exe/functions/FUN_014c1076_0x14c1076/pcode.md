# P-code Listing: `FUN_014c1076`

> **Function:** `FUN_014c1076` | **Entry:** `0x14c1076` | **Total ops:** 151

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014c111b` | `0x14c111b` | — | [method.md](../FUN_014c111b_0x14c111b/method.md) | No |
| `?` | `(ram, 0x10006038, 4)` | — | — | Yes |
| `?` | `(ram, 0x10006034, 4)` | — | — | Yes |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_014c112d` | `0x14c112d` | — | [method.md](../FUN_014c112d_0x14c112d/method.md) | No |
| `FUN_014c1124` | `0x14c1124` | — | [method.md](../FUN_014c1124_0x14c1124/method.md) | No |
| `?` | `(ram, 0x10006030, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c1077` | **CALL** | `` | `(ram, 0x14c111b, 8)` | Direct function call |
| 1 | `0x14c1077` | **INDIRECT** | `(ram, 0x10006030, 4)` | `(ram, 0x10006030, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x14c1077` | **INDIRECT** | `(ram, 0x10006034, 4)` | `(ram, 0x10006034, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x14c1077` | **INDIRECT** | `(ram, 0x10006038, 4)` | `(ram, 0x10006038, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14c1077` | **INDIRECT** | `(ram, 0x10009ab4, 1)` | `(ram, 0x10009ab4, 1), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14c1077` | **INDIRECT** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14c1077` | **INDIRECT** | `(ram, 0x10009abc, 4)` | `(ram, 0x10009abc, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14c1077` | **INDIRECT** | `(ram, 0x1000a14c, 4)` | `(ram, 0x1000a14c, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14c1077` | **INDIRECT** | `(ram, 0x1000a150, 4)` | `(ram, 0x1000a150, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x14c107f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009abc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x14c1085` | **CBRANCH** | `` | `(ram, 0x14c1098, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x14c108b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10006038, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 12 | `0x14c108b` | **INDIRECT** | `(ram, 0x10006030, 4)` | `(ram, 0x10006030, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14c108b` | **INDIRECT** | `(ram, 0x10006034, 4)` | `(ram, 0x10006034, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14c108b` | **INDIRECT** | `(ram, 0x10006038, 4)` | `(ram, 0x10006038, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14c108b` | **INDIRECT** | `(ram, 0x10009ab4, 1)` | `(ram, 0x10009ab4, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14c108b` | **INDIRECT** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14c108b` | **INDIRECT** | `(ram, 0x10009abc, 4)` | `(ram, 0x10009abc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14c108b` | **INDIRECT** | `(ram, 0x1000a14c, 4)` | `(ram, 0x1000a14c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14c108b` | **INDIRECT** | `(ram, 0x1000a150, 4)` | `(ram, 0x1000a150, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x14c1092` | **CALLIND** | `` | `(ram, 0x10006034, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x14c1092` | **INDIRECT** | `(ram, 0x10006030, 4)` | `(ram, 0x10006030, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14c1092` | **INDIRECT** | `(ram, 0x10006034, 4)` | `(ram, 0x10006034, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14c1092` | **INDIRECT** | `(ram, 0x10006038, 4)` | `(ram, 0x10006038, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14c1092` | **INDIRECT** | `(ram, 0x10009ab4, 1)` | `(ram, 0x10009ab4, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14c1092` | **INDIRECT** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14c1092` | **INDIRECT** | `(ram, 0x10009abc, 4)` | `(ram, 0x10009abc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14c1092` | **INDIRECT** | `(ram, 0x1000a14c, 4)` | `(ram, 0x1000a14c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14c1092` | **INDIRECT** | `(ram, 0x1000a150, 4)` | `(ram, 0x1000a150, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x14c1098` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x14c1098` | **MULTIEQUAL** | `(ram, 0x10006030, 4)` | `(ram, 0x10006030, 4), (ram, 0x10006030, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x14c1098` | **MULTIEQUAL** | `(ram, 0x10006034, 4)` | `(ram, 0x10006034, 4), (ram, 0x10006034, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x14c1098` | **MULTIEQUAL** | `(ram, 0x10006038, 4)` | `(ram, 0x10006038, 4), (ram, 0x10006038, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x14c1098` | **MULTIEQUAL** | `(ram, 0x10009abc, 4)` | `(ram, 0x10009abc, 4), (ram, 0x10009abc, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x14c1098` | **MULTIEQUAL** | `(ram, 0x1000a14c, 4)` | `(ram, 0x1000a14c, 4), (ram, 0x1000a14c, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x14c1098` | **MULTIEQUAL** | `(ram, 0x1000a150, 4)` | `(ram, 0x1000a150, 4), (ram, 0x1000a150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x14c10a2` | **COPY** | `(ram, 0x10009ab8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x14c10a8` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 38 | `0x14c10ae` | **CBRANCH** | `` | `(ram, 0x14c10ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x14c10b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1000a150, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x14c10b7` | **CBRANCH** | `` | `(ram, 0x14c10db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x14c10c0` | **INT_SUB** | `(unique, 0x1000008b, 4)` | `(ram, 0x1000a14c, 4), (const, 0x4, 4)` | Integer subtraction |
| 42 | `0x14c10c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x14c10c3` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(ram, 0x1000a150, 4), (unique, 0x6600, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 44 | `0x14c10c5` | **CBRANCH** | `` | `(ram, 0x14c10da, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x14c10c7` | **LOAD** | `(unique, 0x1000008f, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 46 | `0x14c10c7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x14c10c7` | **MULTIEQUAL** | `(ram, 0x10006030, 4)` | `(ram, 0x10006030, 4), (ram, 0x10006030, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x14c10c7` | **MULTIEQUAL** | `(ram, 0x10006034, 4)` | `(ram, 0x10006034, 4), (ram, 0x10006034, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x14c10c7` | **MULTIEQUAL** | `(ram, 0x10006038, 4)` | `(ram, 0x10006038, 4), (ram, 0x10006038, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x14c10c7` | **MULTIEQUAL** | `(ram, 0x10009ab4, 1)` | `(register, 0xc, 1), (ram, 0x10009ab4, 1)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x14c10c7` | **MULTIEQUAL** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (ram, 0x10009ab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x14c10c7` | **MULTIEQUAL** | `(ram, 0x10009abc, 4)` | `(ram, 0x10009abc, 4), (ram, 0x10009abc, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x14c10c7` | **MULTIEQUAL** | `(ram, 0x1000a14c, 4)` | `(ram, 0x1000a14c, 4), (ram, 0x1000a14c, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x14c10c7` | **MULTIEQUAL** | `(ram, 0x1000a150, 4)` | `(ram, 0x1000a150, 4), (ram, 0x1000a150, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x14c10c7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x14c10c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x14c10cb` | **CBRANCH** | `` | `(ram, 0x14c10cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x14c10cd` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 59 | `0x14c10cd` | **INDIRECT** | `(ram, 0x10006030, 4)` | `(ram, 0x10006030, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x14c10cd` | **INDIRECT** | `(ram, 0x10006034, 4)` | `(ram, 0x10006034, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x14c10cd` | **INDIRECT** | `(ram, 0x10006038, 4)` | `(ram, 0x10006038, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14c10cd` | **INDIRECT** | `(ram, 0x10009ab4, 1)` | `(ram, 0x10009ab4, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14c10cd` | **INDIRECT** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14c10cd` | **INDIRECT** | `(ram, 0x10009abc, 4)` | `(ram, 0x10009abc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x14c10cd` | **INDIRECT** | `(ram, 0x1000a14c, 4)` | `(ram, 0x1000a14c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x14c10cd` | **INDIRECT** | `(ram, 0x1000a150, 4)` | `(ram, 0x1000a150, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x14c10cf` | **MULTIEQUAL** | `(ram, 0x10006030, 4)` | `(ram, 0x10006030, 4), (ram, 0x10006030, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x14c10cf` | **MULTIEQUAL** | `(ram, 0x10006034, 4)` | `(ram, 0x10006034, 4), (ram, 0x10006034, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x14c10cf` | **MULTIEQUAL** | `(ram, 0x10006038, 4)` | `(ram, 0x10006038, 4), (ram, 0x10006038, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x14c10cf` | **MULTIEQUAL** | `(ram, 0x10009ab4, 1)` | `(ram, 0x10009ab4, 1), (ram, 0x10009ab4, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x14c10cf` | **MULTIEQUAL** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (ram, 0x10009ab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x14c10cf` | **MULTIEQUAL** | `(ram, 0x10009abc, 4)` | `(ram, 0x10009abc, 4), (ram, 0x10009abc, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x14c10cf` | **MULTIEQUAL** | `(ram, 0x1000a14c, 4)` | `(ram, 0x1000a14c, 4), (ram, 0x1000a14c, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x14c10cf` | **MULTIEQUAL** | `(ram, 0x1000a150, 4)` | `(ram, 0x1000a150, 4), (ram, 0x1000a150, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x14c10cf` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x14c10d2` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(ram, 0x1000a150, 4), (register, 0x18, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 77 | `0x14c10d8` | **CBRANCH** | `` | `(ram, 0x14c10c7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x14c10db` | **MULTIEQUAL** | `(ram, 0x10006030, 4)` | `(ram, 0x10006030, 4), (ram, 0x10006030, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x14c10db` | **MULTIEQUAL** | `(ram, 0x10006034, 4)` | `(ram, 0x10006034, 4), (ram, 0x10006034, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x14c10db` | **MULTIEQUAL** | `(ram, 0x10006038, 4)` | `(ram, 0x10006038, 4), (ram, 0x10006038, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x14c10db` | **MULTIEQUAL** | `(ram, 0x10009ab4, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (ram, 0x10009ab4, 1)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x14c10db` | **MULTIEQUAL** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (ram, 0x10009ab8, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x14c10db` | **MULTIEQUAL** | `(ram, 0x10009abc, 4)` | `(ram, 0x10009abc, 4), (ram, 0x10009abc, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x14c10db` | **MULTIEQUAL** | `(ram, 0x1000a14c, 4)` | `(ram, 0x1000a14c, 4), (ram, 0x1000a14c, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x14c10db` | **MULTIEQUAL** | `(ram, 0x1000a150, 4)` | `(ram, 0x1000a150, 4), (ram, 0x1000a150, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x14c10e5` | **CALL** | `` | `(ram, 0x14c112d, 8), (const, 0x10007014, 4), (const, 0x10...` | Direct function call |
| 87 | `0x14c10e5` | **INDIRECT** | `(ram, 0x10006030, 4)` | `(ram, 0x10006030, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x14c10e5` | **INDIRECT** | `(ram, 0x10006034, 4)` | `(ram, 0x10006034, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x14c10e5` | **INDIRECT** | `(ram, 0x10006038, 4)` | `(ram, 0x10006038, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x14c10e5` | **INDIRECT** | `(ram, 0x10009ab4, 1)` | `(ram, 0x10009ab4, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x14c10e5` | **INDIRECT** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x14c10e5` | **INDIRECT** | `(ram, 0x10009abc, 4)` | `(ram, 0x10009abc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x14c10e5` | **INDIRECT** | `(ram, 0x1000a14c, 4)` | `(ram, 0x1000a14c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x14c10e5` | **INDIRECT** | `(ram, 0x1000a150, 4)` | `(ram, 0x1000a150, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x14c10ec` | **MULTIEQUAL** | `(ram, 0x10006030, 4)` | `(ram, 0x10006030, 4), (ram, 0x10006030, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x14c10ec` | **MULTIEQUAL** | `(ram, 0x10006034, 4)` | `(ram, 0x10006034, 4), (ram, 0x10006034, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x14c10ec` | **MULTIEQUAL** | `(ram, 0x10006038, 4)` | `(ram, 0x10006038, 4), (ram, 0x10006038, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x14c10ec` | **MULTIEQUAL** | `(ram, 0x10009ab4, 1)` | `(register, 0xc, 1), (ram, 0x10009ab4, 1)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x14c10ec` | **MULTIEQUAL** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (ram, 0x10009ab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x14c10ec` | **MULTIEQUAL** | `(ram, 0x10009abc, 4)` | `(ram, 0x10009abc, 4), (ram, 0x10009abc, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x14c10ec` | **MULTIEQUAL** | `(ram, 0x1000a14c, 4)` | `(ram, 0x1000a14c, 4), (ram, 0x1000a14c, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x14c10ec` | **MULTIEQUAL** | `(ram, 0x1000a150, 4)` | `(ram, 0x1000a150, 4), (ram, 0x1000a150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x14c10f6` | **CALL** | `` | `(ram, 0x14c112d, 8), (const, 0x1000701c, 4), (const, 0x10...` | Direct function call |
| 104 | `0x14c10f6` | **INDIRECT** | `(ram, 0x10006030, 4)` | `(ram, 0x10006030, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x14c10f6` | **INDIRECT** | `(ram, 0x10006034, 4)` | `(ram, 0x10006034, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x14c10f6` | **INDIRECT** | `(ram, 0x10006038, 4)` | `(ram, 0x10006038, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x14c10f6` | **INDIRECT** | `(ram, 0x10009ab4, 1)` | `(ram, 0x10009ab4, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x14c10f6` | **INDIRECT** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x14c10f6` | **INDIRECT** | `(ram, 0x10009abc, 4)` | `(ram, 0x10009abc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x14c10f6` | **INDIRECT** | `(ram, 0x1000a14c, 4)` | `(ram, 0x1000a14c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x14c10f6` | **INDIRECT** | `(ram, 0x1000a150, 4)` | `(ram, 0x1000a150, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x14c10fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x14c1100` | **CBRANCH** | `` | `(ram, 0x14c1109, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x14c1102` | **CALL** | `` | `(ram, 0x14c1124, 8)` | Direct function call |
| 115 | `0x14c1102` | **INDIRECT** | `(ram, 0x10006030, 4)` | `(ram, 0x10006030, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x14c1102` | **INDIRECT** | `(ram, 0x10006034, 4)` | `(ram, 0x10006034, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x14c1102` | **INDIRECT** | `(ram, 0x10006038, 4)` | `(ram, 0x10006038, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x14c1102` | **INDIRECT** | `(ram, 0x10009ab4, 1)` | `(ram, 0x10009ab4, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x14c1102` | **INDIRECT** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x14c1102` | **INDIRECT** | `(ram, 0x10009abc, 4)` | `(ram, 0x10009abc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x14c1102` | **INDIRECT** | `(ram, 0x1000a14c, 4)` | `(ram, 0x1000a14c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x14c1102` | **INDIRECT** | `(ram, 0x1000a150, 4)` | `(ram, 0x1000a150, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x14c1108` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 124 | `0x14c1108` | **COPY** | `(ram, 0x10006030, 4)` | `(ram, 0x10006030, 4)` | Direct copy/assignment of a value |
| 125 | `0x14c1108` | **COPY** | `(ram, 0x10006034, 4)` | `(ram, 0x10006034, 4)` | Direct copy/assignment of a value |
| 126 | `0x14c1108` | **COPY** | `(ram, 0x10006038, 4)` | `(ram, 0x10006038, 4)` | Direct copy/assignment of a value |
| 127 | `0x14c1108` | **COPY** | `(ram, 0x10009ab4, 1)` | `(ram, 0x10009ab4, 1)` | Direct copy/assignment of a value |
| 128 | `0x14c1108` | **COPY** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4)` | Direct copy/assignment of a value |
| 129 | `0x14c1108` | **COPY** | `(ram, 0x10009abc, 4)` | `(ram, 0x10009abc, 4)` | Direct copy/assignment of a value |
| 130 | `0x14c1108` | **COPY** | `(ram, 0x1000a14c, 4)` | `(ram, 0x1000a14c, 4)` | Direct copy/assignment of a value |
| 131 | `0x14c1108` | **COPY** | `(ram, 0x1000a150, 4)` | `(ram, 0x1000a150, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x14c110d` | **COPY** | `(ram, 0x10009abc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x14c1113` | **CALLIND** | `` | `(ram, 0x10006030, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 134 | `0x14c1113` | **INDIRECT** | `(ram, 0x10006030, 4)` | `(ram, 0x10006030, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x14c1113` | **INDIRECT** | `(ram, 0x10006034, 4)` | `(ram, 0x10006034, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x14c1113` | **INDIRECT** | `(ram, 0x10006038, 4)` | `(ram, 0x10006038, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x14c1113` | **INDIRECT** | `(ram, 0x10009ab4, 1)` | `(ram, 0x10009ab4, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x14c1113` | **INDIRECT** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x14c1113` | **INDIRECT** | `(ram, 0x10009abc, 4)` | `(ram, 0x10009abc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x14c1113` | **INDIRECT** | `(ram, 0x1000a14c, 4)` | `(ram, 0x1000a14c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x14c1113` | **INDIRECT** | `(ram, 0x1000a150, 4)` | `(ram, 0x1000a150, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x14c111a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 143 | `0x14c111a` | **COPY** | `(ram, 0x10006030, 4)` | `(ram, 0x10006030, 4)` | Direct copy/assignment of a value |
| 144 | `0x14c111a` | **COPY** | `(ram, 0x10006034, 4)` | `(ram, 0x10006034, 4)` | Direct copy/assignment of a value |
| 145 | `0x14c111a` | **COPY** | `(ram, 0x10006038, 4)` | `(ram, 0x10006038, 4)` | Direct copy/assignment of a value |
| 146 | `0x14c111a` | **COPY** | `(ram, 0x10009ab4, 1)` | `(ram, 0x10009ab4, 1)` | Direct copy/assignment of a value |
| 147 | `0x14c111a` | **COPY** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4)` | Direct copy/assignment of a value |
| 148 | `0x14c111a` | **COPY** | `(ram, 0x10009abc, 4)` | `(ram, 0x10009abc, 4)` | Direct copy/assignment of a value |
| 149 | `0x14c111a` | **COPY** | `(ram, 0x1000a14c, 4)` | `(ram, 0x1000a14c, 4)` | Direct copy/assignment of a value |
| 150 | `0x14c111a` | **COPY** | `(ram, 0x1000a150, 4)` | `(ram, 0x1000a150, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |