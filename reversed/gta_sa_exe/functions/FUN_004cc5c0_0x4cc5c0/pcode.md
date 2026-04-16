# P-code Listing: `FUN_004cc5c0`

> **Function:** `FUN_004cc5c0` | **Entry:** `0x4cc5c0` | **Total ops:** 617

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004cbde0` | `0x4cbde0` | — | [method.md](../FUN_004cbde0_0x4cbde0/method.md) | No |
| `FUN_004cbe80` | `0x4cbe80` | — | [method.md](../FUN_004cbe80_0x4cbe80/method.md) | No |
| `thunk_FUN_004cbf8a` | `0x4cbf80` | — | [method.md](../thunk_FUN_004cbf8a_0x4cbf80/method.md) | No |
| `FUN_004cbe20` | `0x4cbe20` | — | [method.md](../FUN_004cbe20_0x4cbe20/method.md) | No |
| `FUN_004cbfd0` | `0x4cbfd0` | — | [method.md](../FUN_004cbfd0_0x4cbfd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 | undefined1 | — |
| uint | uint | — |
| byte | byte | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cc5c5` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x10000036, 1), (const, 0x7, 1)` | Bitwise AND |
| 1 | `0x4cc5c5` | **SUBPIECE** | `(unique, 0x10000036, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x4cc5c9` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer addition |
| 3 | `0x4cc5c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 4 | `0x4cc5c9` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4cc5c9` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4cc5c9` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4cc5c9` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4cc5c9` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4cc5c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4cc5d3` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x10000036, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 11 | `0x4cc5d6` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0xff00, 4)` | Bitwise AND |
| | | | | | |
| 12 | `0x4cc5df` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(register, 0x1c, 4), (const, 0x21, 4)` | Integer addition |
| 13 | `0x4cc5df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 14 | `0x4cc5df` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4cc5df` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4cc5df` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4cc5df` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4cc5df` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4cc5df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4cc5e8` | **BRANCHIND** | `` | `(register, 0x0, 1)` | Indirect (computed) branch; target from registe... |
| 21 | `0x4cc5e8` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000118, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 22 | `0x4cc5e8` | **INT_RIGHT** | `(unique, 0x10000118, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 23 | `0x4cc5f1` | **INT_AND** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0xf00, 4)` | Bitwise AND |
| 24 | `0x4cc5f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x4cc5f7` | **CBRANCH** | `` | `(ram, 0x4cc69c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4cc5fd` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x0, 4), (const, 0x2000, 4)` | Bitwise AND |
| 27 | `0x4cc5fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x4cc603` | **CBRANCH** | `` | `(ram, 0x4cc644, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4cc607` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbde0, 8), (const, 0x29, 4)` | Direct function call |
| 30 | `0x4cc607` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4cc607` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4cc607` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4cc607` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4cc607` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x4cc60f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x4cc611` | **CBRANCH** | `` | `(ram, 0x4cc945, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x4cc61c` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 38 | `0x4cc61e` | **CBRANCH** | `` | `(ram, 0x4cc632, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4cc620` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x500, 4)` | Bitwise OR |
| | | | | | |
| 40 | `0x4cc626` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 41 | `0x4cc626` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 4)` | Store value to memory address |
| 42 | `0x4cc626` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4cc626` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4cc626` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4cc626` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4cc626` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4cc626` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4cc62d` | **BRANCH** | `` | `(ram, 0x4cc73f, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x4cc632` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x600, 4)` | Bitwise OR |
| | | | | | |
| 50 | `0x4cc638` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 51 | `0x4cc638` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 4)` | Store value to memory address |
| 52 | `0x4cc638` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4cc638` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4cc638` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4cc638` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4cc638` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4cc638` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x4cc63f` | **BRANCH** | `` | `(ram, 0x4cc73f, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x4cc650` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0xc9bef4, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 60 | `0x4cc650` | **CBRANCH** | `` | `(ram, 0x4cc680, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4cc654` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbde0, 8), (const, 0x15, 4)` | Direct function call |
| 62 | `0x4cc654` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4cc654` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4cc654` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4cc654` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4cc654` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x4cc65c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x4cc65e` | **CBRANCH** | `` | `(ram, 0x4cc680, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x4cc660` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x500, 4)` | Bitwise OR |
| | | | | | |
| 70 | `0x4cc666` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 71 | `0x4cc666` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x20, 4)` | Store value to memory address |
| 72 | `0x4cc666` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4cc666` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4cc666` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4cc666` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4cc666` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4cc666` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x4cc66d` | **BRANCH** | `` | `(ram, 0x4cc73f, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x4cc672` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x100, 4)` | Bitwise OR |
| | | | | | |
| 80 | `0x4cc678` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 81 | `0x4cc678` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x10, 4)` | Store value to memory address |
| 82 | `0x4cc678` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4cc678` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4cc678` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4cc678` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4cc678` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4cc678` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4cc67b` | **BRANCH** | `` | `(ram, 0x4cc73f, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x4cc680` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x4cc680` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x4cc680` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x4cc680` | **MULTIEQUAL** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (ram, 0xc9bf3c, 1)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x4cc680` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x4cc682` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbde0, 8), (const, 0x1a, 4)` | Direct function call |
| 95 | `0x4cc682` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4cc682` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4cc682` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4cc682` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4cc682` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x4cc68a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x4cc68c` | **CBRANCH** | `` | `(ram, 0x4cc672, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x4cc68e` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x300, 4)` | Bitwise OR |
| | | | | | |
| 103 | `0x4cc694` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 104 | `0x4cc694` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x10, 4)` | Store value to memory address |
| 105 | `0x4cc694` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4cc694` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4cc694` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4cc694` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4cc694` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4cc694` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x4cc697` | **BRANCH** | `` | `(ram, 0x4cc73f, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x4cc69c` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x0, 4), (const, 0x4000, 4)` | Bitwise AND |
| 113 | `0x4cc69c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x4cc6a2` | **CBRANCH** | `` | `(ram, 0x4cc945, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x4cc6a8` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x0, 4), (const, 0x2000, 4)` | Bitwise AND |
| 116 | `0x4cc6a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x4cc6ae` | **CBRANCH** | `` | `(ram, 0x4cc6ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x4cc6b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbde0, 8), (const, 0x29, 4)` | Direct function call |
| 119 | `0x4cc6b2` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4cc6b2` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4cc6b2` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4cc6b2` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4cc6b2` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x4cc6ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x4cc6bc` | **CBRANCH** | `` | `(ram, 0x4cc945, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x4cc6c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x600, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x4cc6c8` | **CBRANCH** | `` | `(ram, 0x4cc6e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x4cc6ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x500, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x4cc6d0` | **CBRANCH** | `` | `(ram, 0x4cc945, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x4cc6db` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (ram, 0xc9bf3c, 1)` | Signed integer less-than (<) |
| | | | | | |
| 131 | `0x4cc6dd` | **CBRANCH** | `` | `(ram, 0x4cc945, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x4cc6e3` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 133 | `0x4cc6e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 4)` | Store value to memory address |
| 134 | `0x4cc6e3` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4cc6e3` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4cc6e3` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4cc6e3` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4cc6e3` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4cc6e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x4cc6ea` | **BRANCH** | `` | `(ram, 0x4cc73f, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x4cc6ee` | **INT_RIGHT** | `(register, 0x14, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 142 | `0x4cc6f1` | **INT_AND** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 143 | `0x4cc6f4` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 144 | `0x4cc6f7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ee, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 145 | `0x4cc6f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000185, 4)` | Load value from memory address |
| 146 | `0x4cc6f7` | **PTRSUB** | `(unique, 0x100000ee, 4)` | `(const, 0x0, 4), (const, 0x85c670, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x4cc6f7` | **CAST** | `(unique, 0x10000185, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x4cc700` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x46, 4)` | Signed integer less-than (<) |
| 149 | `0x4cc700` | **CBRANCH** | `` | `(ram, 0x4cc724, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x4cc705` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x50, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 151 | `0x4cc705` | **CBRANCH** | `` | `(ram, 0x4cc724, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x4cc708` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbe80, 8), (unique, 0x17200, 4)` | Direct function call |
| 153 | `0x4cc708` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4cc708` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4cc708` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4cc708` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4cc708` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x4cc710` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x4cc712` | **CBRANCH** | `` | `(ram, 0x4cc945, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x4cc718` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f6, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 161 | `0x4cc718` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 162 | `0x4cc718` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x1000018e, 1)` | Zero-extend integer to a larger bit-width |
| 163 | `0x4cc718` | **PTRSUB** | `(unique, 0x100000f6, 4)` | `(const, 0x0, 4), (const, 0x85c674, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x4cc718` | **CAST** | `(unique, 0x1000018e, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x4cc71f` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 166 | `0x4cc71f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 167 | `0x4cc71f` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4cc71f` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4cc71f` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4cc71f` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4cc71f` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4cc71f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x4cc722` | **BRANCH** | `` | `(ram, 0x4cc73f, 1)` | Unconditional jump to target address |
| | | | | | |
| 174 | `0x4cc725` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbde0, 8), (unique, 0x17200, 4)` | Direct function call |
| 175 | `0x4cc725` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4cc725` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4cc725` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4cc725` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4cc725` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x4cc72d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x4cc72f` | **CBRANCH** | `` | `(ram, 0x4cc945, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x4cc735` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000fa, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 183 | `0x4cc735` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 184 | `0x4cc735` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000189, 1)` | Zero-extend integer to a larger bit-width |
| 185 | `0x4cc735` | **PTRSUB** | `(unique, 0x100000fa, 4)` | `(const, 0x0, 4), (const, 0x85c674, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0x4cc735` | **CAST** | `(unique, 0x10000189, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x4cc73c` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 188 | `0x4cc73c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 189 | `0x4cc73c` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4cc73c` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4cc73c` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4cc73c` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4cc73c` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4cc73c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x4cc73f` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x18, 4), (const, 0x2000, 4)` | Bitwise AND |
| 196 | `0x4cc73f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 197 | `0x4cc73f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4cc73f` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x4cc73f` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x4cc73f` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4), (ram, 0xc9befc, 4...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x4cc73f` | **MULTIEQUAL** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (ram, 0xc9bf3c, 1), (ram, 0xc9bf3c, 1...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x4cc73f` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4), (ram, 0xc9c048, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x4cc745` | **CBRANCH** | `` | `(ram, 0x4cc934, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x4cc74b` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0x9000, 4)` | Bitwise AND |
| | | | | | |
| 205 | `0x4cc751` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x9000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 206 | `0x4cc757` | **CBRANCH** | `` | `(ram, 0x4cc934, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x4cc75f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 208 | `0x4cc762` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 209 | `0x4cc765` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 210 | `0x4cc765` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ea, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 211 | `0x4cc765` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ab, 4)` | Load value from memory address |
| 212 | `0x4cc765` | **PTRSUB** | `(unique, 0x100000ea, 4)` | `(const, 0x0, 4), (const, 0x85c670, 4)` | Pointer subtraction or struct field offset access |
| 213 | `0x4cc765` | **CAST** | `(unique, 0x100001ab, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x4cc76d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbf80, 8), (unique, 0x17200, 4)` | Direct function call |
| 215 | `0x4cc76d` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4cc76d` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4cc76d` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4cc76d` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4cc76d` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x4cc775` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 221 | `0x4cc777` | **CBRANCH** | `` | `(ram, 0x4cc934, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x4cc782` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xa, 4)` | Integer addition |
| 223 | `0x4cc782` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 224 | `0x4cc782` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 225 | `0x4cc782` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x4cc786` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf1, 1)` | Bitwise AND |
| | | | | | |
| 227 | `0x4cc789` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 228 | `0x4cc78c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xa, 4)` | Integer addition |
| 229 | `0x4cc78c` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 230 | `0x4cc78c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 231 | `0x4cc78c` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4cc78c` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4cc78c` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4cc78c` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4cc78c` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4cc78c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x4cc797` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(register, 0x1c, 4), (const, 0x23, 4)` | Integer addition |
| 238 | `0x4cc797` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 239 | `0x4cc797` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000011c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 240 | `0x4cc797` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4cc797` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4cc797` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4cc797` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4cc797` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4cc797` | **INT_RIGHT** | `(unique, 0x1000011c, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 246 | `0x4cc797` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x4cc79a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x4cc7a0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 249 | `0x4cc7a0` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 250 | `0x4cc7a0` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 251 | `0x4cc7a0` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 252 | `0x4cc7a0` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 253 | `0x4cc7a0` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x4cc7a1` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x0, 4), (const, 0xf00, 4)` | Bitwise AND |
| 255 | `0x4cc7a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 256 | `0x4cc7a7` | **CBRANCH** | `` | `(ram, 0x4cc7dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x4cc7ae` | **COPY** | `(register, 0x14, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x4cc7b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9bef4, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x4cc7b5` | **CBRANCH** | `` | `(ram, 0x4cc7bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x4cc7b7` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x200, 4)` | Bitwise OR |
| 261 | `0x4cc7b7` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x4cc7b7` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x4cc7b7` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x4cc7b7` | **MULTIEQUAL** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (ram, 0xc9bf3c, 1)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x4cc7b7` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x4cc7bd` | **BRANCH** | `` | `(ram, 0x4cc805, 1)` | Unconditional jump to target address |
| | | | | | |
| 267 | `0x4cc7c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbe20, 8), (const, 0x16, 4)` | Direct function call |
| 268 | `0x4cc7c1` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4cc7c1` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4cc7c1` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4cc7c1` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4cc7c1` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x4cc7c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 274 | `0x4cc7cb` | **CBRANCH** | `` | `(ram, 0x4cc7b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x4cc7cd` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x600, 4)` | Bitwise OR |
| | | | | | |
| 276 | `0x4cc7d3` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 277 | `0x4cc7d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x20, 4)` | Store value to memory address |
| 278 | `0x4cc7d3` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4cc7d3` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4cc7d3` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4cc7d3` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4cc7d3` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4cc7d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x4cc7da` | **BRANCH** | `` | `(ram, 0x4cc808, 1)` | Unconditional jump to target address |
| | | | | | |
| 285 | `0x4cc7de` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 286 | `0x4cc7e1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 287 | `0x4cc7e4` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 288 | `0x4cc7e7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e6, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 289 | `0x4cc7e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000132, 4)` | Load value from memory address |
| 290 | `0x4cc7e7` | **PTRSUB** | `(unique, 0x100000e6, 4)` | `(const, 0x0, 4), (const, 0x85c670, 4)` | Pointer subtraction or struct field offset access |
| 291 | `0x4cc7e7` | **CAST** | `(unique, 0x10000132, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x4cc7ed` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f2, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 293 | `0x4cc7ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 294 | `0x4cc7ed` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x10000136, 1)` | Zero-extend integer to a larger bit-width |
| 295 | `0x4cc7ed` | **PTRSUB** | `(unique, 0x100000f2, 4)` | `(const, 0x0, 4), (const, 0x85c674, 4)` | Pointer subtraction or struct field offset access |
| 296 | `0x4cc7ed` | **CAST** | `(unique, 0x10000136, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x4cc7f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbe20, 8), (unique, 0x17200, 4)` | Direct function call |
| 298 | `0x4cc7f5` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4cc7f5` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4cc7f5` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4cc7f5` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4cc7f5` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 303 | `0x4cc7fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 304 | `0x4cc7ff` | **CBRANCH** | `` | `(ram, 0x4cc945, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x4cc805` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 306 | `0x4cc805` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 307 | `0x4cc805` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x4cc805` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x4cc805` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4cc805` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x4cc805` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4cc805` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x4cc805` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4cc805` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x4cc805` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4cc805` | **MULTIEQUAL** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (ram, 0xc9bf3c, 1)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x4cc805` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4cc805` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x4cc805` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x4cc808` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0x9000, 4)` | Bitwise AND |
| 321 | `0x4cc808` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x4cc808` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x4cc808` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x4cc808` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x4cc808` | **MULTIEQUAL** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (ram, 0xc9bf3c, 1)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x4cc808` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 327 | `0x4cc80e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x9000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 328 | `0x4cc814` | **CBRANCH** | `` | `(ram, 0x4cc934, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x4cc81c` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 330 | `0x4cc81f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 331 | `0x4cc822` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 332 | `0x4cc822` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 333 | `0x4cc822` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000013f, 4)` | Load value from memory address |
| 334 | `0x4cc822` | **PTRSUB** | `(unique, 0x100000e2, 4)` | `(const, 0x0, 4), (const, 0x85c670, 4)` | Pointer subtraction or struct field offset access |
| 335 | `0x4cc822` | **CAST** | `(unique, 0x1000013f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x4cc82a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbfd0, 8), (unique, 0x17200, 4)` | Direct function call |
| 337 | `0x4cc82a` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4cc82a` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4cc82a` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4cc82a` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4cc82a` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x4cc832` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 343 | `0x4cc834` | **CBRANCH** | `` | `(ram, 0x4cc934, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x4cc83f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xa, 4)` | Integer addition |
| 345 | `0x4cc83f` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 346 | `0x4cc83f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 347 | `0x4cc83f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x4cc843` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf1, 1)` | Bitwise AND |
| | | | | | |
| 349 | `0x4cc849` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 350 | `0x4cc84c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xa, 4)` | Integer addition |
| 351 | `0x4cc84c` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 352 | `0x4cc84c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 1)` | Store value to memory address |
| 353 | `0x4cc84c` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4cc84c` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4cc84c` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4cc84c` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4cc84c` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4cc84c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x4cc854` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(register, 0x1c, 4), (const, 0x23, 4)` | Integer addition |
| 360 | `0x4cc854` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 361 | `0x4cc854` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000120, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 362 | `0x4cc854` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4cc854` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4cc854` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4cc854` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4cc854` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4cc854` | **INT_RIGHT** | `(unique, 0x10000120, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 368 | `0x4cc854` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x4cc857` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x4cc85d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 371 | `0x4cc85d` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 372 | `0x4cc85d` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 373 | `0x4cc85d` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 374 | `0x4cc85d` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 375 | `0x4cc85d` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x4cc85e` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x0, 4), (const, 0xf00, 4)` | Bitwise AND |
| 377 | `0x4cc85e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 378 | `0x4cc864` | **CBRANCH** | `` | `(ram, 0x4cc88c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 379 | `0x4cc86b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xc9c048, 4), (const, 0x4, 4)` | Integer multiplication |
| 380 | `0x4cc86b` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0x1000014f, 4), (unique, 0x1000010e, 4)` | Integer addition |
| 381 | `0x4cc86b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 382 | `0x4cc86b` | **PTRSUB** | `(unique, 0x100000fe, 4)` | `(const, 0x0, 4), (const, 0xb4e7e0, 4)` | Pointer subtraction or struct field offset access |
| 383 | `0x4cc86b` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x6d00, 4), (const, 0x2, 4)` | Integer addition |
| 384 | `0x4cc86b` | **CAST** | `(unique, 0x1000014f, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| 385 | `0x4cc86b` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x4cc87f` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 387 | `0x4cc87f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc9bef4, 4)` | Store value to memory address |
| 388 | `0x4cc87f` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4cc87f` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4cc87f` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4cc87f` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4cc87f` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4cc87f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x4cc882` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(register, 0x1c, 4), (const, 0x23, 4)` | Integer addition |
| 395 | `0x4cc882` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 396 | `0x4cc882` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000124, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 397 | `0x4cc882` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4cc882` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4cc882` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4cc882` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4cc882` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4cc882` | **INT_RIGHT** | `(unique, 0x10000124, 2)` | `(unique, 0x1000015f, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 403 | `0x4cc882` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| 404 | `0x4cc882` | **CAST** | `(unique, 0x1000015f, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x4cc885` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x4cc88b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 407 | `0x4cc88b` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 408 | `0x4cc88b` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 409 | `0x4cc88b` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 410 | `0x4cc88b` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 411 | `0x4cc88b` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x4cc892` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xc9c048, 4), (const, 0x4, 4)` | Integer multiplication |
| 413 | `0x4cc892` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(unique, 0x10000161, 4), (unique, 0x10000112, 4)` | Integer addition |
| 414 | `0x4cc892` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 415 | `0x4cc892` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 416 | `0x4cc892` | **PTRSUB** | `(unique, 0x10000106, 4)` | `(const, 0x0, 4), (const, 0xb4e7e0, 4)` | Pointer subtraction or struct field offset access |
| 417 | `0x4cc892` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x6d00, 4), (const, 0x2, 4)` | Integer addition |
| 418 | `0x4cc892` | **CAST** | `(unique, 0x10000161, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| 419 | `0x4cc892` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x4cc89a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 421 | `0x4cc89c` | **CBRANCH** | `` | `(ram, 0x4cc945, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x4cc8ae` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 423 | `0x4cc8ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc9bef4, 4)` | Store value to memory address |
| 424 | `0x4cc8ae` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4cc8ae` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4cc8ae` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4cc8ae` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4cc8ae` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4cc8ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x4cc8b1` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(register, 0x1c, 4), (const, 0x23, 4)` | Integer addition |
| 431 | `0x4cc8b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 432 | `0x4cc8b1` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4cc8b1` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4cc8b1` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4cc8b1` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4cc8b1` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4cc8b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x4cc8b4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 439 | `0x4cc8ba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 440 | `0x4cc8ba` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 441 | `0x4cc8ba` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 442 | `0x4cc8ba` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 443 | `0x4cc8ba` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 444 | `0x4cc8ba` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 445 | `0x4cc8bd` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf00, 4)` | Bitwise AND |
| 446 | `0x4cc8bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 447 | `0x4cc8c2` | **CBRANCH** | `` | `(ram, 0x4cc8f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x4cc8ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9befc, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 449 | `0x4cc8d0` | **CBRANCH** | `` | `(ram, 0x4cc8eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x4cc8da` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 451 | `0x4cc8da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x10, 4)` | Store value to memory address |
| 452 | `0x4cc8da` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4cc8da` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4cc8da` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4cc8da` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4cc8da` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x4cc8da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x4cc8e1` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(register, 0x1c, 4), (const, 0x23, 4)` | Integer addition |
| 459 | `0x4cc8e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7, 1)` | Store value to memory address |
| 460 | `0x4cc8e1` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4cc8e1` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x4cc8e1` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4cc8e1` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4cc8e1` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x4cc8e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x4cc8e4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 467 | `0x4cc8ea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 468 | `0x4cc8ea` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 469 | `0x4cc8ea` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 470 | `0x4cc8ea` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 471 | `0x4cc8ea` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 472 | `0x4cc8ea` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 473 | `0x4cc8eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9befc, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 474 | `0x4cc8ee` | **CBRANCH** | `` | `(ram, 0x4cc934, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 475 | `0x4cc8f0` | **COPY** | `(register, 0x18, 4)` | `(const, 0x900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 476 | `0x4cc8f5` | **BRANCH** | `` | `(ram, 0x4cc92d, 1)` | Unconditional jump to target address |
| | | | | | |
| 477 | `0x4cc8f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x700, 4)` | Integer equality comparison (==) |
| | | | | | |
| 478 | `0x4cc902` | **CBRANCH** | `` | `(ram, 0x4cc921, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x4cc909` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9befc, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 480 | `0x4cc90b` | **CBRANCH** | `` | `(ram, 0x4cc921, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x4cc910` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 482 | `0x4cc910` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x10, 4)` | Store value to memory address |
| 483 | `0x4cc910` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4cc910` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4cc910` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4cc910` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4cc910` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4cc910` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x4cc917` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(register, 0x1c, 4), (const, 0x23, 4)` | Integer addition |
| 490 | `0x4cc917` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 491 | `0x4cc917` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4cc917` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4cc917` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4cc917` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4cc917` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x4cc917` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x4cc91a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 498 | `0x4cc920` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 499 | `0x4cc920` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 500 | `0x4cc920` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 501 | `0x4cc920` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 502 | `0x4cc920` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 503 | `0x4cc920` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 504 | `0x4cc921` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x900, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 505 | `0x4cc926` | **CBRANCH** | `` | `(ram, 0x4cc945, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 506 | `0x4cc928` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9befc, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 507 | `0x4cc92b` | **CBRANCH** | `` | `(ram, 0x4cc945, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x4cc92d` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 509 | `0x4cc92d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x20, 4)` | Store value to memory address |
| 510 | `0x4cc92d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x4cc92d` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4cc92d` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x4cc92d` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4cc92d` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4cc92d` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4cc92d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x4cc934` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x4cc934` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x4cc934` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x4cc934` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4), (ram, 0xc9befc, 4...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x4cc934` | **MULTIEQUAL** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (ram, 0xc9bf3c, 1), (ram, 0xc9bf3c, 1...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x4cc934` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4), (ram, 0xc9c048, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 523 | `0x4cc93b` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(register, 0x1c, 4), (const, 0x23, 4)` | Integer addition |
| 524 | `0x4cc93b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 525 | `0x4cc93b` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000126, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 526 | `0x4cc93b` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4cc93b` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4cc93b` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4cc93b` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4cc93b` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4cc93b` | **INT_RIGHT** | `(unique, 0x10000126, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 532 | `0x4cc93b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x4cc93e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 534 | `0x4cc944` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 535 | `0x4cc944` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 536 | `0x4cc944` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 537 | `0x4cc944` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 538 | `0x4cc944` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 539 | `0x4cc944` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 540 | `0x4cc947` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 541 | `0x4cc947` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 542 | `0x4cc947` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 543 | `0x4cc947` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 544 | `0x4cc947` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 545 | `0x4cc947` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 546 | `0x4cc947` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 547 | `0x4cc947` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 548 | `0x4cc947` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 549 | `0x4cc947` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 550 | `0x4cc947` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 551 | `0x4cc94a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 552 | `0x4cc94a` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 553 | `0x4cc94a` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 554 | `0x4cc94a` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 555 | `0x4cc94a` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 556 | `0x4cc94a` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 557 | `0x4cc94a` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 558 | `0x4cc94a` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 559 | `0x4cc94a` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 560 | `0x4cc94a` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 561 | `0x4cc94a` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 562 | `0x4cc94a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 563 | `0x4cc94a` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 564 | `0x4cc94a` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 565 | `0x4cc94a` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 566 | `0x4cc94a` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 567 | `0x4cc94a` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 568 | `0x4cc94a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 569 | `0x4cc94a` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 570 | `0x4cc94a` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 571 | `0x4cc94a` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 572 | `0x4cc94a` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 573 | `0x4cc94a` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 574 | `0x4cc94a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 575 | `0x4cc94a` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 576 | `0x4cc94a` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 577 | `0x4cc94a` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 578 | `0x4cc94a` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 579 | `0x4cc94a` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 580 | `0x4cc94a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 581 | `0x4cc94a` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 582 | `0x4cc94a` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 583 | `0x4cc94a` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 584 | `0x4cc94a` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 585 | `0x4cc94a` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 586 | `0x4cc94a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 587 | `0x4cc94a` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 588 | `0x4cc94a` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 589 | `0x4cc94a` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 590 | `0x4cc94a` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 591 | `0x4cc94a` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 592 | `0x4cc94a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 593 | `0x4cc94a` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 594 | `0x4cc94a` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 595 | `0x4cc94a` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 596 | `0x4cc94a` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 597 | `0x4cc94a` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 598 | `0x4cc94a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 599 | `0x4cc94a` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 600 | `0x4cc94a` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 601 | `0x4cc94a` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 602 | `0x4cc94a` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 603 | `0x4cc94a` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 604 | `0x4cc94a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 605 | `0x4cc94a` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 606 | `0x4cc94a` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 607 | `0x4cc94a` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 608 | `0x4cc94a` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 609 | `0x4cc94a` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 610 | `0x4cc94a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 611 | `0x4cc94a` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 612 | `0x4cc94a` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 613 | `0x4cc94a` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 614 | `0x4cc94a` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 615 | `0x4cc94a` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 616 | `0x4cc94a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |