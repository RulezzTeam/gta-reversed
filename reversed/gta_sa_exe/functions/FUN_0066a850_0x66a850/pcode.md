# P-code Listing: `FUN_0066a850`

> **Function:** `FUN_0066a850` | **Entry:** `0x66a850` | **Total ops:** 163

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00534540` | `0x534540` | — | [method.md](../FUN_00534540_0x534540/method.md) | No |
| `FUN_006181d0` | `0x6181d0` | — | [method.md](../FUN_006181d0_0x6181d0/method.md) | No |
| `FUN_00681810` | `0x681810` | — | [method.md](../FUN_00681810_0x681810/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00618970` | `0x618970` | — | [method.md](../FUN_00618970_0x618970/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66a85a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x66a85a` | **INDIRECT** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x66a85a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x66a85a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x66a85a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x66a863` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 6 | `0x66a863` | **INDIRECT** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x66a863` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x66a863` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x66a863` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x66a86f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x66a871` | **CBRANCH** | `` | `(ram, 0x66a881, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x66a873` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 13 | `0x66a873` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x66a873` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 15 | `0x66a873` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x66a87b` | **CBRANCH** | `` | `(ram, 0x66aa0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x66a883` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x534540, 8)` | Direct function call |
| 18 | `0x66a883` | **INDIRECT** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x66a883` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x66a883` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x66a883` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x66a888` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x66a88a` | **CBRANCH** | `` | `(ram, 0x66aa0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x66a890` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 25 | `0x66a890` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x66a890` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x66a895` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x66a895` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x66a897` | **CBRANCH** | `` | `(ram, 0x66aa0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x66a8a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6181d0, 8), (stack, 0x4, 4)` | Direct function call |
| 31 | `0x66a8a3` | **INDIRECT** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x66a8a3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x66a8a3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x66a8a3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x66a8a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x66a8aa` | **CBRANCH** | `` | `(ram, 0x66aa0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x66a8bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x5, 4)` | Direct function call |
| 38 | `0x66a8bb` | **INDIRECT** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x66a8bb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x66a8bb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x66a8bb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x66a8c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x66a8c2` | **CBRANCH** | `` | `(ram, 0x66aa0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x66a8c8` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 45 | `0x66a8c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x66a8c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x66a8cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x66a8cd` | **CBRANCH** | `` | `(ram, 0x66a8f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x66a8cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x66a8d1` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 51 | `0x66a8d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x66a8d1` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 53 | `0x66a8d1` | **INDIRECT** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x66a8d1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x66a8d1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x66a8d1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x66a8d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x66a8d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x395, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x66a8d9` | **CBRANCH** | `` | `(ram, 0x66aa0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x66a8df` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 61 | `0x66a8df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x66a8df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x66a8e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x66a8e4` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 65 | `0x66a8e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x66a8e4` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 67 | `0x66a8e4` | **INDIRECT** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x66a8e4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x66a8e4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x66a8e4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x66a8e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x66a8e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3ab, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x66a8ec` | **CBRANCH** | `` | `(ram, 0x66aa0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x66a8f2` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 75 | `0x66a8f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x66a8f2` | **MULTIEQUAL** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (ram, 0xc18d48, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x66a8f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x66a8f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x66a8f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x66a8f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x66a8f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x66a8f7` | **CBRANCH** | `` | `(ram, 0x66a8fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x66a8f9` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 84 | `0x66a8fc` | **BRANCH** | `` | `(ram, 0x66a901, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x66a8fe` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 86 | `0x66a901` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x66a903` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 88 | `0x66a903` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x66a906` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x66a90c` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 91 | `0x66a90c` | **INDIRECT** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x66a90c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x66a90c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x66a90c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x66a918` | **CALL** | `(unique, 0x100001cf, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 96 | `0x66a918` | **INDIRECT** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x66a918` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x66a918` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x66a918` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x66a918` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001cf, 10)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x66a91d` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x41100000, 4)` | P-code operation |
| | | | | | |
| 102 | `0x66a925` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 103 | `0x66a928` | **CBRANCH** | `` | `(ram, 0x66aa0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x66a932` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 105 | `0x66a932` | **INDIRECT** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x66a932` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x66a932` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x66a932` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x66a93b` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 110 | `0x66a93b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x66a93b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x66a93e` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 113 | `0x66a93e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x66a93e` | **FLOAT_MULT** | `(unique, 0x10000172, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 115 | `0x66a93e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x66a945` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 117 | `0x66a945` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x66a945` | **FLOAT_MULT** | `(unique, 0x1000018e, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 119 | `0x66a945` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x66a948` | **FLOAT_ADD** | `(unique, 0x10000176, 4)` | `(unique, 0x1000018e, 4), (unique, 0x10000172, 4)` | Floating-point addition |
| | | | | | |
| 121 | `0x66a94e` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 122 | `0x66a94e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x66a94e` | **FLOAT_MULT** | `(unique, 0x10000182, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 124 | `0x66a94e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x66a951` | **FLOAT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x10000182, 4), (unique, 0x10000176, 4)` | Floating-point addition |
| | | | | | |
| 126 | `0x66a953` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000017a, 4), (ram, 0xc18d48, 4)` | Floating-point less-than |
| | | | | | |
| 127 | `0x66a95e` | **CBRANCH** | `` | `(ram, 0x66aa0d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x66a964` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x66a966` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 130 | `0x66a969` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 131 | `0x66a969` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x66a969` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x66a97b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 134 | `0x66a97e` | **CBRANCH** | `` | `(ram, 0x66a983, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x66a980` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 136 | `0x66a983` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 137 | `0x66a983` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x66a983` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x66a983` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x66a98e` | **FLOAT_ADD** | `(unique, 0x100000e1, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 141 | `0x66a99e` | **FLOAT_ADD** | `(unique, 0x10000109, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 142 | `0x66a9a6` | **FLOAT_ADD** | `(unique, 0x10000139, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | Floating-point addition |
| | | | | | |
| 143 | `0x66a9ae` | **FLOAT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x100000e1, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 144 | `0x66a9c2` | **FLOAT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x17200, 4), (unique, 0x10000109, 4)` | Floating-point addition |
| | | | | | |
| 145 | `0x66a9c4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x66a9e1` | **FLOAT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0x10000139, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 147 | `0x66a9f1` | **FLOAT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000c9, 4), (const, 0x3f1c28f6, 4)` | Floating-point addition |
| | | | | | |
| 148 | `0x66aa05` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x100001a0, 4), (stack, 0x4,...` | Direct function call |
| 149 | `0x66aa05` | **INDIRECT** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x66aa05` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000f5, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x66aa05` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000125, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x66aa05` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000cd, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x66aa05` | **COPY** | `(unique, 0x100001a0, 4)` | `(const, 0x86fef0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x66aa0a` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 155 | `0x66aa0a` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x66aa0a` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 157 | `0x66aa0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 158 | `0x66aa0a` | **INDIRECT** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x66aa0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x66aa0e` | **MULTIEQUAL** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (ram, 0xc18d48, 4), (ram, 0xc18d48, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x66aa14` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 162 | `0x66aa14` | **COPY** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |