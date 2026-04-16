# P-code Listing: `FUN_00469f00`

> **Function:** `FUN_00469f00` | **Entry:** `0x469f00` | **Total ops:** 193

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d5d10` | `0x4d5d10` | — | [method.md](../FUN_004d5d10_0x4d5d10/method.md) | No |
| `thunk_FUN_01564f00` | `0x485a50` | — | [method.md](../thunk_FUN_01564f00_0x485a50/method.md) | No |
| `thunk_FUN_0156e5f0` | `0x470370` | — | [method.md](../thunk_FUN_0156e5f0_0x470370/method.md) | No |
| `?` | `(unique, 0x100000cc, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| uint | uint | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x469f04` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 1 | `0x469f04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x469f04` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x469f0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x469f0c` | **CBRANCH** | `` | `(ram, 0x469f4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x469f0e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d5d10, 8)` | Direct function call |
| 6 | `0x469f0e` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x469f0e` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x469f0e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x469f0e` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x469f13` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x469f15` | **CBRANCH** | `` | `(ram, 0x469f4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x469f17` | **COPY** | `(ram, 0xbaad40, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x469f1e` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 14 | `0x469f1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x469f1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x469f24` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 17 | `0x469f26` | **CBRANCH** | `` | `(ram, 0x469f32, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x469f28` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 19 | `0x469f28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x469f28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x469f2b` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 22 | `0x469f2d` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 23 | `0x469f2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 24 | `0x469f2d` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x469f2d` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x469f2d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x469f2d` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x469f2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x469f30` | **BRANCH** | `` | `(ram, 0x469f3b, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x469f32` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000082, 4), (unique, 0x17200, 4)` | Integer addition |
| 31 | `0x469f32` | **PTRSUB** | `(unique, 0x1000006c, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x469f32` | **CAST** | `(unique, 0x10000082, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x469f38` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 34 | `0x469f38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 35 | `0x469f38` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x469f38` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x469f38` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x469f38` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x469f38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x469f3b` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 41 | `0x469f3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x469f3b` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x469f3b` | **MULTIEQUAL** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (ram, 0xa444b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x469f3b` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x469f3b` | **MULTIEQUAL** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (ram, 0xa447f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x469f3b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x469f3b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x469f3b` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x469f3b` | **MULTIEQUAL** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (ram, 0xbaad40, 1)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x469f3b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x469f45` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 52 | `0x469f45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x469f45` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x469f45` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x469f45` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x469f45` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x469f45` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x469f4f` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(register, 0x4, 4), (const, 0xc6, 4)` | Integer addition |
| 59 | `0x469f4f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x469f4f` | **MULTIEQUAL** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (ram, 0xa444b0, 1), (ram, 0xa444b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x469f4f` | **MULTIEQUAL** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (ram, 0xa447f4, 2), (ram, 0xa447f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x469f4f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x469f4f` | **MULTIEQUAL** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (ram, 0xbaad40, 1), (ram, 0xbaad40, 1)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x469f4f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x469f55` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x469f57` | **CBRANCH** | `` | `(ram, 0x469f60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x469f5b` | **CALL** | `` | `(ram, 0x485a50, 8)` | Direct function call |
| 68 | `0x469f5b` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x469f5b` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x469f5b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x469f5b` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x469f60` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 73 | `0x469f60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x469f60` | **MULTIEQUAL** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (ram, 0xa444b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x469f60` | **MULTIEQUAL** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (ram, 0xa447f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x469f60` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x469f60` | **MULTIEQUAL** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (ram, 0xbaad40, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x469f60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x469f66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x469f6d` | **CBRANCH** | `` | `(ram, 0x469f9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x469f6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa444b0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x469f75` | **CBRANCH** | `` | `(ram, 0x469f9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x469f77` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 84 | `0x469f77` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x469f77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000052, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 86 | `0x469f77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x469f7b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 88 | `0x469f7b` | **CBRANCH** | `` | `(ram, 0x469f8f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x469f7d` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 90 | `0x469f7d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x469f7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x469f81` | **INT_SUB** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer subtraction |
| 93 | `0x469f81` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x469f86` | **INT_LESS** | `(unique, 0x18100, 1)` | `(const, 0x1, 2), (register, 0x0, 2)` | Unsigned integer less-than (<) |
| 95 | `0x469f86` | **CBRANCH** | `` | `(ram, 0x469f81, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x469f88` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 97 | `0x469f88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 98 | `0x469f88` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x469f88` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x469f88` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x469f88` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x469f88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x469f8f` | **CBRANCH** | `` | `(ram, 0x469f9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 104 | `0x469f8f` | **MULTIEQUAL** | `(unique, 0x10000052, 2)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x469f8f` | **MULTIEQUAL** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (ram, 0xa444b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x469f8f` | **MULTIEQUAL** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (ram, 0xa447f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x469f8f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x469f8f` | **MULTIEQUAL** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (ram, 0xbaad40, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x469f91` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 110 | `0x469f91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 111 | `0x469f91` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x469f91` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x469f91` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x469f91` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x469f91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x469f97` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 117 | `0x469f97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x469f97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x469f9a` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 120 | `0x469f9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 121 | `0x469f9a` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x469f9a` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x469f9a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x469f9a` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x469f9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x469f9d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x470370, 8)` | Direct function call |
| 127 | `0x469f9d` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x469f9d` | **MULTIEQUAL** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (ram, 0xa444b0, 1), (ram, 0xa444b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x469f9d` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x469f9d` | **MULTIEQUAL** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (ram, 0xa447f4, 2), (ram, 0xa447f4, 2...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x469f9d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x469f9d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x469f9d` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x469f9d` | **MULTIEQUAL** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (ram, 0xbaad40, 1), (ram, 0xbaad40, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x469fa8` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(register, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 136 | `0x469fa8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 137 | `0x469fa8` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| 138 | `0x469fa8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x469fae` | **CBRANCH** | `` | `(ram, 0x469ffb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x469fb0` | **INT_ADD** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x1, 2)` | Integer addition |
| 141 | `0x469fb0` | **MULTIEQUAL** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (ram, 0xa444b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x469fb0` | **MULTIEQUAL** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (ram, 0xa447f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x469fb0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x469fb0` | **MULTIEQUAL** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (ram, 0xbaad40, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x469fb7` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 146 | `0x469fb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x469fb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x469fbc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 149 | `0x469fbf` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x469fc2` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 151 | `0x469fc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 152 | `0x469fc2` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x469fc2` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x469fc2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x469fc2` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x469fc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x469fc7` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x7fff, 2)` | Bitwise AND |
| | | | | | |
| 158 | `0x469fcf` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x100000c6, 2)` | Sign-extend integer to a larger bit-width |
| 159 | `0x469fcf` | **CAST** | `(unique, 0x100000c6, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x469fd2` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000078, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 161 | `0x469fd2` | **INT_RIGHT** | `(unique, 0x10000078, 2)` | `(unique, 0x17100, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 162 | `0x469fd4` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(register, 0x4, 4), (const, 0xd2, 4)` | Integer addition |
| 163 | `0x469fd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 164 | `0x469fd4` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x469fd4` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x469fd4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x469fd4` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x469fd4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x469fe1` | **INT_DIV** | `(unique, 0x10000054, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Unsigned integer division |
| | | | | | |
| 170 | `0x469feb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 171 | `0x469feb` | **PTRSUB** | `(unique, 0x10000068, 4)` | `(const, 0x0, 4), (const, 0x8a6168, 4)` | Pointer subtraction or struct field offset access |
| 172 | `0x469feb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000068, 4), (unique, 0x10000054, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x469ff5` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x100000cc, 4), (register, 0x4, 4)` | Indirect (virtual/computed) function call |
| 174 | `0x469ff5` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x469ff5` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x469ff5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x469ff5` | **INDIRECT** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x469ff5` | **CAST** | `(unique, 0x100000cc, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x469ff7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 180 | `0x469ff7` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 181 | `0x469ff9` | **CBRANCH** | `` | `(ram, 0x469fb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x469ffb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x469ffb` | **MULTIEQUAL** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (ram, 0xa444b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x469ffb` | **MULTIEQUAL** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (ram, 0xa447f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x469ffb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x469ffb` | **MULTIEQUAL** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1), (ram, 0xbaad40, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x469ffc` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 188 | `0x469fff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 189 | `0x469fff` | **COPY** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1)` | Direct copy/assignment of a value |
| 190 | `0x469fff` | **COPY** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2)` | Direct copy/assignment of a value |
| 191 | `0x469fff` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 192 | `0x469fff` | **COPY** | `(ram, 0xbaad40, 1)` | `(ram, 0xbaad40, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_DIV** | Unsigned integer division |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |