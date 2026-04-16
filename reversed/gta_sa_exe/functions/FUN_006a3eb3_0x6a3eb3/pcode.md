# P-code Listing: `FUN_006a3eb3`

> **Function:** `FUN_006a3eb3` | **Entry:** `0x6a3eb3` | **Total ops:** 207

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00609560` | `0x609560` | — | [method.md](../FUN_00609560_0x609560/method.md) | No |
| `FUN_004aa3f0` | `0x4aa3f0` | — | [method.md](../FUN_004aa3f0_0x4aa3f0/method.md) | No |
| `FUN_0053ff90` | `0x53ff90` | — | [method.md](../FUN_0053ff90_0x53ff90/method.md) | No |
| `FUN_0053fdd0` | `0x53fdd0` | — | [method.md](../FUN_0053fdd0_0x53fdd0/method.md) | No |
| `FUN_0053fe10` | `0x53fe10` | — | [method.md](../FUN_0053fe10_0x53fe10/method.md) | No |
| `FUN_0053fe70` | `0x53fe70` | — | [method.md](../FUN_0053fe70_0x53fe70/method.md) | No |
| `FUN_006d3630` | `0x6d3630` | — | [method.md](../FUN_006d3630_0x6d3630/method.md) | No |
| `FUN_006a3bd0` | `0x6a3bd0` | — | [method.md](../FUN_006a3bd0_0x6a3bd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| char | char | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a3eb3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 1 | `0x6a3eb3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x6a3eb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x6a3eba` | **CBRANCH** | `` | `(ram, 0x6a3ec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6a3ec2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x609560, 8)` | Direct function call |
| 5 | `0x6a3ec2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x6a3ec9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x6a3ec9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x6a3ecd` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 9 | `0x6a3ecf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0xc, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 10 | `0x6a3ecf` | **CBRANCH** | `` | `(ram, 0x6a3f22, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6a3ed1` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(register, 0x18, 4), (const, 0x38c, 4)` | Integer addition |
| 12 | `0x6a3ed1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x6a3ed1` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x80000, 4)` | Bitwise OR |
| 14 | `0x6a3ed1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 15 | `0x6a3ed1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6a3ed1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x6a3edb` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(register, 0x18, 4), (const, 0x8a4, 4)` | Integer addition |
| 18 | `0x6a3edb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 19 | `0x6a3edb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6a3edb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x6a3ee5` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(register, 0x18, 4), (const, 0x48a, 4)` | Integer addition |
| 22 | `0x6a3ee5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 23 | `0x6a3ee5` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(stack, 0xc, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x6a3ee5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6a3ee5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x6a3ee5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x6a3eeb` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(register, 0x18, 4), (const, 0x978, 4)` | Integer addition |
| 28 | `0x6a3eeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x6a3eeb` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x6a3eeb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x6a3ef1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x6a3ef3` | **CBRANCH** | `` | `(ram, 0x6a3f04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x6a3ef5` | **CALL** | `` | `(ram, 0x4aa3f0, 8)` | Direct function call |
| 34 | `0x6a3ef5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x6a3efa` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(register, 0x18, 4), (const, 0x978, 4)` | Integer addition |
| 36 | `0x6a3efa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x6a3efa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6a3efa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x6a3f04` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(register, 0x18, 4), (const, 0x97c, 4)` | Integer addition |
| 40 | `0x6a3f04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x6a3f04` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x6a3f04` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x6a3f0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x6a3f0c` | **CBRANCH** | `` | `(ram, 0x6a3f1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x6a3f0e` | **CALL** | `` | `(ram, 0x4aa3f0, 8)` | Direct function call |
| 46 | `0x6a3f0e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x6a3f13` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(register, 0x18, 4), (const, 0x97c, 4)` | Integer addition |
| 48 | `0x6a3f13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x6a3f13` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6a3f13` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6a3f1d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x6a3f1f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 53 | `0x6a3f1f` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x6a3f22` | **CBRANCH** | `` | `(ram, 0x6a3f41, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x6a3f24` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(register, 0x18, 4), (const, 0x38c, 4)` | Integer addition |
| 56 | `0x6a3f24` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x6a3f24` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfff7ffff, 4)` | Bitwise AND |
| 58 | `0x6a3f24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 59 | `0x6a3f24` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6a3f24` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x6a3f2e` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(register, 0x18, 4), (const, 0x8a4, 4)` | Integer addition |
| 62 | `0x6a3f2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 63 | `0x6a3f2e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6a3f2e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6a3f38` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(register, 0x18, 4), (const, 0x48a, 4)` | Integer addition |
| 66 | `0x6a3f38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x6a3f38` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6a3f38` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x6a3f3f` | **BRANCH** | `` | `(ram, 0x6a3eeb, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x6a3f41` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(register, 0x18, 4), (const, 0x8a4, 4)` | Integer addition |
| 71 | `0x6a3f41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 72 | `0x6a3f41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f800000, 4)` | Integer inequality comparison (!=) |
| 73 | `0x6a3f41` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6a3f4b` | **CBRANCH** | `` | `(ram, 0x6a3fc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x6a3f4d` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x18, 4), (const, 0x48a, 4)` | Integer addition |
| 76 | `0x6a3f4d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x6a3f4d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x6a3f55` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 79 | `0x6a3f55` | **CBRANCH** | `` | `(ram, 0x6a3fc0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x6a3f57` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x18, 4), (const, 0x36, 4)` | Integer addition |
| 81 | `0x6a3f57` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x6a3f57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x6a3f5a` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 84 | `0x6a3f5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x18, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x6a3f5e` | **CBRANCH** | `` | `(ram, 0x6a3fa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x6a3f60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x6a3f62` | **CBRANCH** | `` | `(ram, 0x6a3eeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x6a3f66` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53ff90, 8)` | Direct function call |
| 89 | `0x6a3f66` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x6a3f6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x6a3f6e` | **CBRANCH** | `` | `(ram, 0x6a3eeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x6a3f76` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x53fdd0, 8)` | Direct function call |
| 93 | `0x6a3f76` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x6a3f7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x6a3f7d` | **CBRANCH** | `` | `(ram, 0x6a3eeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x6a3f85` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x53fe10, 8)` | Direct function call |
| 97 | `0x6a3f85` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x6a3f8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x6a3f8c` | **CBRANCH** | `` | `(ram, 0x6a3eeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x6a3f94` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x53fe70, 8)` | Direct function call |
| 101 | `0x6a3f94` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x6a3f99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x6a3f9b` | **CBRANCH** | `` | `(ram, 0x6a3eeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x6a3fa1` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x18, 4), (const, 0x48a, 4)` | Integer addition |
| 105 | `0x6a3fa1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 106 | `0x6a3fa1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x6a3fa1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x6a3fa9` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(register, 0x18, 4), (const, 0x8a4, 4)` | Integer addition |
| 109 | `0x6a3fa9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xb58637b...` | Store value to memory address |
| 110 | `0x6a3fa9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6a3fa9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x6a3fb3` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x64, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 113 | `0x6a3fb3` | **CBRANCH** | `` | `(ram, 0x6a3eeb, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x6a3fb9` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 115 | `0x6a3fbb` | **BRANCH** | `` | `(ram, 0x6a3ee5, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x6a3fc0` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(register, 0x18, 4), (const, 0x8a4, 4)` | Integer addition |
| 117 | `0x6a3fc0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 118 | `0x6a3fc0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x6a3fc6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 120 | `0x6a3fd1` | **CBRANCH** | `` | `(ram, 0x6a4075, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x6a3fdd` | **FLOAT_MULT** | `(unique, 0x100000fb, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x6a3fe3` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(register, 0x18, 4), (const, 0x8a4, 4)` | Integer addition |
| 123 | `0x6a3fe3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 124 | `0x6a3fe3` | **FLOAT_SUB** | `(unique, 0x100000ff, 4)` | `(unique, 0xa900, 4), (unique, 0x100000fb, 4)` | Floating-point subtraction |
| 125 | `0x6a3fe3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x6a3fe9` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(register, 0x18, 4), (const, 0x8a4, 4)` | Integer addition |
| 127 | `0x6a3fe9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 128 | `0x6a3fe9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6a3fe9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x6a3fef` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000ff, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| | | | | | |
| 131 | `0x6a3ffa` | **CBRANCH** | `` | `(ram, 0x6a402d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x6a3ffc` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(register, 0x18, 4), (const, 0x48a, 4)` | Integer addition |
| 133 | `0x6a3ffc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x6a3ffc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x6a4002` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x6a4004` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(register, 0x18, 4), (const, 0x8a4, 4)` | Integer addition |
| 137 | `0x6a4004` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x358637b...` | Store value to memory address |
| 138 | `0x6a4004` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6a4004` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x6a400e` | **CBRANCH** | `` | `(ram, 0x6a402d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x6a4010` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(register, 0x18, 4), (const, 0x38c, 4)` | Integer addition |
| 142 | `0x6a4010` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 143 | `0x6a4010` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfff7ffff, 4)` | Bitwise AND |
| 144 | `0x6a4010` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 145 | `0x6a4010` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6a4010` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x6a401e` | **CALL** | `` | `(ram, 0x6d3630, 8), (const, 0xf, 4)` | Direct function call |
| 148 | `0x6a401e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x6a4023` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(register, 0x18, 4), (const, 0x8a4, 4)` | Integer addition |
| 150 | `0x6a4023` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 151 | `0x6a4023` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6a4023` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x6a402d` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(register, 0x18, 4), (const, 0x49c, 4)` | Integer addition |
| 154 | `0x6a402d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 155 | `0x6a402d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x6a402d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x6a403b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 158 | `0x6a403e` | **CBRANCH** | `` | `(ram, 0x6a4064, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x6a4040` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(register, 0x18, 4), (const, 0x49c, 4)` | Integer addition |
| 160 | `0x6a4040` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 161 | `0x6a4040` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x6a4047` | **FLOAT_ABS** | `(unique, 0x10000083, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 163 | `0x6a404b` | **FLOAT_MULT** | `(unique, 0x10000087, 4)` | `(unique, 0x10000083, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x6a4051` | **FLOAT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x10000087, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 165 | `0x6a405a` | **CALL** | `` | `(ram, 0x6a3bd0, 8), (unique, 0x1000008b, 4)` | Direct function call |
| 166 | `0x6a405a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x6a4061` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 168 | `0x6a4061` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x6a406b` | **CALL** | `` | `(ram, 0x6a3bd0, 8), (const, 0x3f000000, 4)` | Direct function call |
| 170 | `0x6a406b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x6a4072` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 172 | `0x6a4072` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x6a407b` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(register, 0x18, 4), (const, 0x49c, 4)` | Integer addition |
| 174 | `0x6a407b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 175 | `0x6a407b` | **FLOAT_SUB** | `(unique, 0x10000116, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 176 | `0x6a407b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x6a408b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000116, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| | | | | | |
| 178 | `0x6a408e` | **CBRANCH** | `` | `(ram, 0x6a4098, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x6a4092` | **COPY** | `(unique, 0x1000013e, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x6a4098` | **MULTIEQUAL** | `(unique, 0x1000011a, 4)` | `(unique, 0x10000116, 4), (unique, 0x1000013e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x6a409e` | **FLOAT_MULT** | `(unique, 0x10000132, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x6a40a4` | **FLOAT_MULT** | `(unique, 0x10000122, 4)` | `(unique, 0x10000132, 4), (unique, 0x1000011a, 4)` | Floating-point multiplication |
| | | | | | |
| 183 | `0x6a40a6` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(register, 0x18, 4), (const, 0x8a4, 4)` | Integer addition |
| 184 | `0x6a40a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 185 | `0x6a40a6` | **FLOAT_ADD** | `(unique, 0x10000126, 4)` | `(unique, 0x10000122, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 186 | `0x6a40a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x6a40ac` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(register, 0x18, 4), (const, 0x8a4, 4)` | Integer addition |
| 188 | `0x6a40ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 189 | `0x6a40ac` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6a40ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x6a40ba` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000126, 4)` | Floating-point less-than |
| | | | | | |
| 192 | `0x6a40bd` | **CBRANCH** | `` | `(ram, 0x6a40c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x6a40bf` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(register, 0x18, 4), (const, 0x8a4, 4)` | Integer addition |
| 194 | `0x6a40bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 195 | `0x6a40bf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6a40bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x6a40c9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x6a40d0` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(register, 0x18, 4), (const, 0x8a4, 4)` | Integer addition |
| 199 | `0x6a40d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 200 | `0x6a40d0` | **FLOAT_SUB** | `(unique, 0x100000b3, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 201 | `0x6a40d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x6a40d8` | **FLOAT_MULT** | `(unique, 0x100000b7, 4)` | `(unique, 0x100000b3, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 203 | `0x6a40e1` | **CALL** | `` | `(ram, 0x6a3bd0, 8), (unique, 0x100000b7, 4)` | Direct function call |
| 204 | `0x6a40e1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x6a40e8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 206 | `0x6a40e8` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_ADD** | Floating-point addition |