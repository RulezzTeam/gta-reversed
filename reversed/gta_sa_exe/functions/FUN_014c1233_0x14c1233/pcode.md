# P-code Listing: `FUN_014c1233`

> **Function:** `FUN_014c1233` | **Entry:** `0x14c1233` | **Total ops:** 120

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10006050, 4)` | — | — | Yes |
| `FUN_014c1f69` | `0x14c1f69` | — | [method.md](../FUN_014c1f69_0x14c1f69/method.md) | No |
| `?` | `(ram, 0x10006040, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c1238` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10007068, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x14c123b` | **CBRANCH** | `` | `(ram, 0x14c12d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14c1246` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x14c1248` | **CBRANCH** | `` | `(ram, 0x14c1257, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x14c124b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10006050, 4), (ram, 0x10007068, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x14c124b` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14c124b` | **INDIRECT** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14c124b` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x14c1253` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x14c1255` | **CBRANCH** | `` | `(ram, 0x14c12c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x14c1257` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 11 | `0x14c1257` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x14c1257` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x14c1257` | **MULTIEQUAL** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (ram, 0x10006040, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x14c1257` | **MULTIEQUAL** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (ram, 0x10006050, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x14c1257` | **MULTIEQUAL** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (ram, 0x10007068, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x14c1257` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x14c125a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x14c125c` | **CBRANCH** | `` | `(ram, 0x14c1265, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x14c125f` | **CALL** | `` | `(ram, 0x14c1f69, 8), (unique, 0x17200, 4)` | Direct function call |
| 20 | `0x14c125f` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14c125f` | **INDIRECT** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14c125f` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x14c1265` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 24 | `0x14c1265` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x14c1265` | **MULTIEQUAL** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (ram, 0x10006040, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x14c1265` | **MULTIEQUAL** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (ram, 0x10006050, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x14c1265` | **MULTIEQUAL** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (ram, 0x10007068, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x14c1265` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x14c1268` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x14c126a` | **CBRANCH** | `` | `(ram, 0x14c1273, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x14c126d` | **CALL** | `` | `(ram, 0x14c1f69, 8), (unique, 0x17200, 4)` | Direct function call |
| 32 | `0x14c126d` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14c126d` | **INDIRECT** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14c126d` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x14c1273` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 36 | `0x14c1273` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x14c1273` | **MULTIEQUAL** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (ram, 0x10006040, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x14c1273` | **MULTIEQUAL** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (ram, 0x10006050, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x14c1273` | **MULTIEQUAL** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (ram, 0x10007068, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x14c1273` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x14c1276` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x14c1278` | **CBRANCH** | `` | `(ram, 0x14c1281, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x14c127b` | **CALL** | `` | `(ram, 0x14c1f69, 8), (unique, 0x17200, 4)` | Direct function call |
| 44 | `0x14c127b` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14c127b` | **INDIRECT** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14c127b` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x14c1281` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(register, 0x18, 4), (const, 0x38, 4)` | Integer addition |
| 48 | `0x14c1281` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x14c1281` | **MULTIEQUAL** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (ram, 0x10006040, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x14c1281` | **MULTIEQUAL** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (ram, 0x10006050, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x14c1281` | **MULTIEQUAL** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (ram, 0x10007068, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x14c1281` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x14c1284` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x14c1286` | **CBRANCH** | `` | `(ram, 0x14c128f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x14c1289` | **CALL** | `` | `(ram, 0x14c1f69, 8), (unique, 0x17200, 4)` | Direct function call |
| 56 | `0x14c1289` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x14c1289` | **INDIRECT** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x14c1289` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x14c128f` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(register, 0x18, 4), (const, 0x40, 4)` | Integer addition |
| 60 | `0x14c128f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x14c128f` | **MULTIEQUAL** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (ram, 0x10006040, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x14c128f` | **MULTIEQUAL** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (ram, 0x10006050, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x14c128f` | **MULTIEQUAL** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (ram, 0x10007068, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x14c128f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x14c1292` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x14c1294` | **CBRANCH** | `` | `(ram, 0x14c129d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x14c1297` | **CALL** | `` | `(ram, 0x14c1f69, 8), (unique, 0x17200, 4)` | Direct function call |
| 68 | `0x14c1297` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x14c1297` | **INDIRECT** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14c1297` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x14c129d` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 72 | `0x14c129d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x14c129d` | **MULTIEQUAL** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (ram, 0x10006040, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x14c129d` | **MULTIEQUAL** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (ram, 0x10006050, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x14c129d` | **MULTIEQUAL** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (ram, 0x10007068, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x14c129d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x14c12a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x14c12a2` | **CBRANCH** | `` | `(ram, 0x14c12ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x14c12a5` | **CALL** | `` | `(ram, 0x14c1f69, 8), (unique, 0x17200, 4)` | Direct function call |
| 80 | `0x14c12a5` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x14c12a5` | **INDIRECT** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x14c12a5` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x14c12ab` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 84 | `0x14c12ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x14c12ab` | **MULTIEQUAL** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (ram, 0x10006040, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x14c12ab` | **MULTIEQUAL** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (ram, 0x10006050, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x14c12ab` | **MULTIEQUAL** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (ram, 0x10007068, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x14c12ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x14c12ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x100071e8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x14c12b3` | **CBRANCH** | `` | `(ram, 0x14c12bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x14c12b6` | **CALL** | `` | `(ram, 0x14c1f69, 8), (unique, 0x17200, 4)` | Direct function call |
| 92 | `0x14c12b6` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x14c12b6` | **INDIRECT** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x14c12b6` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x14c12bc` | **MULTIEQUAL** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (ram, 0x10006040, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x14c12bc` | **MULTIEQUAL** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (ram, 0x10006050, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x14c12bc` | **MULTIEQUAL** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (ram, 0x10007068, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x14c12bd` | **CALL** | `` | `(ram, 0x14c1f69, 8), (register, 0x18, 4)` | Direct function call |
| 99 | `0x14c12bd` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x14c12bd` | **INDIRECT** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x14c12bd` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x14c12c3` | **MULTIEQUAL** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (ram, 0x10006040, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x14c12c3` | **MULTIEQUAL** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (ram, 0x10006050, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x14c12c3` | **MULTIEQUAL** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (ram, 0x10007068, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x14c12cb` | **CALLIND** | `` | `(ram, 0x10006040, 4), (ram, 0x10007068, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 106 | `0x14c12cb` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x14c12cb` | **INDIRECT** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x14c12cb` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x14c12d2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 110 | `0x14c12d2` | **COPY** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4)` | Direct copy/assignment of a value |
| 111 | `0x14c12d2` | **COPY** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4)` | Direct copy/assignment of a value |
| 112 | `0x14c12d2` | **COPY** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4)` | Direct copy/assignment of a value |
| 113 | `0x14c12d2` | **COPY** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4)` | Direct copy/assignment of a value |
| 114 | `0x14c12d2` | **COPY** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4)` | Direct copy/assignment of a value |
| 115 | `0x14c12d2` | **COPY** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4)` | Direct copy/assignment of a value |
| 116 | `0x14c12d2` | **COPY** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4)` | Direct copy/assignment of a value |
| 117 | `0x14c12d2` | **COPY** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4)` | Direct copy/assignment of a value |
| 118 | `0x14c12d2` | **COPY** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4)` | Direct copy/assignment of a value |
| 119 | `0x14c12d2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |