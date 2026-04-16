# P-code Listing: `thunk_FUN_005d8870`

> **Function:** `thunk_FUN_005d8870` | **Entry:** `0x5d5b10` | **Total ops:** 135

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d8876` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5d887b` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc02cb0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x5d887b` | **COPY** | `(unique, 0x1000001e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5d8880` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x5d8880` | **CBRANCH** | `` | `(ram, 0x5d8882, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5d8880` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x5d8880` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x5d8880` | **BRANCH** | `` | `(ram, 0x5d8880, 1)` | Unconditional jump to target address |
| 8 | `0x5d8880` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5d8880` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000001e, 4), (unique, 0x10000022, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5d8880` | **INDIRECT** | `(ram, 0xc02cb0, 4)` | `(ram, 0xc02cb0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5d8880` | **MULTIEQUAL** | `(ram, 0xc02cb0, 4)` | `(ram, 0xc02cb0, 4), (ram, 0xc02cb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5d8880` | **INDIRECT** | `(ram, 0xc02cb4, 4)` | `(ram, 0xc02cb4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5d8880` | **MULTIEQUAL** | `(ram, 0xc02cb4, 4)` | `(ram, 0xc02cb4, 4), (ram, 0xc02cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5d8880` | **INDIRECT** | `(ram, 0xc02cb8, 4)` | `(ram, 0xc02cb8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5d8880` | **MULTIEQUAL** | `(ram, 0xc02cb8, 4)` | `(ram, 0xc02cb8, 4), (ram, 0xc02cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5d8880` | **INDIRECT** | `(ram, 0xc02cbc, 4)` | `(ram, 0xc02cbc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5d8880` | **MULTIEQUAL** | `(ram, 0xc02cbc, 4)` | `(ram, 0xc02cbc, 4), (ram, 0xc02cbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5d8880` | **INDIRECT** | `(ram, 0xc02cc0, 4)` | `(ram, 0xc02cc0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5d8880` | **MULTIEQUAL** | `(ram, 0xc02cc0, 4)` | `(ram, 0xc02cc0, 4), (ram, 0xc02cc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5d8880` | **INDIRECT** | `(ram, 0xc02cc4, 4)` | `(ram, 0xc02cc4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5d8880` | **MULTIEQUAL** | `(ram, 0xc02cc4, 4)` | `(ram, 0xc02cc4, 4), (ram, 0xc02cc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5d8880` | **INDIRECT** | `(ram, 0xc02cc8, 4)` | `(ram, 0xc02cc8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5d8880` | **MULTIEQUAL** | `(ram, 0xc02cc8, 4)` | `(ram, 0xc02cc8, 4), (ram, 0xc02cc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5d8880` | **INDIRECT** | `(ram, 0xc02ccc, 4)` | `(ram, 0xc02ccc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5d8880` | **MULTIEQUAL** | `(ram, 0xc02ccc, 4)` | `(ram, 0xc02ccc, 4), (ram, 0xc02ccc, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5d8880` | **INDIRECT** | `(ram, 0xc02cd0, 4)` | `(ram, 0xc02cd0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5d8880` | **MULTIEQUAL** | `(ram, 0xc02cd0, 4)` | `(ram, 0xc02cd0, 4), (ram, 0xc02cd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5d8880` | **INDIRECT** | `(ram, 0xc02cd4, 4)` | `(ram, 0xc02cd4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5d8880` | **MULTIEQUAL** | `(ram, 0xc02cd4, 4)` | `(ram, 0xc02cd4, 4), (ram, 0xc02cd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5d8880` | **INDIRECT** | `(ram, 0xc02cd8, 4)` | `(ram, 0xc02cd8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5d8880` | **MULTIEQUAL** | `(ram, 0xc02cd8, 4)` | `(ram, 0xc02cd8, 4), (ram, 0xc02cd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5d8880` | **INDIRECT** | `(ram, 0xc02cdc, 4)` | `(ram, 0xc02cdc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5d8880` | **MULTIEQUAL** | `(ram, 0xc02cdc, 4)` | `(ram, 0xc02cdc, 4), (ram, 0xc02cdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5d8880` | **INDIRECT** | `(ram, 0xc02ce0, 4)` | `(ram, 0xc02ce0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5d8880` | **MULTIEQUAL** | `(ram, 0xc02ce0, 4)` | `(ram, 0xc02ce0, 4), (ram, 0xc02ce0, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5d8880` | **INDIRECT** | `(ram, 0xc02cf0, 4)` | `(ram, 0xc02cf0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5d8880` | **MULTIEQUAL** | `(ram, 0xc02cf0, 4)` | `(ram, 0xc02cf0, 4), (ram, 0xc02cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5d8880` | **INDIRECT** | `(ram, 0xc02cf4, 4)` | `(ram, 0xc02cf4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5d8880` | **MULTIEQUAL** | `(ram, 0xc02cf4, 4)` | `(ram, 0xc02cf4, 4), (ram, 0xc02cf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5d8880` | **INDIRECT** | `(ram, 0xc02cf8, 4)` | `(ram, 0xc02cf8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5d8880` | **MULTIEQUAL** | `(ram, 0xc02cf8, 4)` | `(ram, 0xc02cf8, 4), (ram, 0xc02cf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5d8880` | **INDIRECT** | `(ram, 0xc02cfc, 4)` | `(ram, 0xc02cfc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5d8880` | **MULTIEQUAL** | `(ram, 0xc02cfc, 4)` | `(ram, 0xc02cfc, 4), (ram, 0xc02cfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5d8880` | **INDIRECT** | `(ram, 0xc02d00, 4)` | `(ram, 0xc02d00, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5d8880` | **MULTIEQUAL** | `(ram, 0xc02d00, 4)` | `(ram, 0xc02d00, 4), (ram, 0xc02d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5d8880` | **INDIRECT** | `(ram, 0xc02d04, 4)` | `(ram, 0xc02d04, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5d8880` | **MULTIEQUAL** | `(ram, 0xc02d04, 4)` | `(ram, 0xc02d04, 4), (ram, 0xc02d04, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5d8880` | **INDIRECT** | `(ram, 0xc02d08, 4)` | `(ram, 0xc02d08, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5d8880` | **MULTIEQUAL** | `(ram, 0xc02d08, 4)` | `(ram, 0xc02d08, 4), (ram, 0xc02d08, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5d8880` | **INDIRECT** | `(ram, 0xc02d0c, 4)` | `(ram, 0xc02d0c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5d8880` | **MULTIEQUAL** | `(ram, 0xc02d0c, 4)` | `(ram, 0xc02d0c, 4), (ram, 0xc02d0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5d8880` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5d8880` | **MULTIEQUAL** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (ram, 0xc886ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5d8880` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5d8880` | **COPY** | `(unique, 0x10000022, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x5d8887` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(ram, 0xc886ec, 4), (const, 0x4, 4)` | Integer addition |
| 57 | `0x5d8887` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x5d8887` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5d888a` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 60 | `0x5d888a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x5d888d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 62 | `0x5d8893` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 63 | `0x5d8893` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x5d8893` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x5d889a` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 66 | `0x5d889a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x5d889a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x5d88a5` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 69 | `0x5d88a5` | **INDIRECT** | `(ram, 0xc02cb0, 4)` | `(ram, 0xc02cb0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5d88a5` | **INDIRECT** | `(ram, 0xc02cb4, 4)` | `(ram, 0xc02cb4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5d88a5` | **INDIRECT** | `(ram, 0xc02cb8, 4)` | `(ram, 0xc02cb8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5d88a5` | **INDIRECT** | `(ram, 0xc02cbc, 4)` | `(ram, 0xc02cbc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5d88a5` | **INDIRECT** | `(ram, 0xc02cc0, 4)` | `(ram, 0xc02cc0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5d88a5` | **INDIRECT** | `(ram, 0xc02cc4, 4)` | `(ram, 0xc02cc4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5d88a5` | **INDIRECT** | `(ram, 0xc02cc8, 4)` | `(ram, 0xc02cc8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5d88a5` | **INDIRECT** | `(ram, 0xc02ccc, 4)` | `(ram, 0xc02ccc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5d88a5` | **INDIRECT** | `(ram, 0xc02cd0, 4)` | `(ram, 0xc02cd0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5d88a5` | **INDIRECT** | `(ram, 0xc02cd4, 4)` | `(ram, 0xc02cd4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5d88a5` | **INDIRECT** | `(ram, 0xc02cd8, 4)` | `(ram, 0xc02cd8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5d88a5` | **INDIRECT** | `(ram, 0xc02cdc, 4)` | `(ram, 0xc02cdc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5d88a5` | **INDIRECT** | `(ram, 0xc02ce0, 4)` | `(ram, 0xc02ce0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5d88a5` | **INDIRECT** | `(ram, 0xc02cf0, 4)` | `(ram, 0xc02cf0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5d88a5` | **INDIRECT** | `(ram, 0xc02cf4, 4)` | `(ram, 0xc02cf4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5d88a5` | **INDIRECT** | `(ram, 0xc02cf8, 4)` | `(ram, 0xc02cf8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5d88a5` | **INDIRECT** | `(ram, 0xc02cfc, 4)` | `(ram, 0xc02cfc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5d88a5` | **INDIRECT** | `(ram, 0xc02d00, 4)` | `(ram, 0xc02d00, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5d88a5` | **INDIRECT** | `(ram, 0xc02d04, 4)` | `(ram, 0xc02d04, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5d88a5` | **INDIRECT** | `(ram, 0xc02d08, 4)` | `(ram, 0xc02d08, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5d88a5` | **INDIRECT** | `(ram, 0xc02d0c, 4)` | `(ram, 0xc02d0c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5d88a5` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x5d88b6` | **COPY** | `(ram, 0xc02cf0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x5d88bc` | **COPY** | `(ram, 0xc02cf4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x5d88c2` | **COPY** | `(ram, 0xc02cf8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x5d88c7` | **COPY** | `(ram, 0xc02cb0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x5d88d1` | **COPY** | `(ram, 0xc02cb4, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x5d88db` | **COPY** | `(ram, 0xc02cb8, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x5d88e5` | **COPY** | `(ram, 0xc02cbc, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x5d88ef` | **COPY** | `(ram, 0xc02cc0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x5d88f9` | **COPY** | `(ram, 0xc02cd4, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x5d8903` | **COPY** | `(ram, 0xc02cd8, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x5d890d` | **COPY** | `(ram, 0xc02cdc, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x5d8917` | **COPY** | `(ram, 0xc02ce0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x5d8921` | **COPY** | `(ram, 0xc02cc4, 4)` | `(const, 0x3f266666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x5d892b` | **COPY** | `(ram, 0xc02cc8, 4)` | `(const, 0x3f266666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x5d8935` | **COPY** | `(ram, 0xc02ccc, 4)` | `(const, 0x3f266666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x5d893f` | **COPY** | `(ram, 0xc02cd0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x5d8949` | **COPY** | `(ram, 0xc02cfc, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x5d8953` | **COPY** | `(ram, 0xc02d00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x5d895d` | **COPY** | `(ram, 0xc02d04, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x5d8967` | **COPY** | `(ram, 0xc02d08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x5d8971` | **COPY** | `(ram, 0xc02d0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x5d897f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 113 | `0x5d897f` | **COPY** | `(ram, 0xc02cb0, 4)` | `(ram, 0xc02cb0, 4)` | Direct copy/assignment of a value |
| 114 | `0x5d897f` | **COPY** | `(ram, 0xc02cb4, 4)` | `(ram, 0xc02cb4, 4)` | Direct copy/assignment of a value |
| 115 | `0x5d897f` | **COPY** | `(ram, 0xc02cb8, 4)` | `(ram, 0xc02cb8, 4)` | Direct copy/assignment of a value |
| 116 | `0x5d897f` | **COPY** | `(ram, 0xc02cbc, 4)` | `(ram, 0xc02cbc, 4)` | Direct copy/assignment of a value |
| 117 | `0x5d897f` | **COPY** | `(ram, 0xc02cc0, 4)` | `(ram, 0xc02cc0, 4)` | Direct copy/assignment of a value |
| 118 | `0x5d897f` | **COPY** | `(ram, 0xc02cc4, 4)` | `(ram, 0xc02cc4, 4)` | Direct copy/assignment of a value |
| 119 | `0x5d897f` | **COPY** | `(ram, 0xc02cc8, 4)` | `(ram, 0xc02cc8, 4)` | Direct copy/assignment of a value |
| 120 | `0x5d897f` | **COPY** | `(ram, 0xc02ccc, 4)` | `(ram, 0xc02ccc, 4)` | Direct copy/assignment of a value |
| 121 | `0x5d897f` | **COPY** | `(ram, 0xc02cd0, 4)` | `(ram, 0xc02cd0, 4)` | Direct copy/assignment of a value |
| 122 | `0x5d897f` | **COPY** | `(ram, 0xc02cd4, 4)` | `(ram, 0xc02cd4, 4)` | Direct copy/assignment of a value |
| 123 | `0x5d897f` | **COPY** | `(ram, 0xc02cd8, 4)` | `(ram, 0xc02cd8, 4)` | Direct copy/assignment of a value |
| 124 | `0x5d897f` | **COPY** | `(ram, 0xc02cdc, 4)` | `(ram, 0xc02cdc, 4)` | Direct copy/assignment of a value |
| 125 | `0x5d897f` | **COPY** | `(ram, 0xc02ce0, 4)` | `(ram, 0xc02ce0, 4)` | Direct copy/assignment of a value |
| 126 | `0x5d897f` | **COPY** | `(ram, 0xc02cf0, 4)` | `(ram, 0xc02cf0, 4)` | Direct copy/assignment of a value |
| 127 | `0x5d897f` | **COPY** | `(ram, 0xc02cf4, 4)` | `(ram, 0xc02cf4, 4)` | Direct copy/assignment of a value |
| 128 | `0x5d897f` | **COPY** | `(ram, 0xc02cf8, 4)` | `(ram, 0xc02cf8, 4)` | Direct copy/assignment of a value |
| 129 | `0x5d897f` | **COPY** | `(ram, 0xc02cfc, 4)` | `(ram, 0xc02cfc, 4)` | Direct copy/assignment of a value |
| 130 | `0x5d897f` | **COPY** | `(ram, 0xc02d00, 4)` | `(ram, 0xc02d00, 4)` | Direct copy/assignment of a value |
| 131 | `0x5d897f` | **COPY** | `(ram, 0xc02d04, 4)` | `(ram, 0xc02d04, 4)` | Direct copy/assignment of a value |
| 132 | `0x5d897f` | **COPY** | `(ram, 0xc02d08, 4)` | `(ram, 0xc02d08, 4)` | Direct copy/assignment of a value |
| 133 | `0x5d897f` | **COPY** | `(ram, 0xc02d0c, 4)` | `(ram, 0xc02d0c, 4)` | Direct copy/assignment of a value |
| 134 | `0x5d897f` | **COPY** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |