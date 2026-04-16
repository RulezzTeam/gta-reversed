# P-code Listing: `FUN_00588be0`

> **Function:** `FUN_00588be0` | **Entry:** `0x588be0` | **Total ops:** 315

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0069db70` | `0x69db70` | — | [method.md](../FUN_0069db70_0x69db70/method.md) | No |
| `FUN_0069e160` | `0x69e160` | — | [method.md](../FUN_0069e160_0x69e160/method.md) | No |
| `FUN_0069dbd0` | `0x69dbd0` | — | [method.md](../FUN_0069dbd0_0x69dbd0/method.md) | No |
| `FUN_0069dd50` | `0x69dd50` | — | [method.md](../FUN_0069dd50_0x69dd50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x588be5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaaec0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x588be7` | **CBRANCH** | `` | `(ram, 0x588d3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x588bf2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96c014, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x588bf4` | **CBRANCH** | `` | `(ram, 0x588d3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x588bfa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x588c01` | **CBRANCH** | `` | `(ram, 0x588d3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x588c0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f851, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x588c0e` | **CBRANCH** | `` | `(ram, 0x588d3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x588c1c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x588c21` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbaa480, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x588c21` | **COPY** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000112, 4)` | Direct copy/assignment of a value |
| 11 | `0x588c21` | **CAST** | `(unique, 0x10000112, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x588c26` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x588c26` | **CBRANCH** | `` | `(ram, 0x588c28, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x588c26` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15 | `0x588c26` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x588c26` | **BRANCH** | `` | `(ram, 0x588c26, 1)` | Unconditional jump to target address |
| 17 | `0x588c26` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x588c26` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000010a, 4), (unique, 0x1000010e, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x588c26` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x588c26` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x588c26` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x588c26` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x588c26` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x588c26` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x588c26` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x588c26` | **MULTIEQUAL** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (ram, 0xbaa464, 1)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x588c26` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x588c26` | **MULTIEQUAL** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (ram, 0xbaa468, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x588c26` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x588c26` | **MULTIEQUAL** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x588c26` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x588c26` | **MULTIEQUAL** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (ram, 0xbaa470, 2)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x588c26` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x588c26` | **MULTIEQUAL** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (ram, 0xbaa472, 1)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x588c26` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x588c26` | **MULTIEQUAL** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (ram, 0xbaa474, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x588c26` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x588c26` | **MULTIEQUAL** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (ram, 0xbaa480, 1)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x588c26` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x588c26` | **MULTIEQUAL** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (ram, 0xbaa7a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x588c26` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x588c26` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x588c26` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x588c26` | **COPY** | `(unique, 0x1000010e, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x588c2d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x588c32` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbaa610, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x588c32` | **COPY** | `(unique, 0x10000102, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x588c37` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x588c37` | **CBRANCH** | `` | `(ram, 0x588c39, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x588c37` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 51 | `0x588c37` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x588c37` | **BRANCH** | `` | `(ram, 0x588c37, 1)` | Unconditional jump to target address |
| 53 | `0x588c37` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x588c37` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000102, 4), (unique, 0x10000106, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x588c37` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x588c37` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x588c37` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x588c37` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x588c37` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x588c37` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x588c37` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x588c37` | **MULTIEQUAL** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (ram, 0xbaa464, 1)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x588c37` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x588c37` | **MULTIEQUAL** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (ram, 0xbaa468, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x588c37` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x588c37` | **MULTIEQUAL** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x588c37` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x588c37` | **MULTIEQUAL** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (ram, 0xbaa470, 2)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x588c37` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x588c37` | **MULTIEQUAL** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (ram, 0xbaa472, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x588c37` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x588c37` | **MULTIEQUAL** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (ram, 0xbaa474, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x588c37` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x588c37` | **MULTIEQUAL** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (ram, 0xbaa480, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x588c37` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x588c37` | **MULTIEQUAL** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (ram, 0xbaa7a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x588c37` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x588c37` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x588c37` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x588c37` | **COPY** | `(unique, 0x10000106, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x588c3a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x588c3f` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbaa7a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x588c44` | **COPY** | `(unique, 0x100000fa, 4)` | `(unique, 0x10000116, 4)` | Direct copy/assignment of a value |
| 84 | `0x588c44` | **CAST** | `(unique, 0x10000116, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x588c49` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 86 | `0x588c49` | **CBRANCH** | `` | `(ram, 0x588c4b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 87 | `0x588c49` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 88 | `0x588c49` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x588c49` | **BRANCH** | `` | `(ram, 0x588c49, 1)` | Unconditional jump to target address |
| 90 | `0x588c49` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x588c49` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000fa, 4), (unique, 0x100000fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x588c49` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x588c49` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x588c49` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x588c49` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x588c49` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x588c49` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x588c49` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x588c49` | **MULTIEQUAL** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (ram, 0xbaa464, 1)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x588c49` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x588c49` | **MULTIEQUAL** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (ram, 0xbaa468, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x588c49` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x588c49` | **MULTIEQUAL** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x588c49` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x588c49` | **MULTIEQUAL** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (ram, 0xbaa470, 2)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x588c49` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x588c49` | **MULTIEQUAL** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (ram, 0xbaa472, 1)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x588c49` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x588c49` | **MULTIEQUAL** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (ram, 0xbaa474, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x588c49` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x588c49` | **MULTIEQUAL** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (ram, 0xbaa480, 1)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x588c49` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x588c49` | **MULTIEQUAL** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (ram, 0xbaa7a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x588c49` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x588c49` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x588c49` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 117 | `0x588c49` | **COPY** | `(unique, 0x100000fe, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x588c4b` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x100000ca, 4), (stack, 0x4,...` | Direct function call |
| 119 | `0x588c4b` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x588c4b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x588c4b` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x588c4b` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x588c4b` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x588c4b` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x588c4b` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x588c4b` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x588c4b` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x588c4b` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x588c4b` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x588c4b` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x588c4b` | **PTRSUB** | `(unique, 0x100000ca, 4)` | `(const, 0x0, 4), (const, 0xbaa7a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x588c55` | **CALL** | `` | `(ram, 0x69e160, 8), (unique, 0x100000ce, 4)` | Direct function call |
| 133 | `0x588c55` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x588c55` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x588c55` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x588c55` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x588c55` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x588c55` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x588c55` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x588c55` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x588c55` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x588c55` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x588c55` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x588c55` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x588c55` | **PTRSUB** | `(unique, 0x100000ce, 4)` | `(const, 0x0, 4), (const, 0xbaa7a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x588c62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa474, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x588c64` | **CBRANCH** | `` | `(ram, 0x588c85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x588c75` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x69dbd0, 8), (unique, 0x100000d2, 4), (unique, 0x1...` | Direct function call |
| 149 | `0x588c75` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x588c75` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x588c75` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x588c75` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x588c75` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x588c75` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x588c75` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x588c75` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x588c75` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x588c75` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x588c75` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x588c75` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x588c75` | **PTRSUB** | `(unique, 0x100000c2, 4)` | `(const, 0x0, 4), (const, 0xbaa480, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x588c75` | **PTRSUB** | `(unique, 0x100000d2, 4)` | `(const, 0x0, 4), (const, 0xbaa7a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x588c7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x588c7f` | **CBRANCH** | `` | `(ram, 0x588d3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x588c85` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x588c85` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x588c85` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x588c85` | **MULTIEQUAL** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (ram, 0xbaa464, 1)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x588c85` | **MULTIEQUAL** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (ram, 0xbaa468, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x588c85` | **MULTIEQUAL** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x588c85` | **MULTIEQUAL** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (ram, 0xbaa470, 2)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x588c85` | **MULTIEQUAL** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (ram, 0xbaa472, 1)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x588c85` | **MULTIEQUAL** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (ram, 0xbaa480, 1)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x588c85` | **MULTIEQUAL** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (ram, 0xbaa7a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x588c85` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x588c87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 177 | `0x588c89` | **COPY** | `(register, 0x4, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x588c8e` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbaa610, 4)` | Pointer subtraction or struct field offset access |
| 179 | `0x588c8e` | **COPY** | `(unique, 0x100000f2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x588c93` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 181 | `0x588c93` | **CBRANCH** | `` | `(ram, 0x588c95, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 182 | `0x588c93` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 183 | `0x588c93` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 184 | `0x588c93` | **BRANCH** | `` | `(ram, 0x588c93, 1)` | Unconditional jump to target address |
| 185 | `0x588c93` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x588c93` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f2, 4), (unique, 0x100000f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x588c93` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x588c93` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x588c93` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x588c93` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x588c93` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x588c93` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x588c93` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x588c93` | **MULTIEQUAL** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (ram, 0xbaa464, 1)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x588c93` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x588c93` | **MULTIEQUAL** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (ram, 0xbaa468, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x588c93` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x588c93` | **MULTIEQUAL** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x588c93` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x588c93` | **MULTIEQUAL** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (ram, 0xbaa470, 2)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x588c93` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x588c93` | **MULTIEQUAL** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (ram, 0xbaa472, 1)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x588c93` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x588c93` | **MULTIEQUAL** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (ram, 0xbaa480, 1)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x588c93` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x588c93` | **MULTIEQUAL** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (ram, 0xbaa7a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x588c93` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x588c93` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x588c93` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 210 | `0x588c93` | **COPY** | `(unique, 0x100000f6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x588c95` | **CBRANCH** | `` | `(ram, 0x588ca5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x588c97` | **COPY** | `(ram, 0xbaa7a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x588c9e` | **COPY** | `(ram, 0xbaa480, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x588ca5` | **MULTIEQUAL** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (ram, 0xbaa480, 1)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x588ca5` | **MULTIEQUAL** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (ram, 0xbaa7a0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 216 | `0x588caa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 217 | `0x588cac` | **CBRANCH** | `` | `(ram, 0x588ce5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x588cbd` | **COPY** | `(ram, 0xbaa474, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x588cc7` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x100000be, 4), (unique, 0x1...` | Direct function call |
| 220 | `0x588cc7` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x588cc7` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x588cc7` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x588cc7` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x588cc7` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x588cc7` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x588cc7` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x588cc7` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x588cc7` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x588cc7` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x588cc7` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x588cc7` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x588cc7` | **PTRSUB** | `(unique, 0x100000be, 4)` | `(const, 0x0, 4), (const, 0xbaa480, 4)` | Pointer subtraction or struct field offset access |
| 233 | `0x588cc7` | **PTRSUB** | `(unique, 0x100000d6, 4)` | `(const, 0x0, 4), (const, 0xbaa7a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 234 | `0x588cdb` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x100000c6, 4), (unique, 0x1...` | Direct function call |
| 235 | `0x588cdb` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x588cdb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x588cdb` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x588cdb` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x588cdb` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x588cdb` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x588cdb` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x588cdb` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x588cdb` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x588cdb` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x588cdb` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x588cdb` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x588cdb` | **PTRSUB** | `(unique, 0x100000c6, 4)` | `(const, 0x0, 4), (const, 0xbaa610, 4)` | Pointer subtraction or struct field offset access |
| 248 | `0x588cdb` | **PTRSUB** | `(unique, 0x100000da, 4)` | `(const, 0x0, 4), (const, 0xbaa7a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 249 | `0x588ce3` | **BRANCH** | `` | `(ram, 0x588cef, 1)` | Unconditional jump to target address |
| | | | | | |
| 250 | `0x588ce5` | **COPY** | `(ram, 0xbaa474, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x588cef` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x588cef` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x588cef` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x588cef` | **MULTIEQUAL** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (ram, 0xbaa464, 1)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x588cef` | **MULTIEQUAL** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (ram, 0xbaa468, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x588cef` | **MULTIEQUAL** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x588cef` | **MULTIEQUAL** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (ram, 0xbaa470, 2)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x588cef` | **MULTIEQUAL** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (ram, 0xbaa472, 1)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x588cef` | **MULTIEQUAL** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (ram, 0xbaa474, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x588cef` | **MULTIEQUAL** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (ram, 0xbaa480, 1)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x588cef` | **MULTIEQUAL** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (ram, 0xbaa7a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x588cef` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x588cf3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 264 | `0x588cf5` | **CBRANCH** | `` | `(ram, 0x588d0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x588d06` | **CALL** | `` | `(ram, 0x69dd50, 8), (stack, 0x4, 4), (const, 0xffffffff, ...` | Direct function call |
| 266 | `0x588d06` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x588d06` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x588d06` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x588d06` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x588d06` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x588d06` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x588d06` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x588d06` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x588d06` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x588d06` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x588d06` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x588d06` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 278 | `0x588d0e` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x588d0e` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x588d0e` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x588d0e` | **MULTIEQUAL** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (ram, 0xbaa474, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x588d0e` | **MULTIEQUAL** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (ram, 0xbaa480, 1)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x588d0e` | **MULTIEQUAL** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (ram, 0xbaa7a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x588d0e` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 285 | `0x588d12` | **COPY** | `(ram, 0xbaa464, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x588d18` | **COPY** | `(ram, 0xbaa472, 1)` | `(stack, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x588d1d` | **COPY** | `(ram, 0xbaa470, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x588d26` | **COPY** | `(ram, 0xbaa46c, 2)` | `(const, 0x3e8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x588d2f` | **COPY** | `(ram, 0xbaa468, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x588d3c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 291 | `0x588d3c` | **COPY** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1)` | Direct copy/assignment of a value |
| 292 | `0x588d3c` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1), (ram, 0x96c014, 1...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x588d3c` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 294 | `0x588d3c` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x588d3c` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 296 | `0x588d3c` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x588d3c` | **COPY** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1)` | Direct copy/assignment of a value |
| 298 | `0x588d3c` | **MULTIEQUAL** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (ram, 0xbaa464, 1), (ram, 0xbaa464, 1...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x588d3c` | **COPY** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4)` | Direct copy/assignment of a value |
| 300 | `0x588d3c` | **MULTIEQUAL** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (ram, 0xbaa468, 4), (ram, 0xbaa468, 4...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x588d3c` | **COPY** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2)` | Direct copy/assignment of a value |
| 302 | `0x588d3c` | **MULTIEQUAL** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x588d3c` | **COPY** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2)` | Direct copy/assignment of a value |
| 304 | `0x588d3c` | **MULTIEQUAL** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (ram, 0xbaa470, 2), (ram, 0xbaa470, 2...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x588d3c` | **COPY** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1)` | Direct copy/assignment of a value |
| 306 | `0x588d3c` | **MULTIEQUAL** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (ram, 0xbaa472, 1), (ram, 0xbaa472, 1...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x588d3c` | **COPY** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4)` | Direct copy/assignment of a value |
| 308 | `0x588d3c` | **MULTIEQUAL** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (ram, 0xbaa474, 4), (ram, 0xbaa474, 4...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x588d3c` | **COPY** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1)` | Direct copy/assignment of a value |
| 310 | `0x588d3c` | **MULTIEQUAL** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (ram, 0xbaa480, 1), (ram, 0xbaa480, 1...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x588d3c` | **COPY** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1)` | Direct copy/assignment of a value |
| 312 | `0x588d3c` | **MULTIEQUAL** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (ram, 0xbaa7a0, 1), (ram, 0xbaa7a0, 1...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x588d3c` | **COPY** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1)` | Direct copy/assignment of a value |
| 314 | `0x588d3c` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |