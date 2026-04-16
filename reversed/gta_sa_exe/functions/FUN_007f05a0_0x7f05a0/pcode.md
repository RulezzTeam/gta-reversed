# P-code Listing: `FUN_007f05a0`

> **Function:** `FUN_007f05a0` | **Entry:** `0x7f05a0` | **Total ops:** 212

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00808740` | `0x808740` | — | [method.md](../FUN_00808740_0x808740/method.md) | No |
| `FUN_007f0210` | `0x7f0210` | — | [method.md](../FUN_007f0210_0x7f0210/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f05ab` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x10000077, 4), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x7f05ab` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7f05ab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7f05ab` | **PTRSUB** | `(unique, 0x10000077, 4)` | `(const, 0x0, 4), (const, 0x8e2270, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x7f05b0` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 5 | `0x7f05b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7f05b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7f05b3` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7f05b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x7f05ba` | **CBRANCH** | `` | `(ram, 0x7f069c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7f05c0` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 11 | `0x7f05c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x7f05c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7f05c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x7f05c8` | **CBRANCH** | `` | `(ram, 0x7f05d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7f05ca` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(stack, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 16 | `0x7f05ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x7f05ca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7f05d0` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 19 | `0x7f05d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 20 | `0x7f05d0` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7f05d0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7f05d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7f05d6` | **BRANCH** | `` | `(ram, 0x7f05fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x7f05d8` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x17200, 4), (const, 0x9c, 4)` | Integer addition |
| 25 | `0x7f05d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x7f05d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7f05de` | **INT_NOTEQUAL** | `(unique, 0x10000069, 1)` | `(unique, 0x10000065, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x7f05e0` | **CBRANCH** | `` | `(ram, 0x7f05ee, 1), (unique, 0x10000069, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7f05e0` | **MULTIEQUAL** | `(unique, 0x10000061, 4)` | `(unique, 0x1000007f, 4), (unique, 0x10000083, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7f05e0` | **MULTIEQUAL** | `(unique, 0x10000065, 4)` | `(unique, 0x10000087, 4), (unique, 0x1000008b, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7f05e0` | **COPY** | `(unique, 0x1000007f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 32 | `0x7f05e0` | **COPY** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7f05e4` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x10000065, 4), (const, 0x9c, 4)` | Integer addition |
| 34 | `0x7f05e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x7f05e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7f05ec` | **COPY** | `(unique, 0x10000083, 4)` | `(unique, 0x10000065, 4)` | Direct copy/assignment of a value |
| 37 | `0x7f05ec` | **COPY** | `(unique, 0x1000008b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7f05ee` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(stack, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 39 | `0x7f05ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x7f05ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7f05f4` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x10000061, 4), (const, 0x9c, 4)` | Integer addition |
| 42 | `0x7f05f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 43 | `0x7f05f4` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7f05f4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7f05f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7f05fa` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(stack, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 47 | `0x7f05fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x7f05fa` | **MULTIEQUAL** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (ram, 0xc9796c, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7f05fa` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7f05fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7f0600` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 52 | `0x7f0600` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x7f0600` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7f0600` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7f0600` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7f0603` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x7f0605` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(stack, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 58 | `0x7f0605` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x7f0605` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7f0605` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7f0605` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7f060b` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 63 | `0x7f060b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 64 | `0x7f060b` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7f060b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7f060b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7f0611` | **CBRANCH** | `` | `(ram, 0x7f0627, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x7f0613` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7f0613` | **MULTIEQUAL** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (ram, 0xc9796c, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7f0613` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x7f0615` | **CALL** | `` | `(ram, 0x7f0210, 8), (register, 0x4, 4), (stack, 0x4, 4)` | Direct function call |
| 72 | `0x7f0615` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7f0615` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7f0615` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7f0615` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x7f061a` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 77 | `0x7f061a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x7f061a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7f0623` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x7f0625` | **CBRANCH** | `` | `(ram, 0x7f0613, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 81 | `0x7f0625` | **COPY** | `(unique, 0x1000007b, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x7f0627` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 83 | `0x7f0627` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x7f0627` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x1000007b, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7f0627` | **MULTIEQUAL** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (ram, 0xc9796c, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7f0627` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x7f0627` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7f062f` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 89 | `0x7f062f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x7f062f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7f0632` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| 92 | `0x7f0632` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x7f0634` | **CBRANCH** | `` | `(ram, 0x7f0689, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x7f063d` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 95 | `0x7f063d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x7f063d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x7f0643` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 98 | `0x7f0643` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 99 | `0x7f0643` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7f0643` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7f0643` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x7f064c` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 103 | `0x7f064c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 104 | `0x7f064c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7f0652` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| | | | | | |
| 106 | `0x7f0658` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 107 | `0x7f0658` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 108 | `0x7f0658` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7f0658` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7f0658` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7f0661` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 112 | `0x7f0661` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 113 | `0x7f0661` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7f0667` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 115 | `0x7f0667` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 116 | `0x7f0667` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x7f066d` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 118 | `0x7f0670` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 119 | `0x7f0670` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 120 | `0x7f0670` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7f0670` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7f0670` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x7f0673` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 124 | `0x7f0673` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 125 | `0x7f0673` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x7f067f` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 127 | `0x7f0682` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 128 | `0x7f0682` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 129 | `0x7f0682` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7f0682` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7f0682` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x7f0689` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 133 | `0x7f0689` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x7f0689` | **MULTIEQUAL** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (ram, 0xc9796c, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x7f0689` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x7f0689` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x7f068f` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise OR |
| | | | | | |
| 138 | `0x7f0691` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 139 | `0x7f0691` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 140 | `0x7f0691` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7f0691` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7f0691` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x7f0694` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 144 | `0x7f0694` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x7f0694` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x7f0697` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xc, 1)` | Bitwise OR |
| | | | | | |
| 147 | `0x7f0699` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 148 | `0x7f0699` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 149 | `0x7f0699` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7f0699` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7f0699` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x7f069c` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 153 | `0x7f069c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x7f069c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| 155 | `0x7f069c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 156 | `0x7f069c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7f069c` | **MULTIEQUAL** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (ram, 0xc9796c, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x7f069c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7f069c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x7f06a0` | **CBRANCH** | `` | `(ram, 0x7f06b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x7f06a2` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 162 | `0x7f06a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x7f06a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x7f06a5` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 165 | `0x7f06a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x7f06a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7f06a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 168 | `0x7f06a8` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7f06a8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x7f06aa` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 171 | `0x7f06aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x7f06aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x7f06ad` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 174 | `0x7f06ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x7f06ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x7f06b0` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 177 | `0x7f06b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 178 | `0x7f06b0` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7f06b0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7f06b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x7f06b3` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(stack, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 182 | `0x7f06b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 183 | `0x7f06b3` | **MULTIEQUAL** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (ram, 0xc9796c, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7f06b3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7f06b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x7f06b9` | **INT_NOTEQUAL** | `(unique, 0x1000006e, 1)` | `(unique, 0x1000006a, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x7f06bb` | **CBRANCH** | `` | `(ram, 0x7f06ca, 1), (unique, 0x1000006e, 1)` | Conditional branch based on boolean condition |
| 188 | `0x7f06bb` | **MULTIEQUAL** | `(unique, 0x1000006a, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x7f06bb` | **MULTIEQUAL** | `(unique, 0x1000006f, 4)` | `(ram, 0xc9796c, 4), (ram, 0xc9796c, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x7f06bb` | **MULTIEQUAL** | `(unique, 0x10000073, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x7f06bd` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(unique, 0x1000006a, 4), (const, 0x4, 4)` | Integer addition |
| 192 | `0x7f06bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 193 | `0x7f06bd` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(unique, 0x1000006f, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7f06bd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000073, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7f06bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x7f06c0` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x1000006a, 4), (const, 0x9c, 4)` | Integer addition |
| 197 | `0x7f06c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 198 | `0x7f06c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x7f06d6` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(unique, 0x1000006f, 4), (unique, 0x10000073, 4)` | Integer addition |
| 200 | `0x7f06d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 201 | `0x7f06d6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x7f06da` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x10000073, 4), (const, 0x148, 4)` | Integer addition |
| 203 | `0x7f06da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 204 | `0x7f06da` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 205 | `0x7f06da` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(unique, 0x1000006f, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7f06da` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000073, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7f06da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x7f06e3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x7f06e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 210 | `0x7f06e9` | **COPY** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4)` | Direct copy/assignment of a value |
| 211 | `0x7f06e9` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |