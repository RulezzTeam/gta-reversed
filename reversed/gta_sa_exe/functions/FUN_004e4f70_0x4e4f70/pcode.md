# P-code Listing: `FUN_004e4f70`

> **Function:** `FUN_004e4f70` | **Entry:** `0x4e4f70` | **Total ops:** 224

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156d7a0` | `0x4076a0` | — | [method.md](../thunk_FUN_0156d7a0_0x4076a0/method.md) | No |
| `FUN_004e4950` | `0x4e4950` | — | [method.md](../FUN_004e4950_0x4e4950/method.md) | No |
| `FUN_004e4400` | `0x4e4400` | — | [method.md](../FUN_004e4400_0x4e4400/method.md) | No |
| `thunk_FUN_00401a99` | `0x4d9e10` | — | [method.md](../thunk_FUN_00401a99_0x4d9e10/method.md) | No |
| `FUN_004e4840` | `0x4e4840` | — | [method.md](../FUN_004e4840_0x4e4840/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 | undefined1 | — |
| short | short | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e4f73` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 1 | `0x4e4f73` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4e4f73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4e4f79` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4e4f7b` | **CBRANCH** | `` | `(ram, 0x4e50d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4e4f86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb613e6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x4e4f88` | **CBRANCH** | `` | `(ram, 0x4e50d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4e4f93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x4e4f95` | **CBRANCH** | `` | `(ram, 0x4e50d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4e4f9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x35, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x4e4fa0` | **CBRANCH** | `` | `(ram, 0x4e50d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4e4fa6` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(register, 0x4, 4), (const, 0x99, 4)` | Integer addition |
| 12 | `0x4e4fa6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x4e4fa6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4e4fac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x4e4fae` | **CBRANCH** | `` | `(ram, 0x4e4fbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4e4fb4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x4e4fb6` | **CBRANCH** | `` | `(ram, 0x4e50d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4e4fbc` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 19 | `0x4e4fbc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x4e4fbc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4e4fc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x4e4fc4` | **CBRANCH** | `` | `(ram, 0x4e50d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4e4fca` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4076a0, 8)` | Direct function call |
| 24 | `0x4e4fca` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4e4fca` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4e4fca` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4e4fca` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4e4fca` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x4e4fcf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x4e4fd1` | **CBRANCH** | `` | `(ram, 0x4e50d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4e4fd7` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(register, 0x4, 4), (const, 0x92, 4)` | Integer addition |
| 32 | `0x4e4fd7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x4e4fd7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 34 | `0x4e4fd7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4e4fe0` | **CBRANCH** | `` | `(ram, 0x4e5000, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4e4fe7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb613e5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x4e4fe9` | **CBRANCH** | `` | `(ram, 0x4e4ff9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x4e4feb` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 39 | `0x4e4feb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x4e4feb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4e4ff1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x4e4ff3` | **CBRANCH** | `` | `(ram, 0x4e50d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x4e4ff9` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x4e4ffe` | **BRANCH** | `` | `(ram, 0x4e501c, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x4e5002` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4e4950, 8)` | Direct function call |
| 46 | `0x4e5002` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4e5002` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4e5002` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4e5002` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4e5002` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x4e5009` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 52 | `0x4e500c` | **CBRANCH** | `` | `(ram, 0x4e50d7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4e5016` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x4, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 54 | `0x4e5016` | **CBRANCH** | `` | `(ram, 0x4e50d7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4e501c` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4e501c` | **MULTIEQUAL** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (ram, 0x8c80e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x4e501c` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x4e501c` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x4e501c` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x4e501c` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x4e5023` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e4400, 8), (stack, 0x8, 4)` | Direct function call |
| 62 | `0x4e5023` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4e5023` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4e5023` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4e5023` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4e5023` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x4e5028` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x4e502a` | **CBRANCH** | `` | `(ram, 0x4e50d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x4e5036` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(ram, 0xbd00f8, 4), (const, 0x35, 4)` | Integer addition |
| 70 | `0x4e5036` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x4e5036` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 72 | `0x4e5036` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x4e5046` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(register, 0x4, 4), (const, 0x9b, 4)` | Integer addition |
| 74 | `0x4e5046` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 1)` | Store value to memory address |
| 75 | `0x4e5046` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4e5046` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4e5046` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4e5046` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4e5046` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4e5046` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x4e504c` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 82 | `0x4e504c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x4e504c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4e504f` | **INT2FLOAT** | `(unique, 0x10000039, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 85 | `0x4e5053` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 86 | `0x4e5053` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 1)` | Store value to memory address |
| 87 | `0x4e5053` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4e5053` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4e5053` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4e5053` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4e5053` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4e5053` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4e5059` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 94 | `0x4e5059` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 95 | `0x4e5059` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4e5059` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4e5059` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4e5059` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4e5059` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4e5059` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x4e505f` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 102 | `0x4e505f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 103 | `0x4e505f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x4e5065` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x4e5067` | **CBRANCH** | `` | `(ram, 0x4e508b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x4e5069` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 107 | `0x4e5069` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 108 | `0x4e5069` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x4e506f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 110 | `0x4e506f` | **INT_AND** | `(unique, 0x1000003d, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 111 | `0x4e5072` | **CBRANCH** | `` | `(ram, 0x4e508b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x4e5074` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9e10, 8)` | Direct function call |
| 113 | `0x4e5074` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4e5074` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4e5074` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4e5074` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4e5074` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x4e5079` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 119 | `0x4e5079` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x4e5079` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x4e507c` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 122 | `0x4e507c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x4e507c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 124 | `0x4e507c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x4e5082` | **CBRANCH** | `` | `(ram, 0x4e508b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x4e5084` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(register, 0x4, 4), (const, 0x9b, 4)` | Integer addition |
| 127 | `0x4e5084` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 128 | `0x4e5084` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4e5084` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4e5084` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4e5084` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4e5084` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4e5084` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x4e508b` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(register, 0x4, 4), (const, 0x92, 4)` | Integer addition |
| 135 | `0x4e508b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 136 | `0x4e508b` | **MULTIEQUAL** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (ram, 0x8c80e8, 4), (ram, 0x8c80e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x4e508b` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1), (ram, 0xb613e5, 1...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x4e508b` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1), (ram, 0xb613e6, 1...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x4e508b` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x4e508b` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x4e508b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x4e5092` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x4e5096` | **CBRANCH** | `` | `(ram, 0x4e50aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x4e509e` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 145 | `0x4e509e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 146 | `0x4e509e` | **FLOAT_ADD** | `(unique, 0x10000062, 4)` | `(ram, 0x8c80e8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 147 | `0x4e509e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x4e50a4` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 149 | `0x4e50a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 150 | `0x4e50a4` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4e50a4` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4e50a4` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4e50a4` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4e50a4` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4e50a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x4e50aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 157 | `0x4e50aa` | **MULTIEQUAL** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (ram, 0x8c80e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x4e50aa` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x4e50aa` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x4e50aa` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x4e50aa` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x4e50ae` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 163 | `0x4e50ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 2)` | Store value to memory address |
| 164 | `0x4e50ae` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4e50ae` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4e50ae` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4e50ae` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4e50ae` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4e50ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x4e50b5` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 171 | `0x4e50b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 172 | `0x4e50b5` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4e50b5` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4e50b5` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4e50b5` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4e50b5` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4e50b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x4e50bc` | **CBRANCH** | `` | `(ram, 0x4e50c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x4e50be` | **COPY** | `(ram, 0xb613e5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x4e50c5` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x4e50c9` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 182 | `0x4e50c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 183 | `0x4e50c9` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4e50c9` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4e50c9` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4e50c9` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4e50c9` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4e50c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x4e50d2` | **CALL** | `` | `(ram, 0x4e4840, 8), (const, 0x0, 4)` | Direct function call |
| 190 | `0x4e50d2` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4e50d2` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4e50d2` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4e50d2` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4e50d2` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x4e50d8` | **MULTIEQUAL** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (ram, 0x8c80e8, 4), (ram, 0x8c80e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x4e50d8` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1), (ram, 0xb613e5, 1...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x4e50d8` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1), (ram, 0xb613e6, 1...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4e50d8` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x4e50d8` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x4e50d9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 201 | `0x4e50d9` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 202 | `0x4e50d9` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 203 | `0x4e50d9` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 204 | `0x4e50d9` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 205 | `0x4e50d9` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 206 | `0x4e50d9` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 207 | `0x4e50d9` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 208 | `0x4e50d9` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 209 | `0x4e50d9` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 210 | `0x4e50d9` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 211 | `0x4e50d9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 212 | `0x4e50d9` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 213 | `0x4e50d9` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 214 | `0x4e50d9` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 215 | `0x4e50d9` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 216 | `0x4e50d9` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 217 | `0x4e50d9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 218 | `0x4e50d9` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 219 | `0x4e50d9` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 220 | `0x4e50d9` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 221 | `0x4e50d9` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 222 | `0x4e50d9` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 223 | `0x4e50d9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INT2FLOAT** | P-code operation |
| **INT_AND** | Bitwise AND |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |