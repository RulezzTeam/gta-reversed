# P-code Listing: `FUN_007647b0`

> **Function:** `FUN_007647b0` | **Entry:** `0x7647b0` | **Total ops:** 158

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00764890` | `0x764890` | — | [method.md](../FUN_00764890_0x764890/method.md) | No |
| `FUN_007f2070` | `0x7f2070` | — | [method.md](../FUN_007f2070_0x7f2070/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7647ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc94c74, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7647bd` | **CBRANCH** | `` | `(ram, 0x764878, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7647c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc94c70, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7647ca` | **CBRANCH** | `` | `(ram, 0x764867, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7647d0` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(ram, 0xc94c70, 4), (const, 0xc, 4)` | Integer addition |
| 5 | `0x7647d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7647d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7647d5` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x7647db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x20000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x7647e1` | **CBRANCH** | `` | `(ram, 0x764867, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7647ea` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x10000023, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 11 | `0x7647f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 12 | `0x7647f2` | **SUBPIECE** | `(unique, 0x10000023, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 13 | `0x7647f5` | **CBRANCH** | `` | `(ram, 0x76481e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7647f7` | **CALL** | `` | `(ram, 0x764890, 8)` | Direct function call |
| 15 | `0x7647f7` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7647f7` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7647f7` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7647f7` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7647f7` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7647f7` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7647f7` | **INDIRECT** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x7647ff` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8d73d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x764804` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x76480c` | **PTRSUB** | `(ram, 0xc94c78, 4)` | `(const, 0x0, 4), (const, 0x8d73d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x764812` | **PTRSUB** | `(ram, 0xc94c74, 4)` | `(const, 0x0, 4), (const, 0x8d73d0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x764812` | **COPY** | `(unique, 0x1000007c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 27 | `0x764812` | **COPY** | `(unique, 0x10000094, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x764818` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x764818` | **CBRANCH** | `` | `(ram, 0x76481a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x764818` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 31 | `0x764818` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 32 | `0x764818` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 33 | `0x764818` | **BRANCH** | `` | `(ram, 0x764818, 1)` | Unconditional jump to target address |
| 34 | `0x764818` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x764818` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000007c, 4), (unique, 0x10000080, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x764818` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000098, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x764818` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x764818` | **MULTIEQUAL** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (ram, 0x8d73dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x764818` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x764818` | **MULTIEQUAL** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (ram, 0x8d73ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x764818` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x764818` | **MULTIEQUAL** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (ram, 0x8d73fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x764818` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x764818` | **MULTIEQUAL** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (ram, 0x8d740c, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x764818` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x764818` | **MULTIEQUAL** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (ram, 0xc94c70, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x764818` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x764818` | **MULTIEQUAL** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (ram, 0xc94c74, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x764818` | **INDIRECT** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x764818` | **MULTIEQUAL** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4), (ram, 0xc94c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x764818` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x764818` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x764818` | **COPY** | `(unique, 0x10000080, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 54 | `0x764818` | **COPY** | `(unique, 0x10000098, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x76481d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 56 | `0x76481d` | **COPY** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4)` | Direct copy/assignment of a value |
| 57 | `0x76481d` | **COPY** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4)` | Direct copy/assignment of a value |
| 58 | `0x76481d` | **COPY** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4)` | Direct copy/assignment of a value |
| 59 | `0x76481d` | **COPY** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4)` | Direct copy/assignment of a value |
| 60 | `0x76481d` | **COPY** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4)` | Direct copy/assignment of a value |
| 61 | `0x76481d` | **COPY** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4)` | Direct copy/assignment of a value |
| 62 | `0x76481d` | **COPY** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x76481e` | **CALL** | `` | `(ram, 0x7f2070, 8), (unique, 0x10000058, 4), (ram, 0xc94c...` | Direct function call |
| 64 | `0x76481e` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x76481e` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x76481e` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x76481e` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x76481e` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x76481e` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x76481e` | **INDIRECT** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x76481e` | **PTRSUB** | `(unique, 0x10000058, 4)` | `(const, 0x0, 4), (const, 0x8d73d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x764826` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8d73d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x76482b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x764833` | **COPY** | `(ram, 0x8d73dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x76483d` | **COPY** | `(ram, 0x8d73ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x764847` | **COPY** | `(ram, 0x8d73fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x764851` | **COPY** | `(ram, 0x8d740c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x76485b` | **PTRSUB** | `(ram, 0xc94c74, 4)` | `(const, 0x0, 4), (const, 0x8d73d0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x76485b` | **COPY** | `(unique, 0x10000074, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 80 | `0x76485b` | **COPY** | `(unique, 0x1000008c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x764861` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x764861` | **CBRANCH** | `` | `(ram, 0x764863, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 83 | `0x764861` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 84 | `0x764861` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 85 | `0x764861` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 86 | `0x764861` | **BRANCH** | `` | `(ram, 0x764861, 1)` | Unconditional jump to target address |
| 87 | `0x764861` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x764861` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000074, 4), (unique, 0x10000078, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x764861` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000008c, 4), (unique, 0x10000090, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x764861` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x764861` | **MULTIEQUAL** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (ram, 0x8d73dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x764861` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x764861` | **MULTIEQUAL** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (ram, 0x8d73ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x764861` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x764861` | **MULTIEQUAL** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (ram, 0x8d73fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x764861` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x764861` | **MULTIEQUAL** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (ram, 0x8d740c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x764861` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x764861` | **MULTIEQUAL** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (ram, 0xc94c70, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x764861` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x764861` | **MULTIEQUAL** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (ram, 0xc94c74, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x764861` | **INDIRECT** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x764861` | **MULTIEQUAL** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4), (ram, 0xc94c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x764861` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x764861` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x764861` | **COPY** | `(unique, 0x10000078, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 107 | `0x764861` | **COPY** | `(unique, 0x10000090, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x764866` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 109 | `0x764866` | **COPY** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4)` | Direct copy/assignment of a value |
| 110 | `0x764866` | **COPY** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4)` | Direct copy/assignment of a value |
| 111 | `0x764866` | **COPY** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4)` | Direct copy/assignment of a value |
| 112 | `0x764866` | **COPY** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4)` | Direct copy/assignment of a value |
| 113 | `0x764866` | **COPY** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4)` | Direct copy/assignment of a value |
| 114 | `0x764866` | **COPY** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4)` | Direct copy/assignment of a value |
| 115 | `0x764866` | **COPY** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x76486c` | **PTRSUB** | `(ram, 0xc94c78, 4)` | `(const, 0x0, 4), (const, 0x8753d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x764872` | **PTRSUB** | `(ram, 0xc94c74, 4)` | `(const, 0x0, 4), (const, 0x8753d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x764878` | **MULTIEQUAL** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (ram, 0xc94c74, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x764878` | **MULTIEQUAL** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4), (ram, 0xc94c78, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x76487b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 121 | `0x76487b` | **COPY** | `(unique, 0x10000084, 4)` | `(ram, 0xc94c74, 4)` | Direct copy/assignment of a value |
| 122 | `0x76487b` | **COPY** | `(unique, 0x1000009c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x764880` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 124 | `0x764880` | **CBRANCH** | `` | `(ram, 0x764882, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 125 | `0x764880` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 126 | `0x764880` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 127 | `0x764880` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 128 | `0x764880` | **BRANCH** | `` | `(ram, 0x764880, 1)` | Unconditional jump to target address |
| 129 | `0x764880` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x764880` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000084, 4), (unique, 0x10000088, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x764880` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000009c, 4), (unique, 0x100000a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x764880` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x764880` | **MULTIEQUAL** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (ram, 0x8d73dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x764880` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x764880` | **MULTIEQUAL** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (ram, 0x8d73ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x764880` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x764880` | **MULTIEQUAL** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (ram, 0x8d73fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x764880` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x764880` | **MULTIEQUAL** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (ram, 0x8d740c, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x764880` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x764880` | **MULTIEQUAL** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (ram, 0xc94c70, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x764880` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x764880` | **MULTIEQUAL** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (ram, 0xc94c74, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x764880` | **INDIRECT** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x764880` | **MULTIEQUAL** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4), (ram, 0xc94c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x764880` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 147 | `0x764880` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 148 | `0x764880` | **COPY** | `(unique, 0x10000088, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 149 | `0x764880` | **COPY** | `(unique, 0x100000a0, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x764885` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 151 | `0x764885` | **COPY** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4)` | Direct copy/assignment of a value |
| 152 | `0x764885` | **COPY** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4)` | Direct copy/assignment of a value |
| 153 | `0x764885` | **COPY** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4)` | Direct copy/assignment of a value |
| 154 | `0x764885` | **COPY** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4)` | Direct copy/assignment of a value |
| 155 | `0x764885` | **COPY** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4)` | Direct copy/assignment of a value |
| 156 | `0x764885` | **COPY** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4)` | Direct copy/assignment of a value |
| 157 | `0x764885` | **COPY** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |