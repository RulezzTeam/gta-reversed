# P-code Listing: `FUN_00502280`

> **Function:** `FUN_00502280` | **Entry:** `0x502280` | **Total ops:** 168

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `thunk_FUN_00405bc4` | `0x4f5ba0` | — | [method.md](../thunk_FUN_00405bc4_0x4f5ba0/method.md) | No |
| `FUN_004fd0b0` | `0x4fd0b0` | — | [method.md](../FUN_004fd0b0_0x4fd0b0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `thunk_FUN_00401a99` | `0x4d9e10` | — | [method.md](../thunk_FUN_00401a99_0x4d9e10/method.md) | No |
| `FUN_004fcf40` | `0x4fcf40` | — | [method.md](../FUN_004fcf40_0x4fcf40/method.md) | No |
| `FUN_004f5b20` | `0x4f5b20` | — | [method.md](../FUN_004f5b20_0x4f5b20/method.md) | No |
| `FUN_004f5b60` | `0x4f5b60` | — | [method.md](../FUN_004f5b60_0x4f5b60/method.md) | No |
| `FUN_00501e10` | `0x501e10` | — | [method.md](../FUN_00501e10_0x501e10/method.md) | No |
| `FUN_004f5700` | `0x4f5700` | — | [method.md](../FUN_004f5700_0x4f5700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x502284` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 1 | `0x502284` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x502284` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x50228a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x50228c` | **CBRANCH** | `` | `(ram, 0x5023c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x502292` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(register, 0x4, 4), (const, 0xa5, 4)` | Integer addition |
| 6 | `0x502292` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x502292` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x502298` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x50229c` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x50229c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x50229c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x50229f` | **CBRANCH** | `` | `(ram, 0x5022ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5022a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6b990, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x5022a9` | **CBRANCH** | `` | `(ram, 0x5022ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5022ab` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(register, 0x4, 4), (const, 0xa7, 4)` | Integer addition |
| 16 | `0x5022ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x5022ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5022b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x5022b3` | **CBRANCH** | `` | `(ram, 0x5022ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5022b5` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(ram, 0xb6b990, 4), (const, 0x530, 4)` | Integer addition |
| 21 | `0x5022b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x5022b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 23 | `0x5022b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5022bc` | **CBRANCH** | `` | `(ram, 0x5022c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5022be` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| 26 | `0x5022be` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x5022c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x5022c5` | **CBRANCH** | `` | `(ram, 0x5022ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5022c7` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x5022c9` | **CALL** | `` | `(ram, 0x4f5ba0, 8)` | Direct function call |
| 31 | `0x5022c9` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x5022ce` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 33 | `0x5022ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x5022ce` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4), (ram, 0xb6b990, 4...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5022ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5022d1` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 37 | `0x5022d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x5022d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5022d4` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 40 | `0x5022d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x5022df` | **CBRANCH** | `` | `(ram, 0x5022f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5022e1` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 43 | `0x5022e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x5022e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5022e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x5022e9` | **CBRANCH** | `` | `(ram, 0x5022f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x5022ed` | **CALL** | `` | `(ram, 0x4fd0b0, 8)` | Direct function call |
| 48 | `0x5022ed` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x5022f2` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 50 | `0x5022f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000cc, 4), (register, 0x...` | Store value to memory address |
| 51 | `0x5022f2` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5022f2` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x5022f2` | **CAST** | `(unique, 0x100000cc, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x5022f8` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 55 | `0x5022f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x5022f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5022fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x502300` | **CBRANCH** | `` | `(ram, 0x50230f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x502302` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 60 | `0x502302` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x502307` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x502309` | **CBRANCH** | `` | `(ram, 0x50230f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x50230b` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x50230d` | **BRANCH** | `` | `(ram, 0x502311, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x50230f` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 66 | `0x50230f` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x502311` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9e10, 8)` | Direct function call |
| 68 | `0x502311` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x502311` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x502311` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x502316` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 72 | `0x502316` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x502316` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 74 | `0x502316` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x502322` | **CBRANCH** | `` | `(ram, 0x5023c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x502328` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x50232a` | **CBRANCH** | `` | `(ram, 0x5023c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x502330` | **COPY** | `(unique, 0x10000099, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x502335` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(register, 0x4, 4), (const, 0xa5, 4)` | Integer addition |
| 80 | `0x502335` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x502335` | **MULTIEQUAL** | `(unique, 0x10000092, 1)` | `(unique, 0x10000099, 1), (unique, 0x10000098, 1)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x502335` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x50233b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x50233d` | **CBRANCH** | `` | `(ram, 0x502346, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x502341` | **CALL** | `` | `(ram, 0x4fcf40, 8)` | Direct function call |
| 86 | `0x502341` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x502346` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x50234a` | **BOOL_NEGATE** | `(unique, 0x10000091, 1)` | `(unique, 0x10000092, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 89 | `0x50234c` | **CBRANCH** | `` | `(ram, 0x502362, 1), (unique, 0x10000091, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x50234e` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(register, 0x4, 4), (const, 0xa6, 4)` | Integer addition |
| 91 | `0x50234e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x50234e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x502354` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x502356` | **CBRANCH** | `` | `(ram, 0x502362, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x502358` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(register, 0x4, 4), (const, 0xa5, 4)` | Integer addition |
| 96 | `0x502358` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 97 | `0x502358` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x50235e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x502360` | **CBRANCH** | `` | `(ram, 0x50237a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x502362` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 101 | `0x502362` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4), (ram, 0xb6b990, 4...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x502362` | **MULTIEQUAL** | `(unique, 0x10000093, 1)` | `(unique, 0x10000092, 1), (unique, 0x10000092, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x502364` | **CBRANCH** | `` | `(ram, 0x502385, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x502366` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(register, 0x4, 4), (const, 0xa5, 4)` | Integer addition |
| 105 | `0x502366` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 106 | `0x502366` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x50236c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x50236e` | **CBRANCH** | `` | `(ram, 0x502381, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x502370` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(register, 0x4, 4), (const, 0xa6, 4)` | Integer addition |
| 110 | `0x502370` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x502370` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x502376` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x502378` | **CBRANCH** | `` | `(ram, 0x502381, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x50237a` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x50237a` | **MULTIEQUAL** | `(unique, 0x10000094, 1)` | `(unique, 0x10000092, 1), (unique, 0x10000093, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x50237c` | **CALL** | `` | `(ram, 0x4f5b20, 8)` | Direct function call |
| 117 | `0x50237c` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x502381` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 119 | `0x502381` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x502381` | **MULTIEQUAL** | `(unique, 0x10000095, 1)` | `(unique, 0x10000093, 1), (unique, 0x10000093, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x502383` | **CBRANCH** | `` | `(ram, 0x5023a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x502385` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x502385` | **MULTIEQUAL** | `(unique, 0x10000097, 1)` | `(unique, 0x10000093, 1), (unique, 0x10000095, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x50238b` | **CBRANCH** | `` | `(ram, 0x5023a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x50238d` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(register, 0x4, 4), (const, 0xa5, 4)` | Integer addition |
| 126 | `0x50238d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x50238d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x502393` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x502395` | **CBRANCH** | `` | `(ram, 0x5023a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x502397` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(register, 0x4, 4), (const, 0xa6, 4)` | Integer addition |
| 131 | `0x502397` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 132 | `0x502397` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x50239d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x50239f` | **CBRANCH** | `` | `(ram, 0x5023a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x5023a3` | **CALL** | `` | `(ram, 0x4f5b60, 8)` | Direct function call |
| 136 | `0x5023a3` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x5023a8` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 138 | `0x5023a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x5023a8` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4), (ram, 0xb6b990, 4...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x5023a8` | **MULTIEQUAL** | `(unique, 0x10000096, 1)` | `(unique, 0x10000095, 1), (unique, 0x10000097, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x5023a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x5023b2` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(register, 0x4, 4), (const, 0xa5, 4)` | Integer addition |
| 143 | `0x5023b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 144 | `0x5023b2` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5023b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x5023b8` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xa6, 4)` | Integer addition |
| 147 | `0x5023b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000100, 4), (unique, 0x10...` | Store value to memory address |
| 148 | `0x5023b8` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5023b8` | **CAST** | `(unique, 0x10000100, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x5023be` | **CALL** | `` | `(ram, 0x501e10, 8), (unique, 0x17200, 4)` | Direct function call |
| 151 | `0x5023be` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x5023c5` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x5023c7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 154 | `0x5023c7` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 155 | `0x5023c7` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 156 | `0x5023c7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 157 | `0x5023c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x5023ca` | **COPY** | `(unique, 0x10000098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x5023cf` | **CBRANCH** | `` | `(ram, 0x502335, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x5023d5` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(register, 0x4, 4), (const, 0xa5, 4)` | Integer addition |
| 161 | `0x5023d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 162 | `0x5023d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x5023db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x5023dd` | **CBRANCH** | `` | `(ram, 0x502362, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x5023e1` | **CALL** | `` | `(ram, 0x4f5700, 8)` | Direct function call |
| 166 | `0x5023e1` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x5023e6` | **BRANCH** | `` | `(ram, 0x502362, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |