# P-code Listing: `FUN_004fb8c0`

> **Function:** `FUN_004fb8c0` | **Entry:** `0x4fb8c0` | **Total ops:** 363

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ef2b0` | `0x4ef2b0` | — | [method.md](../FUN_004ef2b0_0x4ef2b0/method.md) | No |
| `FUN_004ef1c0` | `0x4ef1c0` | — | [method.md](../FUN_004ef1c0_0x4ef1c0/method.md) | No |
| `FUN_004f8360` | `0x4f8360` | — | [method.md](../FUN_004f8360_0x4f8360/method.md) | No |
| `FUN_004fa630` | `0x4fa630` | — | [method.md](../FUN_004fa630_0x4fa630/method.md) | No |
| `FUN_004ef850` | `0x4ef850` | — | [method.md](../FUN_004ef850_0x4ef850/method.md) | No |
| `FUN_00506f70` | `0x506f70` | — | [method.md](../FUN_00506f70_0x506f70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fb8c4` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 1 | `0x4fb8c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4fb8c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4fb8cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4fb8ce` | **CBRANCH** | `` | `(ram, 0x4fbb04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4fb8d6` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(register, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 6 | `0x4fb8d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4fb8dc` | **COPY** | `(register, 0x14, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4fb8e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 9 | `0x4fb8e1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4fb8e1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x4fb8e1` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x4fb8e1` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x4fb8e1` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x4fb8e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x4fb8e5` | **CBRANCH** | `` | `(ram, 0x4fb8f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4fb8ea` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 17 | `0x4fb8ea` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4fb8ea` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4fb8ea` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x4fb8f1` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 21 | `0x4fb8f1` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4fb8f1` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4fb8f1` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x4fb8f6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x4fb8f6` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4fb8f6` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4fb8f6` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x4fb8f8` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4fb8f8` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4fb8f8` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x4fb8f8` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x4fb8fb` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 33 | `0x4fb8fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x4fb8fc` | **CBRANCH** | `` | `(ram, 0x4fb8e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4fb90e` | **CALL** | `` | `(ram, 0x4f8360, 8), (const, 0xffffffff, 4), (const, 0x3f8...` | Direct function call |
| 36 | `0x4fb90e` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4fb90e` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4fb90e` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x4fb920` | **CALL** | `` | `(ram, 0x4fa630, 8), (const, 0xffffffff, 4), (const, 0x3f8...` | Direct function call |
| 40 | `0x4fb920` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4fb920` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4fb920` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x4fb925` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(register, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 44 | `0x4fb925` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x4fb925` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4fb92b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x4fb92d` | **CBRANCH** | `` | `(ram, 0x4fb94f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x4fb932` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 49 | `0x4fb932` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4fb932` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4fb932` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x4fb93d` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 53 | `0x4fb93d` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4fb93d` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4fb93d` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x4fb942` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(register, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 57 | `0x4fb942` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x4fb942` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4fb942` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4fb942` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4fb942` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4fb948` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(register, 0x4, 4), (const, 0x156, 4)` | Integer addition |
| 63 | `0x4fb948` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 64 | `0x4fb948` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4fb948` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4fb948` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4fb948` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4fb94f` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(register, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 69 | `0x4fb94f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x4fb94f` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4fb94f` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4fb94f` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4fb94f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x4fb955` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x4fb957` | **CBRANCH** | `` | `(ram, 0x4fb979, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x4fb95c` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 77 | `0x4fb95c` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4fb95c` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4fb95c` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x4fb967` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 81 | `0x4fb967` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4fb967` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4fb967` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x4fb96c` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(register, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 85 | `0x4fb96c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 86 | `0x4fb96c` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4fb96c` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4fb96c` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4fb96c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x4fb972` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(register, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 91 | `0x4fb972` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 92 | `0x4fb972` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4fb972` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4fb972` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4fb972` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x4fb979` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(register, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 97 | `0x4fb979` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 98 | `0x4fb979` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x4fb979` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x4fb979` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x4fb979` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x4fb97f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x4fb981` | **CBRANCH** | `` | `(ram, 0x4fb9a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x4fb986` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 105 | `0x4fb986` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4fb986` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4fb986` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x4fb991` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 109 | `0x4fb991` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4fb991` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4fb991` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x4fb996` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(register, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 113 | `0x4fb996` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 114 | `0x4fb996` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4fb996` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4fb996` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4fb996` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x4fb99c` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(register, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 119 | `0x4fb99c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 120 | `0x4fb99c` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4fb99c` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4fb99c` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4fb99c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x4fb9a3` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(register, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 125 | `0x4fb9a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 126 | `0x4fb9a3` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x4fb9a3` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x4fb9a3` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x4fb9a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x4fb9a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x4fb9ab` | **CBRANCH** | `` | `(ram, 0x4fb9cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x4fb9b0` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 133 | `0x4fb9b0` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4fb9b0` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4fb9b0` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x4fb9bb` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 137 | `0x4fb9bb` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4fb9bb` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4fb9bb` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x4fb9c0` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(register, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 141 | `0x4fb9c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 142 | `0x4fb9c0` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4fb9c0` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4fb9c0` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4fb9c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x4fb9c6` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(register, 0x4, 4), (const, 0x16c, 4)` | Integer addition |
| 147 | `0x4fb9c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 148 | `0x4fb9c6` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4fb9c6` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4fb9c6` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4fb9c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x4fb9cd` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(register, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 153 | `0x4fb9cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 154 | `0x4fb9cd` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x4fb9cd` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x4fb9cd` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x4fb9cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x4fb9d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x4fb9d5` | **CBRANCH** | `` | `(ram, 0x4fb9e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x4fb9d7` | **CALL** | `` | `(ram, 0x4ef850, 8)` | Direct function call |
| 161 | `0x4fb9d7` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4fb9d7` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4fb9d7` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x4fb9dc` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(register, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 165 | `0x4fb9dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 166 | `0x4fb9dc` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4fb9dc` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4fb9dc` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4fb9dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x4fb9e2` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(register, 0x4, 4), (const, 0x17c, 4)` | Integer addition |
| 171 | `0x4fb9e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 172 | `0x4fb9e2` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x4fb9e2` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x4fb9e2` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x4fb9e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x4fb9e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 177 | `0x4fb9ea` | **CBRANCH** | `` | `(ram, 0x4fb9f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x4fb9ec` | **CALL** | `` | `(ram, 0x4ef850, 8)` | Direct function call |
| 179 | `0x4fb9ec` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4fb9ec` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4fb9ec` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x4fb9f1` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(register, 0x4, 4), (const, 0x17c, 4)` | Integer addition |
| 183 | `0x4fb9f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 184 | `0x4fb9f1` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4fb9f1` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4fb9f1` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4fb9f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x4fb9f7` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(register, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 189 | `0x4fb9f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 190 | `0x4fb9f7` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x4fb9f7` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x4fb9f7` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x4fb9f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x4fb9fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 195 | `0x4fb9ff` | **CBRANCH** | `` | `(ram, 0x4fba0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x4fba01` | **CALL** | `` | `(ram, 0x4ef850, 8)` | Direct function call |
| 197 | `0x4fba01` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4fba01` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4fba01` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x4fba06` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(register, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 201 | `0x4fba06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 202 | `0x4fba06` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4fba06` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4fba06` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4fba06` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x4fba0c` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(register, 0x4, 4), (const, 0xa5, 4)` | Integer addition |
| 207 | `0x4fba0c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 208 | `0x4fba0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 209 | `0x4fba0c` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x4fba0c` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x4fba0c` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x4fba0c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x4fba12` | **CBRANCH** | `` | `(ram, 0x4fba43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x4fba14` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(register, 0x4, 4), (const, 0x9b, 4)` | Integer addition |
| 215 | `0x4fba14` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 216 | `0x4fba14` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x4fba1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 218 | `0x4fba1d` | **CBRANCH** | `` | `(ram, 0x4fba31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x4fba1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 220 | `0x4fba22` | **CBRANCH** | `` | `(ram, 0x4fba31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x4fba24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x4fba25` | **CBRANCH** | `` | `(ram, 0x4fba43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x4fba28` | **INT_ADD** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| | | | | | |
| 224 | `0x4fba3e` | **CALL** | `` | `(ram, 0x506f70, 8), (stack, 0xffffffffffffffdc, 4), (cons...` | Direct function call |
| 225 | `0x4fba3e` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4fba3e` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4fba3e` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x4fba43` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x4fba43` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x4fba43` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 231 | `0x4fba45` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 232 | `0x4fba45` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 233 | `0x4fba45` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x4fba4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 235 | `0x4fba4f` | **CBRANCH** | `` | `(ram, 0x4fbaaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x4fba51` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xfff9, 2)` | Integer addition |
| | | | | | |
| 237 | `0x4fba54` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 238 | `0x4fba57` | **CBRANCH** | `` | `(ram, 0x4fbaa8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x4fba5d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 2), (const, 0xa, 2)` | Signed integer less-than (<) |
| 240 | `0x4fba5d` | **CBRANCH** | `` | `(ram, 0x4fbaa8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x4fba5f` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 242 | `0x4fba62` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 243 | `0x4fba62` | **PTRSUB** | `(unique, 0x1000014b, 4)` | `(const, 0x0, 4), (const, 0xb6b9a0, 4)` | Pointer subtraction or struct field offset access |
| 244 | `0x4fba62` | **INT_MULT** | `(unique, 0x1000015f, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 245 | `0x4fba62` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000014b, 4), (unique, 0x1000015f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 246 | `0x4fba6a` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 247 | `0x4fba6a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 248 | `0x4fba6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 249 | `0x4fba6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x4fba76` | **CBRANCH** | `` | `(ram, 0x4fbaa8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x4fba7b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xffff, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 252 | `0x4fba7b` | **CBRANCH** | `` | `(ram, 0x4fbaa8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x4fba81` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 2), (const, 0xa, 2)` | Signed integer less-than (<) |
| 254 | `0x4fba81` | **CBRANCH** | `` | `(ram, 0x4fbaa8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x4fba83` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 256 | `0x4fba88` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 257 | `0x4fba88` | **PTRSUB** | `(unique, 0x1000014f, 4)` | `(const, 0x0, 4), (const, 0xb6b9a2, 4)` | Pointer subtraction or struct field offset access |
| 258 | `0x4fba88` | **INT_MULT** | `(unique, 0x10000167, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 259 | `0x4fba88` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000014f, 4), (unique, 0x10000167, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x4fba93` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100001e1, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 261 | `0x4fba93` | **CBRANCH** | `` | `(ram, 0x4fbaa0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 262 | `0x4fba93` | **CAST** | `(unique, 0x100001e1, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x4fba95` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer addition |
| | | | | | |
| 264 | `0x4fba96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 2)` | Store value to memory address |
| 265 | `0x4fba96` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4fba96` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4fba96` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4fba96` | **PTRSUB** | `(unique, 0x10000153, 4)` | `(const, 0x0, 4), (const, 0xb6b9a2, 4)` | Pointer subtraction or struct field offset access |
| 269 | `0x4fba96` | **INT_MULT** | `(unique, 0x1000016f, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 270 | `0x4fba96` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000153, 4), (unique, 0x1000016f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x4fba9e` | **BRANCH** | `` | `(ram, 0x4fbaa8, 1)` | Unconditional jump to target address |
| | | | | | |
| 272 | `0x4fbaa0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 2)` | Store value to memory address |
| 273 | `0x4fbaa0` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4fbaa0` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4fbaa0` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4fbaa0` | **PTRSUB** | `(unique, 0x10000157, 4)` | `(const, 0x0, 4), (const, 0xb6b9a2, 4)` | Pointer subtraction or struct field offset access |
| 277 | `0x4fbaa0` | **INT_MULT** | `(unique, 0x10000177, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 278 | `0x4fbaa0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000157, 4), (unique, 0x10000177, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x4fbaa8` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 280 | `0x4fbaa8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 281 | `0x4fbaa8` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4fbaa8` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x4fbaa8` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4fbaa8` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4), (ram, 0xb6b990, 4...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x4fbaa8` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4fbaa8` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x4fbaa8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x4fbaaf` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(register, 0x4, 4), (const, 0xa5, 4)` | Integer addition |
| 289 | `0x4fbaaf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 290 | `0x4fbaaf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 291 | `0x4fbaaf` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x4fbaaf` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x4fbaaf` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x4fbaaf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x4fbab5` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 296 | `0x4fbab5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 297 | `0x4fbab5` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4fbab5` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4fbab5` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4fbab5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x4fbabc` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 302 | `0x4fbabc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 303 | `0x4fbabc` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4fbabc` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4fbabc` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4fbabc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x4fbac4` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 308 | `0x4fbac4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 309 | `0x4fbac4` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4fbac4` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4fbac4` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4fbac4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x4fbac7` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 314 | `0x4fbac7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 315 | `0x4fbac7` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4fbac7` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4fbac7` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4fbac7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x4fbace` | **CBRANCH** | `` | `(ram, 0x4fbade, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x4fbad0` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(register, 0x4, 4), (const, 0xa5, 4)` | Integer addition |
| 321 | `0x4fbad0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 322 | `0x4fbad0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x4fbad6` | **COPY** | `(ram, 0xb6b990, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x4fbadc` | **BRANCH** | `` | `(ram, 0x4fbaec, 1)` | Unconditional jump to target address |
| | | | | | |
| 325 | `0x4fbade` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(register, 0x4, 4), (const, 0xa6, 4)` | Integer addition |
| 326 | `0x4fbade` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 327 | `0x4fbade` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 328 | `0x4fbade` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x4fbae4` | **CBRANCH** | `` | `(ram, 0x4fbaf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x4fbae6` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(register, 0x4, 4), (const, 0xa6, 4)` | Integer addition |
| 331 | `0x4fbae6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 332 | `0x4fbae6` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4fbae6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x4fbaec` | **COPY** | `(ram, 0xb6b98c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 335 | `0x4fbaec` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 336 | `0x4fbaf2` | **COPY** | `(ram, 0xb6b99c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x4fbaf8` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(register, 0x4, 4), (const, 0xa7, 4)` | Integer addition |
| 338 | `0x4fbaf8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 339 | `0x4fbaf8` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4fbaf8` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x4fbaf8` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4fbaf8` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x4fbaf8` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4fbaf8` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x4fbaf8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x4fbafe` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 347 | `0x4fbafe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 348 | `0x4fbafe` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4fbafe` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4fbafe` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4fbafe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x4fbb04` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 353 | `0x4fbb04` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 354 | `0x4fbb04` | **COPY** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x4fbb06` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 356 | `0x4fbb06` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 357 | `0x4fbb06` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 358 | `0x4fbb06` | **COPY** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4)` | Direct copy/assignment of a value |
| 359 | `0x4fbb06` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 360 | `0x4fbb06` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 361 | `0x4fbb06` | **COPY** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4)` | Direct copy/assignment of a value |
| 362 | `0x4fbb06` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |