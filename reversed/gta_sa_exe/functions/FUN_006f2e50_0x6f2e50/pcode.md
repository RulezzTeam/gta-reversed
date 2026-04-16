# P-code Listing: `FUN_006f2e50`

> **Function:** `FUN_006f2e50` | **Entry:** `0x6f2e50` | **Total ops:** 112

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined2 | undefined2 | — |
| undefined1 | undefined1 | — |
| int | int | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f2e5d` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1 | `0x6f2e5d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x6f2e6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 3 | `0x6f2e6c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6f2e6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x6f2e70` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 6 | `0x6f2e70` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x6f2e7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 8 | `0x6f2e7f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6f2e7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x6f2e83` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 11 | `0x6f2e83` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x6f2e92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 13 | `0x6f2e92` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6f2e92` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x6f2e96` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 16 | `0x6f2e96` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x6f2e9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000066, 4), (register, 0x...` | Store value to memory address |
| 18 | `0x6f2e9b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6f2e9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6f2e9b` | **CAST** | `(unique, 0x10000066, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x6f2ea3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0x14, 2)` | Store value to memory address |
| 22 | `0x6f2ea3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x6f2eab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x6f2eb1` | **CBRANCH** | `` | `(ram, 0x6f2eb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6f2eb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006e, 4), (register, 0x...` | Store value to memory address |
| 26 | `0x6f2eb3` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0x18, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 27 | `0x6f2eb3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6f2eb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6f2eb3` | **CAST** | `(unique, 0x1000006e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6f2eb6` | **BRANCH** | `` | `(ram, 0x6f2ebb, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x6f2eb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006a, 4), (const, 0xff, 1)` | Store value to memory address |
| 32 | `0x6f2eb8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6f2eb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6f2eb8` | **CAST** | `(unique, 0x1000006a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6f2ebb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x6f2ec0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x6f2ec4` | **CBRANCH** | `` | `(ram, 0x6f2ecb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x6f2ec6` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x1000007a, 4), (const, 0x3, 4)` | Integer addition |
| 39 | `0x6f2ec6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 40 | `0x6f2ec6` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0x1c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 41 | `0x6f2ec6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6f2ec6` | **CAST** | `(unique, 0x1000007a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 43 | `0x6f2ec6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6f2ec9` | **BRANCH** | `` | `(ram, 0x6f2ece, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x6f2ecb` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x10000072, 4), (const, 0x3, 4)` | Integer addition |
| 46 | `0x6f2ecb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 47 | `0x6f2ecb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6f2ecb` | **CAST** | `(unique, 0x10000072, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 49 | `0x6f2ecb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x6f2ece` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x6f2edb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x2c, 2)` | Store value to memory address |
| 52 | `0x6f2edb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6f2edb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x6f2ee3` | **INT_AND** | `(register, 0x0, 1)` | `(stack, 0x38, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 55 | `0x6f2ee5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000082, 4), (stack, 0x28, 1)` | Store value to memory address |
| 56 | `0x6f2ee5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6f2ee5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6f2ee5` | **CAST** | `(unique, 0x10000082, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x6f2eec` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000086, 4), (const, 0xb, 4)` | Integer addition |
| 60 | `0x6f2eec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x24, 1)` | Store value to memory address |
| 61 | `0x6f2eec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6f2eec` | **CAST** | `(unique, 0x10000086, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 63 | `0x6f2eec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x6f2ef4` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 65 | `0x6f2ef7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x30, 2)` | Store value to memory address |
| 66 | `0x6f2ef7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6f2ef7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x6f2efb` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x1000008e, 4), (const, 0xd, 4)` | Integer addition |
| 69 | `0x6f2efb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x6f2efb` | **CAST** | `(unique, 0x1000008e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 71 | `0x6f2efb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x6f2efe` | **INT_AND** | `(register, 0x8, 1)` | `(stack, 0x20, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 73 | `0x6f2f01` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 74 | `0x6f2f03` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 75 | `0x6f2f05` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xe5, 1)` | Bitwise AND |
| | | | | | |
| 76 | `0x6f2f08` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 77 | `0x6f2f0a` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000096, 4), (const, 0xd, 4)` | Integer addition |
| 78 | `0x6f2f0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 79 | `0x6f2f0a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6f2f0a` | **CAST** | `(unique, 0x10000096, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 81 | `0x6f2f0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x6f2f0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 83 | `0x6f2f0d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6f2f0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6f2f0d` | **COPY** | `(unique, 0x10000062, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x6f2f19` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x1000002d, 1)` | Bitwise OR |
| 87 | `0x6f2f19` | **INT_AND** | `(unique, 0x1000002d, 1)` | `(unique, 0x17000, 1), (const, 0xe4, 1)` | Bitwise AND |
| | | | | | |
| 88 | `0x6f2f1b` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0x1000009e, 4), (const, 0xd, 4)` | Integer addition |
| 89 | `0x6f2f1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 90 | `0x6f2f1b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6f2f1b` | **CAST** | `(unique, 0x1000009e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 92 | `0x6f2f1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x6f2f22` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000062, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 94 | `0x6f2f23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a6, 4), (register, 0x...` | Store value to memory address |
| 95 | `0x6f2f23` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6f2f23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6f2f23` | **CAST** | `(unique, 0x100000a6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x6f2f26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 99 | `0x6f2f26` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6f2f26` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x6f2f2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000aa, 4), (stack, 0x34, 1)` | Store value to memory address |
| 102 | `0x6f2f2c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6f2f2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x6f2f2c` | **CAST** | `(unique, 0x100000aa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x6f2f2f` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000ae, 4), (const, 0x1d, 4)` | Integer addition |
| 106 | `0x6f2f2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 107 | `0x6f2f2f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6f2f2f` | **CAST** | `(unique, 0x100000ae, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 109 | `0x6f2f2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x6f2f34` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 111 | `0x6f2f34` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **LOAD** | Load value from memory address |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |