# P-code Listing: `FUN_008050c0`

> **Function:** `FUN_008050c0` | **Entry:** `0x8050c0` | **Total ops:** 396

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8050c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x8050d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x8050d2` | **CBRANCH** | `` | `(ram, 0x80514f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x8050d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x8050d6` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 5 | `0x8050d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x8050d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x8050d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x8050db` | **CBRANCH** | `` | `(ram, 0x8050e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x8050de` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 10 | `0x8050de` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x8050de` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x8050e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 13 | `0x8050e3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x8050e3` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x8050e5` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 16 | `0x8050e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x8050e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x8050e8` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 19 | `0x8050e9` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 20 | `0x8050e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 21 | `0x8050e9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x8050e9` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x8050e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x8050ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x8050ee` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 26 | `0x8050ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x8050ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x8050ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x8050f1` | **CBRANCH** | `` | `(ram, 0x805119, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x8050f3` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 31 | `0x8050f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x8050f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x8050f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x8050f8` | **CBRANCH** | `` | `(ram, 0x805100, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x8050fb` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 36 | `0x8050fb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x8050fb` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x805100` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 39 | `0x805100` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x805100` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x805102` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 42 | `0x805102` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x805102` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x805102` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x805105` | **CBRANCH** | `` | `(ram, 0x805119, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x80510e` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 47 | `0x80510e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x80510e` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 49 | `0x80510e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x80510e` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x80510e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x805117` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x805117` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x805117` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x805119` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x805119` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x805119` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x805119` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x80511c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x80511e` | **CBRANCH** | `` | `(ram, 0x805136, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x805127` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 62 | `0x805127` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 63 | `0x805127` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 64 | `0x805127` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x805127` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x805127` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x805130` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x805130` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x805130` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x805130` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x805133` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x805133` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x805133` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x805133` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x805136` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 76 | `0x805136` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x805136` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x80513d` | **COPY** | `(unique, 0x100001e0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x80513f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 80 | `0x80513f` | **CBRANCH** | `` | `(ram, 0x805141, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 81 | `0x80513f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 82 | `0x80513f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x80513f` | **BRANCH** | `` | `(ram, 0x80513f, 1)` | Unconditional jump to target address |
| 84 | `0x80513f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x80513f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001e0, 4), (unique, 0x100001e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x80513f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x80513f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x80513f` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x80513f` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x80513f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x80513f` | **COPY** | `(unique, 0x100001e4, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x805141` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x805141` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x805145` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 95 | `0x805146` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 96 | `0x805146` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x805146` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x805146` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x805149` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x80514e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 101 | `0x80514e` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 102 | `0x80514e` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x80514f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x80514f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x805152` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x805154` | **CBRANCH** | `` | `(ram, 0x80516b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x80515c` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 108 | `0x80515c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 109 | `0x80515c` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 110 | `0x80515c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x80515c` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x80515c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x805165` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 114 | `0x805165` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x805165` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x805165` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x805168` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 118 | `0x805168` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x805168` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x805168` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x80516b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 122 | `0x80516b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x80516b` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x80516d` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 125 | `0x80516d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x80516d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 127 | `0x80516d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x805170` | **CBRANCH** | `` | `(ram, 0x805189, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x805172` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 130 | `0x805172` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x805172` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 132 | `0x805172` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x805175` | **CBRANCH** | `` | `(ram, 0x805189, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x80517e` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 135 | `0x80517e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 136 | `0x80517e` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 137 | `0x80517e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x80517e` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x80517e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x805187` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 141 | `0x805187` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x805187` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x805189` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x805189` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x805189` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x805189` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x80518e` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x100001f8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 148 | `0x80518e` | **CAST** | `(unique, 0x100001f8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x805197` | **INT_SDIV** | `(unique, 0x100000f6, 4)` | `(register, 0x8, 4), (const, 0x28, 4)` | Signed integer division |
| | | | | | |
| 150 | `0x8051a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x8051a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x8051a6` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 153 | `0x8051a7` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100000f6, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 154 | `0x8051a9` | **CBRANCH** | `` | `(ram, 0x8052d0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x8051ba` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc60, 4), (const, 0x38, 4)` | Integer addition |
| 156 | `0x8051ba` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 157 | `0x8051ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 158 | `0x8051ba` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x8051c0` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x100000f6, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 160 | `0x8051c6` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 161 | `0x8051ca` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer multiplication |
| 162 | `0x8051ca` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 163 | `0x8051ca` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x8051cd` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 165 | `0x8051cd` | **COPY** | `(unique, 0x100001b4, 4)` | `(unique, 0x100000f6, 4)` | Direct copy/assignment of a value |
| 166 | `0x8051cd` | **COPY** | `(unique, 0x100001d0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x8051d3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 168 | `0x8051d3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100001b4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x8051d3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001d0, 4), (unique, 0x100001d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x8051d3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x8051d3` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x8051d8` | **COPY** | `(unique, 0x100001c0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 173 | `0x8051d8` | **COPY** | `(unique, 0x100001d8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x8051da` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 175 | `0x8051da` | **CBRANCH** | `` | `(ram, 0x8051dc, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 176 | `0x8051da` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 177 | `0x8051da` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 178 | `0x8051da` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 179 | `0x8051da` | **BRANCH** | `` | `(ram, 0x8051da, 1)` | Unconditional jump to target address |
| 180 | `0x8051da` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x8051da` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001c0, 4), (unique, 0x100001c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x8051da` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001d8, 4), (unique, 0x100001dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x8051da` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x8051da` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x8051da` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x8051da` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x8051da` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x8051da` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 189 | `0x8051da` | **COPY** | `(unique, 0x100001c4, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 190 | `0x8051da` | **COPY** | `(unique, 0x100001dc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x8051dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x8051dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x8051e6` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 194 | `0x8051e7` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 195 | `0x8051e8` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 196 | `0x8051ea` | **CBRANCH** | `` | `(ram, 0x8051d3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 197 | `0x8051ea` | **COPY** | `(unique, 0x100001d4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x8051f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x8051f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x8051fa` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc60, 4), (const, 0x38, 4)` | Integer addition |
| 201 | `0x8051fa` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 202 | `0x8051fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 203 | `0x8051fa` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x8051fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x8051fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x80520a` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 207 | `0x80520b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100000f6, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 208 | `0x805210` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0xa8, 4)` | Integer multiplication |
| 209 | `0x805210` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 210 | `0x805210` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x805215` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x805218` | **CBRANCH** | `` | `(ram, 0x80523a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 213 | `0x805218` | **COPY** | `(unique, 0x100001a4, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 214 | `0x805218` | **COPY** | `(unique, 0x100001b0, 4)` | `(unique, 0x100000f6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x80521a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001a4, 4), (unique, 0x100001a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x80521a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100001b0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x80521a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x80521a` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 219 | `0x80521c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 220 | `0x80521e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 221 | `0x80521e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x80521e` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x805220` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x805220` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x805223` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 226 | `0x805223` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x805223` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x805223` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x805226` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x805226` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x805229` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 232 | `0x805229` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x805229` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x805229` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x80522c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x80522c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x805234` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 238 | `0x805235` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 239 | `0x805236` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 240 | `0x805238` | **CBRANCH** | `` | `(ram, 0x80521a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 241 | `0x805238` | **COPY** | `(unique, 0x100001a8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x80523a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x80523a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x80523a` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x80523a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 246 | `0x80523f` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 247 | `0x805240` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100000f6, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 248 | `0x805242` | **CBRANCH** | `` | `(ram, 0x805288, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x805248` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x100000f6, 4), (const, 0x28, 4)` | Integer multiplication |
| 250 | `0x805248` | **COPY** | `(unique, 0x100001ac, 4)` | `(unique, 0x100000f6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x80524b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x80524b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x80524b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100001ac, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x80524b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x80524b` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x80524b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x80524e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 258 | `0x80524e` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 259 | `0x80524e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x805252` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 261 | `0x805252` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x805255` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 263 | `0x805255` | **COPY** | `(unique, 0x100001b8, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| 264 | `0x805255` | **COPY** | `(unique, 0x100001c8, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x80525a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 266 | `0x80525a` | **CBRANCH** | `` | `(ram, 0x80525c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 267 | `0x80525a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 268 | `0x80525a` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 269 | `0x80525a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 270 | `0x80525a` | **BRANCH** | `` | `(ram, 0x80525a, 1)` | Unconditional jump to target address |
| 271 | `0x80525a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x80525a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001b8, 4), (unique, 0x100001bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x80525a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001c8, 4), (unique, 0x100001cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x80525a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x80525a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x80525a` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x80525a` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x80525a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 279 | `0x80525a` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 280 | `0x80525a` | **COPY** | `(unique, 0x100001bc, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 281 | `0x80525a` | **COPY** | `(unique, 0x100001cc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x80525c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x80525c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x80525f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 285 | `0x80525f` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 286 | `0x80525f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 287 | `0x80525f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x805263` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 289 | `0x805263` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 290 | `0x805263` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x805267` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xffffff80, 4)` | Integer addition |
| | | | | | |
| 292 | `0x80526a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x18, 4)` | Store value to memory address |
| 293 | `0x80526a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x80526a` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 295 | `0x80526c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x80526c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x80526f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 298 | `0x80526f` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 299 | `0x80526f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 300 | `0x80526f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x805273` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 302 | `0x805273` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 303 | `0x805273` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x805277` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff4, 4)` | Integer addition |
| | | | | | |
| 305 | `0x80527a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 306 | `0x80527b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x1c, 4)` | Store value to memory address |
| 307 | `0x80527b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x80527b` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x80527d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x80527d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x805280` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| | | | | | |
| 312 | `0x805283` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 313 | `0x805284` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 314 | `0x805286` | **CBRANCH** | `` | `(ram, 0x80524b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x805288` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x805288` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x805288` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x805288` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x80528b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x80528d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 321 | `0x80528e` | **CBRANCH** | `` | `(ram, 0x8052d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x805290` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x805292` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x805292` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x805292` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x805292` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x805292` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x805292` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x805295` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x805297` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 331 | `0x805297` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 332 | `0x805297` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 333 | `0x805297` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x80529b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 335 | `0x80529d` | **CBRANCH** | `` | `(ram, 0x8052c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x80529f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 337 | `0x80529f` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 338 | `0x80529f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 339 | `0x80529f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x80529f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x80529f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x80529f` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x80529f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x8052a3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 345 | `0x8052a3` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 346 | `0x8052a3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x8052a6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 348 | `0x8052a6` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 349 | `0x8052a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 350 | `0x8052a6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x8052a9` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100000f6, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 352 | `0x8052a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x100000f6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 353 | `0x8052ab` | **CBRANCH** | `` | `(ram, 0x8052ba, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x8052ad` | **CBRANCH** | `` | `(ram, 0x8052b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x8052af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xfffffff...` | Store value to memory address |
| 356 | `0x8052af` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x8052af` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x8052b5` | **BRANCH** | `` | `(ram, 0x8052ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 359 | `0x8052b7` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 360 | `0x8052b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 361 | `0x8052b8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x8052b8` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 363 | `0x8052ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x8052ba` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x8052ba` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x8052ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x8052bd` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 368 | `0x8052be` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 369 | `0x8052be` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 370 | `0x8052be` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 371 | `0x8052be` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 372 | `0x8052be` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x8052c2` | **CBRANCH** | `` | `(ram, 0x80529f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x8052c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x8052c4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x8052c4` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x8052c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x8052c7` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 379 | `0x8052c8` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| | | | | | |
| 380 | `0x8052cb` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 381 | `0x8052cc` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 382 | `0x8052ce` | **CBRANCH** | `` | `(ram, 0x805292, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x8052d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x8052d0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x8052d0` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x8052d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x8052d7` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 388 | `0x8052d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 389 | `0x8052d9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x8052d9` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x8052d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 392 | `0x8052dc` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x8052e1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 394 | `0x8052e1` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 395 | `0x8052e1` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |