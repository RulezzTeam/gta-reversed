# P-code Listing: `FUN_00804fe0`

> **Function:** `FUN_00804fe0` | **Entry:** `0x804fe0` | **Total ops:** 123

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00809f90` | `0x809f90` | — | [method.md](../FUN_00809f90_0x809f90/method.md) | No |
| `thunk_FUN_008019b0` | `0x801b70` | — | [method.md](../thunk_FUN_008019b0_0x801b70/method.md) | No |
| `FUN_00809f30` | `0x809f30` | — | [method.md](../FUN_00809f30_0x809f30/method.md) | No |
| `FUN_0080ea40` | `0x80ea40` | — | [method.md](../FUN_0080ea40_0x80ea40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x804fe5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a6ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x804fe7` | **CBRANCH** | `` | `(ram, 0x80505c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x804fef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x809f90, 8), (ram, 0x8e2698, 4)` | Direct function call |
| 3 | `0x804fef` | **INDIRECT** | `(ram, 0x8e2698, 4)` | `(ram, 0x8e2698, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x804fef` | **INDIRECT** | `(ram, 0x8e269c, 4)` | `(ram, 0x8e269c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x804fef` | **INDIRECT** | `(ram, 0x8e26a0, 4)` | `(ram, 0x8e26a0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x804fef` | **INDIRECT** | `(ram, 0x8e26a4, 4)` | `(ram, 0x8e26a4, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x804fef` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x804fef` | **INDIRECT** | `(ram, 0xc9a6ac, 4)` | `(ram, 0xc9a6ac, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x804fef` | **INDIRECT** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x804fef` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x804ffc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x804ffe` | **CBRANCH** | `` | `(ram, 0x80505c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x80501c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x801b70, 8), (const, 0x34, 4), (ram, 0x8e26a0, 4),...` | Direct function call |
| 14 | `0x80501c` | **INDIRECT** | `(ram, 0x8e2698, 4)` | `(ram, 0x8e2698, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x80501c` | **INDIRECT** | `(ram, 0x8e269c, 4)` | `(ram, 0x8e269c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x80501c` | **INDIRECT** | `(ram, 0x8e26a0, 4)` | `(ram, 0x8e26a0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x80501c` | **INDIRECT** | `(ram, 0x8e26a4, 4)` | `(ram, 0x8e26a4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x80501c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x80501c` | **INDIRECT** | `(ram, 0xc9a6ac, 4)` | `(ram, 0xc9a6ac, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x80501c` | **INDIRECT** | `(ram, 0xc9a6b0, 4)` | `(register, 0x0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x80501c` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x80501c` | **PTRSUB** | `(unique, 0x1000004e, 4)` | `(const, 0x0, 4), (const, 0xc9a688, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x805030` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 24 | `0x805030` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 25 | `0x805030` | **INDIRECT** | `(ram, 0x8e2698, 4)` | `(ram, 0x8e2698, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x805030` | **INDIRECT** | `(ram, 0x8e269c, 4)` | `(ram, 0x8e269c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x805030` | **INDIRECT** | `(ram, 0x8e26a0, 4)` | `(ram, 0x8e26a0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x805030` | **INDIRECT** | `(ram, 0x8e26a4, 4)` | `(ram, 0x8e26a4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x805030` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x805030` | **INDIRECT** | `(ram, 0xc9a6ac, 4)` | `(ram, 0xc9a6ac, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x805030` | **INDIRECT** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x805030` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x805030` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x80503e` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 35 | `0x80503e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 36 | `0x80503e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x80503e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x805042` | **CBRANCH** | `` | `(ram, 0x80505f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x80504a` | **CALL** | `` | `(ram, 0x809f30, 8), (ram, 0xc9a6b0, 4)` | Direct function call |
| 40 | `0x80504a` | **INDIRECT** | `(ram, 0x8e2698, 4)` | `(ram, 0x8e2698, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x80504a` | **INDIRECT** | `(ram, 0x8e269c, 4)` | `(ram, 0x8e269c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x80504a` | **INDIRECT** | `(ram, 0x8e26a0, 4)` | `(ram, 0x8e26a0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x80504a` | **INDIRECT** | `(ram, 0x8e26a4, 4)` | `(ram, 0x8e26a4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x80504a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x80504a` | **INDIRECT** | `(ram, 0xc9a6ac, 4)` | `(ram, 0xc9a6ac, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x80504a` | **INDIRECT** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x80504a` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x805052` | **COPY** | `(ram, 0xc9a6b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x80505c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x80505c` | **MULTIEQUAL** | `(ram, 0x8e2698, 4)` | `(ram, 0x8e2698, 4), (ram, 0x8e2698, 4), (ram, 0x8e2698, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x80505c` | **MULTIEQUAL** | `(ram, 0x8e269c, 4)` | `(ram, 0x8e269c, 4), (ram, 0x8e269c, 4), (ram, 0x8e269c, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x80505c` | **MULTIEQUAL** | `(ram, 0x8e26a0, 4)` | `(ram, 0x8e26a0, 4), (ram, 0x8e26a0, 4), (ram, 0x8e26a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x80505c` | **MULTIEQUAL** | `(ram, 0x8e26a4, 4)` | `(ram, 0x8e26a4, 4), (ram, 0x8e26a4, 4), (ram, 0x8e26a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x80505c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x80505c` | **MULTIEQUAL** | `(ram, 0xc9a6ac, 4)` | `(ram, 0xc9a6ac, 4), (ram, 0xc9a6ac, 4), (ram, 0xc9a6ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x80505c` | **MULTIEQUAL** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (register, 0x0, 4), (ram, 0xc9a6b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x80505c` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x80505e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 59 | `0x80505e` | **COPY** | `(ram, 0x8e2698, 4)` | `(ram, 0x8e2698, 4)` | Direct copy/assignment of a value |
| 60 | `0x80505e` | **COPY** | `(ram, 0x8e269c, 4)` | `(ram, 0x8e269c, 4)` | Direct copy/assignment of a value |
| 61 | `0x80505e` | **COPY** | `(ram, 0x8e26a0, 4)` | `(ram, 0x8e26a0, 4)` | Direct copy/assignment of a value |
| 62 | `0x80505e` | **COPY** | `(ram, 0x8e26a4, 4)` | `(ram, 0x8e26a4, 4)` | Direct copy/assignment of a value |
| 63 | `0x80505e` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 64 | `0x80505e` | **COPY** | `(ram, 0xc9a6ac, 4)` | `(ram, 0xc9a6ac, 4)` | Direct copy/assignment of a value |
| 65 | `0x80505e` | **COPY** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4)` | Direct copy/assignment of a value |
| 66 | `0x80505e` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x805065` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc60, 4), (const, 0x38, 4)` | Integer addition |
| 68 | `0x805065` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 69 | `0x805065` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (ram, 0x8e269c, 4)` | Store value to memory address |
| 70 | `0x805065` | **INDIRECT** | `(ram, 0x8e2698, 4)` | `(ram, 0x8e2698, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x805065` | **INDIRECT** | `(ram, 0x8e269c, 4)` | `(ram, 0x8e269c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x805065` | **INDIRECT** | `(ram, 0x8e26a0, 4)` | `(ram, 0x8e26a0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x805065` | **INDIRECT** | `(ram, 0x8e26a4, 4)` | `(ram, 0x8e26a4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x805065` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x805065` | **INDIRECT** | `(ram, 0xc9a6ac, 4)` | `(ram, 0xc9a6ac, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x805065` | **INDIRECT** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x805065` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x805065` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x805074` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc60, 4), (const, 0x4, 4)` | Integer addition |
| 80 | `0x805074` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| | | | | | |
| 81 | `0x805079` | **CALL** | `` | `(ram, 0x80ea40, 8), (unique, 0x7400, 4)` | Direct function call |
| 82 | `0x805079` | **INDIRECT** | `(ram, 0x8e2698, 4)` | `(ram, 0x8e2698, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x805079` | **INDIRECT** | `(ram, 0x8e269c, 4)` | `(ram, 0x8e269c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x805079` | **INDIRECT** | `(ram, 0x8e26a0, 4)` | `(ram, 0x8e26a0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x805079` | **INDIRECT** | `(ram, 0x8e26a4, 4)` | `(ram, 0x8e26a4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x805079` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x805079` | **INDIRECT** | `(ram, 0xc9a6ac, 4)` | `(ram, 0xc9a6ac, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x805079` | **INDIRECT** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x805079` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x80508c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc60, 4), (const, 0x34, 4)` | Integer addition |
| 91 | `0x80508c` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 92 | `0x80508c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 93 | `0x80508c` | **INDIRECT** | `(ram, 0x8e2698, 4)` | `(ram, 0x8e2698, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x80508c` | **INDIRECT** | `(ram, 0x8e269c, 4)` | `(ram, 0x8e269c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x80508c` | **INDIRECT** | `(ram, 0x8e26a0, 4)` | `(ram, 0x8e26a0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x80508c` | **INDIRECT** | `(ram, 0x8e26a4, 4)` | `(ram, 0x8e26a4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x80508c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x80508c` | **INDIRECT** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x80508c` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x80508c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x80509f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc60, 4), (const, 0x30, 4)` | Integer addition |
| 102 | `0x80509f` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 103 | `0x80509f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 104 | `0x80509f` | **INDIRECT** | `(ram, 0x8e2698, 4)` | `(ram, 0x8e2698, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x80509f` | **INDIRECT** | `(ram, 0x8e269c, 4)` | `(ram, 0x8e269c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x80509f` | **INDIRECT** | `(ram, 0x8e26a0, 4)` | `(ram, 0x8e26a0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x80509f` | **INDIRECT** | `(ram, 0x8e26a4, 4)` | `(ram, 0x8e26a4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x80509f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x80509f` | **INDIRECT** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x80509f` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x80509f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x8050a7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x8050ac` | **COPY** | `(ram, 0xc9a6ac, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x8050b1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 115 | `0x8050b1` | **COPY** | `(ram, 0x8e2698, 4)` | `(ram, 0x8e2698, 4)` | Direct copy/assignment of a value |
| 116 | `0x8050b1` | **COPY** | `(ram, 0x8e269c, 4)` | `(ram, 0x8e269c, 4)` | Direct copy/assignment of a value |
| 117 | `0x8050b1` | **COPY** | `(ram, 0x8e26a0, 4)` | `(ram, 0x8e26a0, 4)` | Direct copy/assignment of a value |
| 118 | `0x8050b1` | **COPY** | `(ram, 0x8e26a4, 4)` | `(ram, 0x8e26a4, 4)` | Direct copy/assignment of a value |
| 119 | `0x8050b1` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 120 | `0x8050b1` | **COPY** | `(ram, 0xc9a6ac, 4)` | `(ram, 0xc9a6ac, 4)` | Direct copy/assignment of a value |
| 121 | `0x8050b1` | **COPY** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4)` | Direct copy/assignment of a value |
| 122 | `0x8050b1` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |