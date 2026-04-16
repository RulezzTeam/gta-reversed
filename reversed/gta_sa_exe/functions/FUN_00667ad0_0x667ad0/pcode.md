# P-code Listing: `FUN_00667ad0`

> **Function:** `FUN_00667ad0` | **Entry:** `0x667ad0` | **Total ops:** 167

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
| `FUN_00534540` | `0x534540` | — | [method.md](../FUN_00534540_0x534540/method.md) | No |
| `FUN_006181d0` | `0x6181d0` | — | [method.md](../FUN_006181d0_0x6181d0/method.md) | No |
| `FUN_00681810` | `0x681810` | — | [method.md](../FUN_00681810_0x681810/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00618970` | `0x618970` | — | [method.md](../FUN_00618970_0x618970/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x667ada` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x667ada` | **INDIRECT** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x667ada` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x667ada` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x667ada` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x667aea` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x534540, 8)` | Direct function call |
| 6 | `0x667aea` | **INDIRECT** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x667aea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x667aea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x667aea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x667aef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x667af1` | **CBRANCH** | `` | `(ram, 0x667c8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x667af7` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 13 | `0x667af7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x667af7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 15 | `0x667af7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x667af7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x667afb` | **CBRANCH** | `` | `(ram, 0x667c8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x667b07` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6181d0, 8), (stack, 0x4, 4)` | Direct function call |
| 19 | `0x667b07` | **INDIRECT** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x667b07` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x667b07` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x667b07` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x667b0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x667b0e` | **CBRANCH** | `` | `(ram, 0x667c8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x667b1f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x5, 4)` | Direct function call |
| 26 | `0x667b1f` | **INDIRECT** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x667b1f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x667b1f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x667b1f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x667b24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x667b26` | **CBRANCH** | `` | `(ram, 0x667c8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x667b2e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 33 | `0x667b2e` | **INDIRECT** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x667b2e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x667b2e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x667b2e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x667b36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x667b38` | **CBRANCH** | `` | `(ram, 0x667b48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x667b3a` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 40 | `0x667b3a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x667b3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 42 | `0x667b3a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x667b42` | **CBRANCH** | `` | `(ram, 0x667c8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x667b48` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 45 | `0x667b48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x667b48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x667b4b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x667b4d` | **CBRANCH** | `` | `(ram, 0x667b72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x667b4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x667b51` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 51 | `0x667b51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x667b51` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 53 | `0x667b51` | **INDIRECT** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x667b51` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x667b51` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x667b51` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x667b51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x667b54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x395, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x667b59` | **CBRANCH** | `` | `(ram, 0x667c8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x667b5f` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 61 | `0x667b5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x667b5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x667b62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x667b64` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 65 | `0x667b64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x667b64` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 67 | `0x667b64` | **INDIRECT** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x667b64` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x667b64` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x667b64` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x667b64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x667b67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3ab, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x667b6c` | **CBRANCH** | `` | `(ram, 0x667c8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x667b72` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 75 | `0x667b72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x667b72` | **MULTIEQUAL** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (ram, 0xc18d48, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x667b72` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x667b72` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x667b72` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x667b72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x667b75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x667b77` | **CBRANCH** | `` | `(ram, 0x667b7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x667b79` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 84 | `0x667b7c` | **BRANCH** | `` | `(ram, 0x667b81, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x667b7e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 86 | `0x667b81` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x667b82` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 88 | `0x667b82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x667b85` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x667b8b` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 91 | `0x667b8b` | **INDIRECT** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x667b8b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x667b8b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x667b8b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x667b97` | **CALL** | `(unique, 0x100001c8, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 96 | `0x667b97` | **INDIRECT** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x667b97` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x667b97` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x667b97` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x667b97` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001c8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x667b9c` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x41100000, 4)` | P-code operation |
| | | | | | |
| 102 | `0x667ba4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 103 | `0x667ba7` | **CBRANCH** | `` | `(ram, 0x667c8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x667bb1` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 105 | `0x667bb1` | **INDIRECT** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x667bb1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x667bb1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x667bb1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x667bba` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 110 | `0x667bba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x667bba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x667bbd` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 113 | `0x667bbd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x667bbd` | **FLOAT_MULT** | `(unique, 0x1000016e, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 115 | `0x667bbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x667bc4` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 117 | `0x667bc4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x667bc4` | **FLOAT_MULT** | `(unique, 0x1000018a, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 119 | `0x667bc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x667bc7` | **FLOAT_ADD** | `(unique, 0x10000172, 4)` | `(unique, 0x1000018a, 4), (unique, 0x1000016e, 4)` | Floating-point addition |
| | | | | | |
| 121 | `0x667bcd` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 122 | `0x667bcd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x667bcd` | **FLOAT_MULT** | `(unique, 0x1000017e, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 124 | `0x667bcd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x667bd0` | **FLOAT_ADD** | `(unique, 0x10000176, 4)` | `(unique, 0x1000017e, 4), (unique, 0x10000172, 4)` | Floating-point addition |
| | | | | | |
| 126 | `0x667bd2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000176, 4), (ram, 0xc18d48, 4)` | Floating-point less-than |
| | | | | | |
| 127 | `0x667bdd` | **CBRANCH** | `` | `(ram, 0x667c8d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x667be3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x667be5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 130 | `0x667be8` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 131 | `0x667be8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x667be8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x667bfa` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 134 | `0x667bfd` | **CBRANCH** | `` | `(ram, 0x667c02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x667bff` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 136 | `0x667c02` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 137 | `0x667c02` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x667c02` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x667c02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x667c0d` | **FLOAT_ADD** | `(unique, 0x100000dd, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 141 | `0x667c1d` | **FLOAT_ADD** | `(unique, 0x10000105, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 142 | `0x667c25` | **FLOAT_ADD** | `(unique, 0x10000135, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | Floating-point addition |
| | | | | | |
| 143 | `0x667c2d` | **FLOAT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000dd, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 144 | `0x667c41` | **FLOAT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0x17200, 4), (unique, 0x10000105, 4)` | Floating-point addition |
| | | | | | |
| 145 | `0x667c43` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x667c60` | **FLOAT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x10000135, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 147 | `0x667c70` | **FLOAT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000c5, 4), (const, 0x3f1c28f6, 4)` | Floating-point addition |
| | | | | | |
| 148 | `0x667c84` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x1000019c, 4), (stack, 0x4,...` | Direct function call |
| 149 | `0x667c84` | **INDIRECT** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x667c84` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000f1, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x667c84` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000121, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x667c84` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000c9, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x667c84` | **COPY** | `(unique, 0x1000019c, 4)` | `(const, 0x86fd44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x667c89` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 155 | `0x667c89` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x667c89` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 157 | `0x667c89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 158 | `0x667c89` | **INDIRECT** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x667c89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x667c8d` | **MULTIEQUAL** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4), (ram, 0xc18d48, 4), (ram, 0xc18d48, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x667c93` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 162 | `0x667c93` | **COPY** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4)` | Direct copy/assignment of a value |
| 163 | `0x667c93` | **COPY** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4)` | Direct copy/assignment of a value |
| 164 | `0x667c93` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 165 | `0x667c93` | **COPY** | `(ram, 0xc18d48, 4)` | `(ram, 0xc18d48, 4)` | Direct copy/assignment of a value |
| 166 | `0x667c93` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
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