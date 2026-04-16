# P-code Listing: `FUN_00588d40`

> **Function:** `FUN_00588d40` | **Entry:** `0x588d40` | **Total ops:** 218

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0069dbd0` | `0x69dbd0` | — | [method.md](../FUN_0069dbd0_0x69dbd0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00718600` | `0x718600` | — | [method.md](../FUN_00718600_0x718600/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x588d45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaaec0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x588d47` | **CBRANCH** | `` | `(ram, 0x588e29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x588d52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96c014, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x588d54` | **CBRANCH** | `` | `(ram, 0x588e29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x588d5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x588d61` | **CBRANCH** | `` | `(ram, 0x588e29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x588d6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f852, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x588d6e` | **CBRANCH** | `` | `(ram, 0x588e29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x588d77` | **COPY** | `(register, 0x4, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x588d7c` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbaa480, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x588d7c` | **COPY** | `(unique, 0x100000a1, 4)` | `(unique, 0x100000a9, 4)` | Direct copy/assignment of a value |
| 11 | `0x588d7c` | **CAST** | `(unique, 0x100000a9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x588d81` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x588d81` | **CBRANCH** | `` | `(ram, 0x588d83, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x588d81` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15 | `0x588d81` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x588d81` | **BRANCH** | `` | `(ram, 0x588d81, 1)` | Unconditional jump to target address |
| 17 | `0x588d81` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x588d81` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a1, 4), (unique, 0x100000a5, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x588d81` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x588d81` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x588d81` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x588d81` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x588d81` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x588d81` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x588d81` | **INDIRECT** | `(ram, 0xb71670, 2)` | `(ram, 0xb71670, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x588d81` | **MULTIEQUAL** | `(ram, 0xb71670, 2)` | `(ram, 0xb71670, 2), (ram, 0xb71670, 2)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x588d81` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x588d81` | **MULTIEQUAL** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (ram, 0xbaa464, 1)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x588d81` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x588d81` | **MULTIEQUAL** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (ram, 0xbaa468, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x588d81` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x588d81` | **MULTIEQUAL** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x588d81` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x588d81` | **MULTIEQUAL** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (ram, 0xbaa470, 2)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x588d81` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x588d81` | **MULTIEQUAL** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (ram, 0xbaa472, 1)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x588d81` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x588d81` | **MULTIEQUAL** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (ram, 0xbaa474, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x588d81` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x588d81` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x588d81` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x588d81` | **COPY** | `(unique, 0x100000a5, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x588d83` | **COPY** | `(register, 0x4, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x588d88` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbaa610, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x588d88` | **COPY** | `(unique, 0x10000099, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x588d8d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x588d8d` | **CBRANCH** | `` | `(ram, 0x588d8f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x588d8d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 49 | `0x588d8d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x588d8d` | **BRANCH** | `` | `(ram, 0x588d8d, 1)` | Unconditional jump to target address |
| 51 | `0x588d8d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x588d8d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000099, 4), (unique, 0x1000009d, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x588d8d` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x588d8d` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x588d8d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x588d8d` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x588d8d` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x588d8d` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x588d8d` | **INDIRECT** | `(ram, 0xb71670, 2)` | `(ram, 0xb71670, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x588d8d` | **MULTIEQUAL** | `(ram, 0xb71670, 2)` | `(ram, 0xb71670, 2), (ram, 0xb71670, 2)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x588d8d` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x588d8d` | **MULTIEQUAL** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (ram, 0xbaa464, 1)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x588d8d` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x588d8d` | **MULTIEQUAL** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (ram, 0xbaa468, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x588d8d` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x588d8d` | **MULTIEQUAL** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x588d8d` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x588d8d` | **MULTIEQUAL** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (ram, 0xbaa470, 2)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x588d8d` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x588d8d` | **MULTIEQUAL** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (ram, 0xbaa472, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x588d8d` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x588d8d` | **MULTIEQUAL** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (ram, 0xbaa474, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x588d8d` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x588d8d` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x588d8d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x588d8d` | **COPY** | `(unique, 0x1000009d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x588d8f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x588d94` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbaa7a0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x588d94` | **COPY** | `(unique, 0x10000091, 4)` | `(unique, 0x100000ad, 4)` | Direct copy/assignment of a value |
| 80 | `0x588d94` | **CAST** | `(unique, 0x100000ad, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x588d99` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x588d99` | **CBRANCH** | `` | `(ram, 0x588d9b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 83 | `0x588d99` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 84 | `0x588d99` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x588d99` | **BRANCH** | `` | `(ram, 0x588d99, 1)` | Unconditional jump to target address |
| 86 | `0x588d99` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x588d99` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000091, 4), (unique, 0x10000095, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x588d99` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x588d99` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x588d99` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x588d99` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x588d99` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x588d99` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x588d99` | **INDIRECT** | `(ram, 0xb71670, 2)` | `(ram, 0xb71670, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x588d99` | **MULTIEQUAL** | `(ram, 0xb71670, 2)` | `(ram, 0xb71670, 2), (ram, 0xb71670, 2)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x588d99` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x588d99` | **MULTIEQUAL** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (ram, 0xbaa464, 1)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x588d99` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x588d99` | **MULTIEQUAL** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (ram, 0xbaa468, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x588d99` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x588d99` | **MULTIEQUAL** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x588d99` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x588d99` | **MULTIEQUAL** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (ram, 0xbaa470, 2)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x588d99` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x588d99` | **MULTIEQUAL** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (ram, 0xbaa472, 1)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x588d99` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x588d99` | **MULTIEQUAL** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (ram, 0xbaa474, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x588d99` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x588d99` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x588d99` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x588d99` | **COPY** | `(unique, 0x10000095, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x588da0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa474, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x588da2` | **CBRANCH** | `` | `(ram, 0x588dbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x588db3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x69dbd0, 8), (unique, 0x1000006d, 4), (unique, 0x1...` | Direct function call |
| 115 | `0x588db3` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x588db3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x588db3` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x588db3` | **INDIRECT** | `(ram, 0xb71670, 2)` | `(ram, 0xb71670, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x588db3` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x588db3` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x588db3` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x588db3` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x588db3` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x588db3` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x588db3` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x588db3` | **PTRSUB** | `(unique, 0x10000069, 4)` | `(const, 0x0, 4), (const, 0xbaa480, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x588db3` | **PTRSUB** | `(unique, 0x1000006d, 4)` | `(const, 0x0, 4), (const, 0xbaa7a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 128 | `0x588dbb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x588dbd` | **CBRANCH** | `` | `(ram, 0x588e28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x588dbf` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x588dbf` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x588dbf` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x588dbf` | **MULTIEQUAL** | `(ram, 0xb71670, 2)` | `(ram, 0xb71670, 2), (ram, 0xb71670, 2)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x588dbf` | **MULTIEQUAL** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x588dbf` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x588dc5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x588dca` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbaa610, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x588dca` | **COPY** | `(unique, 0x10000089, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x588dcf` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 140 | `0x588dcf` | **CBRANCH** | `` | `(ram, 0x588dd1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 141 | `0x588dcf` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 142 | `0x588dcf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 143 | `0x588dcf` | **BRANCH** | `` | `(ram, 0x588dcf, 1)` | Unconditional jump to target address |
| 144 | `0x588dcf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x588dcf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000089, 4), (unique, 0x1000008d, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x588dcf` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x588dcf` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x588dcf` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x588dcf` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x588dcf` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x588dcf` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x588dcf` | **INDIRECT** | `(ram, 0xb71670, 2)` | `(ram, 0xb71670, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x588dcf` | **MULTIEQUAL** | `(ram, 0xb71670, 2)` | `(ram, 0xb71670, 2), (ram, 0xb71670, 2)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x588dcf` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x588dcf` | **MULTIEQUAL** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x588dcf` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x588dcf` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x588dcf` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x588dcf` | **COPY** | `(unique, 0x1000008d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x588dd5` | **COPY** | `(ram, 0xbaa474, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x588dda` | **COPY** | `(ram, 0xbaa472, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x588ddf` | **COPY** | `(ram, 0xbaa464, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x588de9` | **COPY** | `(ram, 0xbaa470, 2)` | `(stack, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x588def` | **COPY** | `(ram, 0xbaa468, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x588df5` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 166 | `0x588df5` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x588df5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x588df5` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x588df5` | **INDIRECT** | `(ram, 0xb71670, 2)` | `(ram, 0xb71670, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x588df5` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x588df5` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x588df5` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x588df5` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x588df5` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x588df5` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x588df5` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x588e06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x588e15` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x10000058, 2), (const, 0x2b, 2)` | Integer addition |
| 179 | `0x588e15` | **INT_MULT** | `(unique, 0x10000058, 2)` | `(unique, 0x1000005c, 2), (const, 0x2, 2)` | Integer multiplication |
| | | | | | |
| 180 | `0x588e19` | **INT_ZEXT** | `(unique, 0x1000005c, 2)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 181 | `0x588e20` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x10000065, 4), (unique, 0x1...` | Direct function call |
| 182 | `0x588e20` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x588e20` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x588e20` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x588e20` | **INDIRECT** | `(ram, 0xb71670, 2)` | `(register, 0x8, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x588e20` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x588e20` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x588e20` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(register, 0x0, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x588e20` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x588e20` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x588e20` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x588e20` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x588e20` | **PTRSUB** | `(unique, 0x10000065, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| 194 | `0x588e20` | **PTRSUB** | `(unique, 0x10000071, 4)` | `(const, 0x0, 4), (const, 0xbaa7a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x588e29` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 196 | `0x588e29` | **COPY** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1)` | Direct copy/assignment of a value |
| 197 | `0x588e29` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1), (ram, 0x96c014, 1...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x588e29` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 199 | `0x588e29` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x588e29` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 201 | `0x588e29` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x588e29` | **COPY** | `(ram, 0xb71670, 2)` | `(ram, 0xb71670, 2)` | Direct copy/assignment of a value |
| 203 | `0x588e29` | **MULTIEQUAL** | `(ram, 0xb71670, 2)` | `(ram, 0xb71670, 2), (ram, 0xb71670, 2), (ram, 0xb71670, 2...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x588e29` | **COPY** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1)` | Direct copy/assignment of a value |
| 205 | `0x588e29` | **MULTIEQUAL** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (ram, 0xbaa464, 1), (ram, 0xbaa464, 1...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x588e29` | **COPY** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4)` | Direct copy/assignment of a value |
| 207 | `0x588e29` | **MULTIEQUAL** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (ram, 0xbaa468, 4), (ram, 0xbaa468, 4...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x588e29` | **COPY** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2)` | Direct copy/assignment of a value |
| 209 | `0x588e29` | **MULTIEQUAL** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x588e29` | **COPY** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2)` | Direct copy/assignment of a value |
| 211 | `0x588e29` | **MULTIEQUAL** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (ram, 0xbaa470, 2), (ram, 0xbaa470, 2...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x588e29` | **COPY** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1)` | Direct copy/assignment of a value |
| 213 | `0x588e29` | **MULTIEQUAL** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (ram, 0xbaa472, 1), (ram, 0xbaa472, 1...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x588e29` | **COPY** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4)` | Direct copy/assignment of a value |
| 215 | `0x588e29` | **MULTIEQUAL** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (ram, 0xbaa474, 4), (ram, 0xbaa474, 4...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x588e29` | **COPY** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1)` | Direct copy/assignment of a value |
| 217 | `0x588e29` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1...` | SSA phi-node: merge values from multiple contro... |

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
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |