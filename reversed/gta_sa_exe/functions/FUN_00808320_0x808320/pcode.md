# P-code Listing: `FUN_00808320`

> **Function:** `FUN_00808320` | **Entry:** `0x808320` | **Total ops:** 121

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00801e90` | `0x801e90` | — | [method.md](../FUN_00801e90_0x801e90/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00801b80` | `0x801b80` | — | [method.md](../FUN_00801b80_0x801b80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x808328` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a6e4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x80832a` | **CBRANCH** | `` | `(ram, 0x8083de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x808337` | **CALL** | `` | `(ram, 0x801e90, 8), (ram, 0xc9a6e4, 4), (unique, 0x100000...` | Direct function call |
| 3 | `0x808337` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x808337` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x808337` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x808337` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x808337` | **PTRSUB** | `(unique, 0x1000007b, 4)` | `(const, 0x0, 4), (const, 0x8083f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x808344` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 9 | `0x808344` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x808344` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x10000077, 4)` | Integer inequality comparison (!=) |
| 11 | `0x808344` | **PTRSUB** | `(unique, 0x10000077, 4)` | `(const, 0x0, 4), (const, 0x801c30, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x808344` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x80834e` | **CBRANCH** | `` | `(ram, 0x8083ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x808356` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x80835a` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xc9a6ec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x80835a` | **CBRANCH** | `` | `(ram, 0x8083aa, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x80835e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x80835e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x80835e` | **MULTIEQUAL** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (ram, 0xc9a6e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x80835e` | **MULTIEQUAL** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (ram, 0xc9a6e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x80835e` | **MULTIEQUAL** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (ram, 0xc9a6ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x808364` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 23 | `0x808364` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(ram, 0xc9a6e8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 24 | `0x808364` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 25 | `0x808364` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x808367` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 27 | `0x808367` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x808367` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x80836a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x80836c` | **CBRANCH** | `` | `(ram, 0x80839e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x80836e` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 32 | `0x80836e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x80836e` | **COPY** | `(unique, 0x1000008f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 34 | `0x80836e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x808371` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 36 | `0x808371` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x808371` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000008f, 4), (unique, 0x10000093, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x808371` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x808371` | **MULTIEQUAL** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (ram, 0xc9a6e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x808371` | **MULTIEQUAL** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (ram, 0xc9a6e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x808371` | **MULTIEQUAL** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (ram, 0xc9a6ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x808371` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x80837b` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 44 | `0x80837b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x80837b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 46 | `0x80837b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x80837b` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x80837b` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x80837b` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x80837b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x808384` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x808388` | **CBRANCH** | `` | `(ram, 0x808371, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 53 | `0x808388` | **COPY** | `(unique, 0x10000093, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x80838a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x80838c` | **CBRANCH** | `` | `(ram, 0x80839e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x80838e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x80838e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x80838e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x808391` | **CBRANCH** | `` | `(ram, 0x80839e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x808393` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x808393` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x808396` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x808396` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x808396` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x808396` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x808396` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x808396` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x808399` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 69 | `0x808399` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x808399` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x808399` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x808399` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x80839b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 74 | `0x80839b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x80839b` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x80839b` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x80839b` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x80839b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x80839e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x80839e` | **MULTIEQUAL** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (ram, 0xc9a6e4, 4), (ram, 0xc9a6e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x80839e` | **MULTIEQUAL** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (ram, 0xc9a6e8, 4), (ram, 0xc9a6e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x80839e` | **MULTIEQUAL** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (ram, 0xc9a6ec, 4), (ram, 0xc9a6ec, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x8083a3` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 84 | `0x8083a4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 4), (ram, 0xc9a6ec, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 85 | `0x8083a6` | **CBRANCH** | `` | `(ram, 0x80835e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x8083aa` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x8083aa` | **MULTIEQUAL** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (ram, 0xc9a6e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x8083aa` | **MULTIEQUAL** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (ram, 0xc9a6e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x8083aa` | **MULTIEQUAL** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (ram, 0xc9a6ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x8083b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a6e8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x8083b2` | **CBRANCH** | `` | `(ram, 0x8083ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x8083bb` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 93 | `0x8083bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x8083bb` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc9a6e8, 4)` | Indirect (virtual/computed) function call |
| 95 | `0x8083bb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x8083bb` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x8083bb` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x8083bb` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x8083bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x8083c4` | **COPY** | `(ram, 0xc9a6e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x8083ca` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x8083ca` | **MULTIEQUAL** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (ram, 0xc9a6e4, 4), (ram, 0xc9a6e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x8083ca` | **MULTIEQUAL** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (ram, 0xc9a6e8, 4), (ram, 0xc9a6e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x8083ca` | **MULTIEQUAL** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (ram, 0xc9a6ec, 4), (ram, 0xc9a6ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x8083d0` | **CALL** | `` | `(ram, 0x801b80, 8), (ram, 0xc9a6e4, 4)` | Direct function call |
| 106 | `0x8083d0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x8083d0` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x8083d0` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x8083d0` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x8083d8` | **COPY** | `(ram, 0xc9a6e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x8083de` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 112 | `0x8083de` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x8083de` | **MULTIEQUAL** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (ram, 0xc9a6e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x8083de` | **MULTIEQUAL** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (ram, 0xc9a6e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x8083de` | **MULTIEQUAL** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (ram, 0xc9a6ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x8083e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 117 | `0x8083e4` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 118 | `0x8083e4` | **COPY** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4)` | Direct copy/assignment of a value |
| 119 | `0x8083e4` | **COPY** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4)` | Direct copy/assignment of a value |
| 120 | `0x8083e4` | **COPY** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |