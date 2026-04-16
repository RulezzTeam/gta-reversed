# P-code Listing: `FUN_00727d60`

> **Function:** `FUN_00727d60` | **Entry:** `0x727d60` | **Total ops:** 364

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
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| uint | uint | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x727d73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x727d7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x727d7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x727d8a` | **COPY** | `(ram, 0xc80474, 4)` | `(ram, 0xc80464, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x727d8f` | **COPY** | `(ram, 0xc80470, 4)` | `(ram, 0xc80460, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x727d99` | **COPY** | `(ram, 0xc8047c, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x727da3` | **COPY** | `(ram, 0xc80480, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x727dad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x727dad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x727db0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x727db0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x727db4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x727db4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x727db8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 14 | `0x727db8` | **PIECE** | `(unique, 0x1000014a, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 15 | `0x727dc1` | **PIECE** | `(unique, 0x1000014c, 3)` | `(unique, 0x1000014a, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 16 | `0x727dc6` | **PIECE** | `(register, 0x4, 4)` | `(unique, 0x1000014c, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 17 | `0x727de8` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 18 | `0x727de8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x727de8` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 20 | `0x727de8` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x727de8` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x727de8` | **INDIRECT** | `(ram, 0xc80468, 4)` | `(unique, 0x17200, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x727de8` | **INDIRECT** | `(ram, 0xc8046c, 4)` | `(unique, 0x17200, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x727de8` | **INDIRECT** | `(ram, 0xc80470, 4)` | `(ram, 0xc80470, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x727de8` | **INDIRECT** | `(ram, 0xc80474, 4)` | `(ram, 0xc80474, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x727de8` | **INDIRECT** | `(ram, 0xc80478, 4)` | `(register, 0x4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x727de8` | **INDIRECT** | `(ram, 0xc8047c, 4)` | `(ram, 0xc8047c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x727de8` | **INDIRECT** | `(ram, 0xc80480, 4)` | `(ram, 0xc80480, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x727de8` | **INDIRECT** | `(ram, 0xc80484, 4)` | `(ram, 0xc80484, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x727de8` | **INDIRECT** | `(ram, 0xc80488, 4)` | `(ram, 0xc80488, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x727de8` | **INDIRECT** | `(ram, 0xc8048c, 4)` | `(ram, 0xc8048c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x727de8` | **INDIRECT** | `(ram, 0xc80490, 4)` | `(ram, 0xc80490, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x727de8` | **INDIRECT** | `(ram, 0xc80494, 4)` | `(ram, 0xc80494, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x727de8` | **INDIRECT** | `(ram, 0xc80498, 4)` | `(ram, 0xc80498, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x727de8` | **INDIRECT** | `(ram, 0xc8049c, 4)` | `(ram, 0xc8049c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x727de8` | **INDIRECT** | `(ram, 0xc804a0, 4)` | `(ram, 0xc804a0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x727de8` | **INDIRECT** | `(ram, 0xc804a4, 4)` | `(ram, 0xc804a4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x727de8` | **INDIRECT** | `(ram, 0xc804a8, 4)` | `(ram, 0xc804a8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x727de8` | **INDIRECT** | `(ram, 0xc804ac, 4)` | `(ram, 0xc804ac, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x727de8` | **INDIRECT** | `(ram, 0xc804b0, 4)` | `(ram, 0xc804b0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x727de8` | **INDIRECT** | `(ram, 0xc804b4, 4)` | `(ram, 0xc804b4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x727de8` | **INDIRECT** | `(ram, 0xc804b8, 4)` | `(ram, 0xc804b8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x727de8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x727de8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x727df5` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 46 | `0x727df5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x727df5` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 48 | `0x727df5` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x727df5` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x727df5` | **INDIRECT** | `(ram, 0xc80468, 4)` | `(ram, 0xc80468, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x727df5` | **INDIRECT** | `(ram, 0xc8046c, 4)` | `(ram, 0xc8046c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x727df5` | **INDIRECT** | `(ram, 0xc80470, 4)` | `(ram, 0xc80470, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x727df5` | **INDIRECT** | `(ram, 0xc80474, 4)` | `(ram, 0xc80474, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x727df5` | **INDIRECT** | `(ram, 0xc80478, 4)` | `(ram, 0xc80478, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x727df5` | **INDIRECT** | `(ram, 0xc8047c, 4)` | `(ram, 0xc8047c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x727df5` | **INDIRECT** | `(ram, 0xc80480, 4)` | `(ram, 0xc80480, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x727df5` | **INDIRECT** | `(ram, 0xc80484, 4)` | `(ram, 0xc80484, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x727df5` | **INDIRECT** | `(ram, 0xc80488, 4)` | `(ram, 0xc80488, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x727df5` | **INDIRECT** | `(ram, 0xc8048c, 4)` | `(ram, 0xc8048c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x727df5` | **INDIRECT** | `(ram, 0xc80490, 4)` | `(ram, 0xc80490, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x727df5` | **INDIRECT** | `(ram, 0xc80494, 4)` | `(ram, 0xc80494, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x727df5` | **INDIRECT** | `(ram, 0xc80498, 4)` | `(ram, 0xc80498, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x727df5` | **INDIRECT** | `(ram, 0xc8049c, 4)` | `(ram, 0xc8049c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x727df5` | **INDIRECT** | `(ram, 0xc804a0, 4)` | `(ram, 0xc804a0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x727df5` | **INDIRECT** | `(ram, 0xc804a4, 4)` | `(ram, 0xc804a4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x727df5` | **INDIRECT** | `(ram, 0xc804a8, 4)` | `(ram, 0xc804a8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x727df5` | **INDIRECT** | `(ram, 0xc804ac, 4)` | `(ram, 0xc804ac, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x727df5` | **INDIRECT** | `(ram, 0xc804b0, 4)` | `(ram, 0xc804b0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x727df5` | **INDIRECT** | `(ram, 0xc804b4, 4)` | `(ram, 0xc804b4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x727df5` | **INDIRECT** | `(ram, 0xc804b8, 4)` | `(ram, 0xc804b8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x727df5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x727df5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x727df8` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x727e03` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 75 | `0x727e03` | **CBRANCH** | `` | `(ram, 0x727fc3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x727e20` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x727e20` | **MULTIEQUAL** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (ram, 0xc80460, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x727e20` | **MULTIEQUAL** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (ram, 0xc80464, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x727e20` | **MULTIEQUAL** | `(ram, 0xc80468, 4)` | `(ram, 0xc80468, 4), (ram, 0xc80468, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x727e20` | **MULTIEQUAL** | `(ram, 0xc8046c, 4)` | `(ram, 0xc8046c, 4), (ram, 0xc8046c, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x727e20` | **MULTIEQUAL** | `(ram, 0xc80470, 4)` | `(ram, 0xc80470, 4), (ram, 0xc80470, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x727e20` | **MULTIEQUAL** | `(ram, 0xc80474, 4)` | `(ram, 0xc80474, 4), (ram, 0xc80474, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x727e20` | **MULTIEQUAL** | `(ram, 0xc80478, 4)` | `(ram, 0xc80478, 4), (ram, 0xc80478, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x727e20` | **MULTIEQUAL** | `(ram, 0xc8047c, 4)` | `(ram, 0xc8047c, 4), (ram, 0xc8047c, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x727e20` | **MULTIEQUAL** | `(ram, 0xc80480, 4)` | `(ram, 0xc80480, 4), (ram, 0xc80480, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x727e20` | **MULTIEQUAL** | `(ram, 0xc80484, 4)` | `(ram, 0xc80484, 4), (ram, 0xc80484, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x727e20` | **MULTIEQUAL** | `(ram, 0xc80488, 4)` | `(ram, 0xc80488, 4), (ram, 0xc80488, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x727e20` | **MULTIEQUAL** | `(ram, 0xc8048c, 4)` | `(ram, 0xc8048c, 4), (ram, 0xc8048c, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x727e20` | **MULTIEQUAL** | `(ram, 0xc80490, 4)` | `(ram, 0xc80490, 4), (ram, 0xc80490, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x727e20` | **MULTIEQUAL** | `(ram, 0xc80494, 4)` | `(ram, 0xc80494, 4), (ram, 0xc80494, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x727e20` | **MULTIEQUAL** | `(ram, 0xc80498, 4)` | `(ram, 0xc80498, 4), (ram, 0xc80498, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x727e20` | **MULTIEQUAL** | `(ram, 0xc8049c, 4)` | `(ram, 0xc8049c, 4), (ram, 0xc8049c, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x727e20` | **MULTIEQUAL** | `(ram, 0xc804a0, 4)` | `(ram, 0xc804a0, 4), (ram, 0xc804a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x727e20` | **MULTIEQUAL** | `(ram, 0xc804a4, 4)` | `(ram, 0xc804a4, 4), (ram, 0xc804a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x727e20` | **MULTIEQUAL** | `(ram, 0xc804a8, 4)` | `(ram, 0xc804a8, 4), (ram, 0xc804a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x727e20` | **MULTIEQUAL** | `(ram, 0xc804ac, 4)` | `(ram, 0xc804ac, 4), (ram, 0xc804ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x727e20` | **MULTIEQUAL** | `(ram, 0xc804b0, 4)` | `(ram, 0xc804b0, 4), (ram, 0xc804b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x727e20` | **MULTIEQUAL** | `(ram, 0xc804b4, 4)` | `(ram, 0xc804b4, 4), (ram, 0xc804b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x727e20` | **MULTIEQUAL** | `(ram, 0xc804b8, 4)` | `(ram, 0xc804b8, 4), (ram, 0xc804b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x727e20` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x727e3c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 102 | `0x727e3c` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x727e3c` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x727e3c` | **INDIRECT** | `(ram, 0xc80468, 4)` | `(ram, 0xc80468, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x727e3c` | **INDIRECT** | `(ram, 0xc8046c, 4)` | `(ram, 0xc8046c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x727e3c` | **INDIRECT** | `(ram, 0xc80470, 4)` | `(ram, 0xc80470, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x727e3c` | **INDIRECT** | `(ram, 0xc80474, 4)` | `(ram, 0xc80474, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x727e3c` | **INDIRECT** | `(ram, 0xc80478, 4)` | `(ram, 0xc80478, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x727e3c` | **INDIRECT** | `(ram, 0xc8047c, 4)` | `(ram, 0xc8047c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x727e3c` | **INDIRECT** | `(ram, 0xc80480, 4)` | `(ram, 0xc80480, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x727e3c` | **INDIRECT** | `(ram, 0xc80484, 4)` | `(ram, 0xc80484, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x727e3c` | **INDIRECT** | `(ram, 0xc80488, 4)` | `(ram, 0xc80488, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x727e3c` | **INDIRECT** | `(ram, 0xc8048c, 4)` | `(ram, 0xc8048c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x727e3c` | **INDIRECT** | `(ram, 0xc80490, 4)` | `(ram, 0xc80490, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x727e3c` | **INDIRECT** | `(ram, 0xc80494, 4)` | `(ram, 0xc80494, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x727e3c` | **INDIRECT** | `(ram, 0xc80498, 4)` | `(ram, 0xc80498, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x727e3c` | **INDIRECT** | `(ram, 0xc8049c, 4)` | `(ram, 0xc8049c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x727e3c` | **INDIRECT** | `(ram, 0xc804a0, 4)` | `(ram, 0xc804a0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x727e3c` | **INDIRECT** | `(ram, 0xc804a4, 4)` | `(ram, 0xc804a4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x727e3c` | **INDIRECT** | `(ram, 0xc804a8, 4)` | `(ram, 0xc804a8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x727e3c` | **INDIRECT** | `(ram, 0xc804ac, 4)` | `(ram, 0xc804ac, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x727e3c` | **INDIRECT** | `(ram, 0xc804b0, 4)` | `(ram, 0xc804b0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x727e3c` | **INDIRECT** | `(ram, 0xc804b4, 4)` | `(ram, 0xc804b4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x727e3c` | **INDIRECT** | `(ram, 0xc804b8, 4)` | `(ram, 0xc804b8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x727e3c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x727e45` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 127 | `0x727e4a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 128 | `0x727e4a` | **FLOAT_MULT** | `(unique, 0x1000007c, 4)` | `(stack, 0x8, 4), (unique, 0x100001b2, 4)` | Floating-point multiplication |
| 129 | `0x727e4a` | **PTRSUB** | `(unique, 0x1000015a, 4)` | `(const, 0x0, 4), (const, 0xbb3e00, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x727e4a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000015a, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x727e4a` | **CAST** | `(unique, 0x100001b2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x727e51` | **PTRSUB** | `(unique, 0x1000015e, 4)` | `(const, 0x0, 4), (const, 0xbb3e00, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x727e51` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000015e, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x727e58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 135 | `0x727e58` | **FLOAT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x1000007c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 136 | `0x727e62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 137 | `0x727e62` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x727e62` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x727e62` | **INDIRECT** | `(ram, 0xc80468, 4)` | `(ram, 0xc80468, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x727e62` | **INDIRECT** | `(ram, 0xc8046c, 4)` | `(ram, 0xc8046c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x727e62` | **INDIRECT** | `(ram, 0xc80470, 4)` | `(ram, 0xc80470, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x727e62` | **INDIRECT** | `(ram, 0xc80474, 4)` | `(ram, 0xc80474, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x727e62` | **INDIRECT** | `(ram, 0xc80478, 4)` | `(ram, 0xc80478, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x727e62` | **INDIRECT** | `(ram, 0xc8047c, 4)` | `(ram, 0xc8047c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x727e62` | **INDIRECT** | `(ram, 0xc80480, 4)` | `(ram, 0xc80480, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x727e62` | **INDIRECT** | `(ram, 0xc80484, 4)` | `(unique, 0x10000080, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x727e62` | **INDIRECT** | `(ram, 0xc80488, 4)` | `(ram, 0xc80488, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x727e62` | **INDIRECT** | `(ram, 0xc8048c, 4)` | `(ram, 0xc8048c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x727e62` | **INDIRECT** | `(ram, 0xc80490, 4)` | `(ram, 0xc80490, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x727e62` | **INDIRECT** | `(ram, 0xc80494, 4)` | `(ram, 0xc80494, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x727e62` | **INDIRECT** | `(ram, 0xc80498, 4)` | `(ram, 0xc80498, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x727e62` | **INDIRECT** | `(ram, 0xc8049c, 4)` | `(ram, 0xc8049c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x727e62` | **INDIRECT** | `(ram, 0xc804a0, 4)` | `(ram, 0xc804a0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x727e62` | **INDIRECT** | `(ram, 0xc804a4, 4)` | `(ram, 0xc804a4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x727e62` | **INDIRECT** | `(ram, 0xc804a8, 4)` | `(ram, 0xc804a8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x727e62` | **INDIRECT** | `(ram, 0xc804ac, 4)` | `(ram, 0xc804ac, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x727e62` | **INDIRECT** | `(ram, 0xc804b0, 4)` | `(ram, 0xc804b0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x727e62` | **INDIRECT** | `(ram, 0xc804b4, 4)` | `(ram, 0xc804b4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x727e62` | **INDIRECT** | `(ram, 0xc804b8, 4)` | `(ram, 0xc804b8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x727e62` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x727e77` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 162 | `0x727e7c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 163 | `0x727e7c` | **FLOAT_MULT** | `(unique, 0x10000094, 4)` | `(stack, 0x8, 4), (unique, 0x100001b6, 4)` | Floating-point multiplication |
| 164 | `0x727e7c` | **PTRSUB** | `(unique, 0x10000162, 4)` | `(const, 0x0, 4), (const, 0xbb3e00, 4)` | Pointer subtraction or struct field offset access |
| 165 | `0x727e7c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000162, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 166 | `0x727e7c` | **CAST** | `(unique, 0x100001b6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x727e83` | **PTRSUB** | `(unique, 0x10000166, 4)` | `(const, 0x0, 4), (const, 0xbb3e00, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x727e83` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000166, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x727e8a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x727e8a` | **FLOAT_ADD** | `(unique, 0x10000098, 4)` | `(unique, 0x10000094, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 171 | `0x727e8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x727e8d` | **COPY** | `(ram, 0xc8048c, 4)` | `(ram, 0xc80460, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x727e95` | **COPY** | `(ram, 0xc80490, 4)` | `(ram, 0xc80464, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x727ea1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 175 | `0x727ea1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 176 | `0x727ea4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 177 | `0x727ea6` | **FLOAT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x100001ba, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 178 | `0x727ea6` | **CAST** | `(unique, 0x100001ba, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x727eac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 180 | `0x727eac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 181 | `0x727eb0` | **FLOAT_MULT** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000ad, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x727eb6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 183 | `0x727eb6` | **PIECE** | `(unique, 0x1000014f, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 184 | `0x727ebb` | **PIECE** | `(unique, 0x10000151, 3)` | `(unique, 0x1000014f, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 185 | `0x727ebd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 186 | `0x727ebd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 187 | `0x727ec7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 188 | `0x727ecc` | **FLOAT_ADD** | `(unique, 0x100000c1, 4)` | `(unique, 0x100001be, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 189 | `0x727ecc` | **CAST** | `(unique, 0x100001be, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x727ed2` | **PIECE** | `(register, 0x4, 4)` | `(unique, 0x10000151, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 191 | `0x727eda` | **FLOAT_MULT** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000c1, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 192 | `0x727ef2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 193 | `0x727ef2` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x727ef2` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x727ef2` | **INDIRECT** | `(ram, 0xc80468, 4)` | `(ram, 0xc80468, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x727ef2` | **INDIRECT** | `(ram, 0xc8046c, 4)` | `(ram, 0xc8046c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x727ef2` | **INDIRECT** | `(ram, 0xc80470, 4)` | `(ram, 0xc80470, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x727ef2` | **INDIRECT** | `(ram, 0xc80474, 4)` | `(ram, 0xc80474, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x727ef2` | **INDIRECT** | `(ram, 0xc80478, 4)` | `(ram, 0xc80478, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x727ef2` | **INDIRECT** | `(ram, 0xc8047c, 4)` | `(ram, 0xc8047c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x727ef2` | **INDIRECT** | `(ram, 0xc80480, 4)` | `(ram, 0xc80480, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x727ef2` | **INDIRECT** | `(ram, 0xc80484, 4)` | `(ram, 0xc80484, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x727ef2` | **INDIRECT** | `(ram, 0xc80488, 4)` | `(unique, 0x10000098, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x727ef2` | **INDIRECT** | `(ram, 0xc8048c, 4)` | `(ram, 0xc8048c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x727ef2` | **INDIRECT** | `(ram, 0xc80490, 4)` | `(ram, 0xc80490, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x727ef2` | **INDIRECT** | `(ram, 0xc80494, 4)` | `(register, 0x4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x727ef2` | **INDIRECT** | `(ram, 0xc80498, 4)` | `(unique, 0x100000b1, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x727ef2` | **INDIRECT** | `(ram, 0xc8049c, 4)` | `(unique, 0x100000c5, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x727ef2` | **INDIRECT** | `(ram, 0xc804a0, 4)` | `(ram, 0xc804a0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x727ef2` | **INDIRECT** | `(ram, 0xc804a4, 4)` | `(ram, 0xc804a4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x727ef2` | **INDIRECT** | `(ram, 0xc804a8, 4)` | `(ram, 0xc804a8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x727ef2` | **INDIRECT** | `(ram, 0xc804ac, 4)` | `(ram, 0xc804ac, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x727ef2` | **INDIRECT** | `(ram, 0xc804b0, 4)` | `(ram, 0xc804b0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x727ef2` | **INDIRECT** | `(ram, 0xc804b4, 4)` | `(ram, 0xc804b4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x727ef2` | **INDIRECT** | `(ram, 0xc804b8, 4)` | `(ram, 0xc804b8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x727ef2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x727efb` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 218 | `0x727f00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 219 | `0x727f00` | **FLOAT_MULT** | `(unique, 0x100000d9, 4)` | `(stack, 0x8, 4), (unique, 0x100001c2, 4)` | Floating-point multiplication |
| 220 | `0x727f00` | **PTRSUB** | `(unique, 0x1000016a, 4)` | `(const, 0x0, 4), (const, 0xbb3e00, 4)` | Pointer subtraction or struct field offset access |
| 221 | `0x727f00` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000016a, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 222 | `0x727f00` | **CAST** | `(unique, 0x100001c2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x727f07` | **PTRSUB** | `(unique, 0x1000016e, 4)` | `(const, 0x0, 4), (const, 0xbb3e00, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x727f07` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000016e, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x727f0e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 226 | `0x727f0e` | **FLOAT_ADD** | `(unique, 0x100000dd, 4)` | `(unique, 0x100000d9, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 227 | `0x727f16` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 228 | `0x727f16` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x727f16` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x727f16` | **INDIRECT** | `(ram, 0xc80468, 4)` | `(ram, 0xc80468, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x727f16` | **INDIRECT** | `(ram, 0xc8046c, 4)` | `(ram, 0xc8046c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x727f16` | **INDIRECT** | `(ram, 0xc80470, 4)` | `(ram, 0xc80470, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x727f16` | **INDIRECT** | `(ram, 0xc80474, 4)` | `(ram, 0xc80474, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x727f16` | **INDIRECT** | `(ram, 0xc80478, 4)` | `(ram, 0xc80478, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x727f16` | **INDIRECT** | `(ram, 0xc8047c, 4)` | `(ram, 0xc8047c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x727f16` | **INDIRECT** | `(ram, 0xc80480, 4)` | `(ram, 0xc80480, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x727f16` | **INDIRECT** | `(ram, 0xc80484, 4)` | `(ram, 0xc80484, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x727f16` | **INDIRECT** | `(ram, 0xc80488, 4)` | `(ram, 0xc80488, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x727f16` | **INDIRECT** | `(ram, 0xc8048c, 4)` | `(ram, 0xc8048c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x727f16` | **INDIRECT** | `(ram, 0xc80490, 4)` | `(ram, 0xc80490, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x727f16` | **INDIRECT** | `(ram, 0xc80494, 4)` | `(ram, 0xc80494, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x727f16` | **INDIRECT** | `(ram, 0xc80498, 4)` | `(ram, 0xc80498, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x727f16` | **INDIRECT** | `(ram, 0xc8049c, 4)` | `(ram, 0xc8049c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x727f16` | **INDIRECT** | `(ram, 0xc804a0, 4)` | `(unique, 0x100000dd, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x727f16` | **INDIRECT** | `(ram, 0xc804a4, 4)` | `(ram, 0xc804a4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x727f16` | **INDIRECT** | `(ram, 0xc804a8, 4)` | `(ram, 0xc804a8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x727f16` | **INDIRECT** | `(ram, 0xc804ac, 4)` | `(ram, 0xc804ac, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x727f16` | **INDIRECT** | `(ram, 0xc804b0, 4)` | `(ram, 0xc804b0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x727f16` | **INDIRECT** | `(ram, 0xc804b4, 4)` | `(ram, 0xc804b4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x727f16` | **INDIRECT** | `(ram, 0xc804b8, 4)` | `(ram, 0xc804b8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x727f16` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x727f2b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 253 | `0x727f30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 254 | `0x727f30` | **FLOAT_MULT** | `(unique, 0x100000f1, 4)` | `(stack, 0x8, 4), (unique, 0x100001c6, 4)` | Floating-point multiplication |
| 255 | `0x727f30` | **PTRSUB** | `(unique, 0x10000172, 4)` | `(const, 0x0, 4), (const, 0xbb3e00, 4)` | Pointer subtraction or struct field offset access |
| 256 | `0x727f30` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000172, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 257 | `0x727f30` | **CAST** | `(unique, 0x100001c6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x727f37` | **PTRSUB** | `(unique, 0x10000176, 4)` | `(const, 0x0, 4), (const, 0xbb3e00, 4)` | Pointer subtraction or struct field offset access |
| 259 | `0x727f37` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000176, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x727f3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x727f3e` | **FLOAT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x100000f1, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 262 | `0x727f3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x727f41` | **COPY** | `(ram, 0xc804a8, 4)` | `(ram, 0xc80460, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x727f49` | **COPY** | `(ram, 0xc804ac, 4)` | `(ram, 0xc80464, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x727f55` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 266 | `0x727f55` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 267 | `0x727f58` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 268 | `0x727f58` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 269 | `0x727f5c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 270 | `0x727f5c` | **PIECE** | `(unique, 0x10000154, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 271 | `0x727f61` | **PIECE** | `(unique, 0x10000156, 3)` | `(unique, 0x10000154, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 272 | `0x727f66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 273 | `0x727f68` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 274 | `0x727f68` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 275 | `0x727f6c` | **FLOAT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x100001ca, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 276 | `0x727f6c` | **CAST** | `(unique, 0x100001ca, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x727f76` | **FLOAT_MULT** | `(unique, 0x1000010e, 4)` | `(unique, 0x1000010a, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 278 | `0x727f7e` | **PIECE** | `(register, 0x4, 4)` | `(unique, 0x10000156, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 279 | `0x727f88` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 280 | `0x727f8f` | **FLOAT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x100001ce, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 281 | `0x727f8f` | **CAST** | `(unique, 0x100001ce, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x727fa0` | **FLOAT_MULT** | `(unique, 0x10000132, 4)` | `(unique, 0x1000012e, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 283 | `0x727fac` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c, 4)` | Integer addition |
| 284 | `0x727fac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x727fac` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x1000017a, 4), (const, 0x...` | Indirect (virtual/computed) function call |
| 286 | `0x727fac` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x727fac` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x727fac` | **INDIRECT** | `(ram, 0xc80468, 4)` | `(ram, 0xc80468, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x727fac` | **INDIRECT** | `(ram, 0xc8046c, 4)` | `(ram, 0xc8046c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x727fac` | **INDIRECT** | `(ram, 0xc80470, 4)` | `(ram, 0xc80470, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x727fac` | **INDIRECT** | `(ram, 0xc80474, 4)` | `(ram, 0xc80474, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x727fac` | **INDIRECT** | `(ram, 0xc80478, 4)` | `(ram, 0xc80478, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x727fac` | **INDIRECT** | `(ram, 0xc8047c, 4)` | `(ram, 0xc8047c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x727fac` | **INDIRECT** | `(ram, 0xc80480, 4)` | `(ram, 0xc80480, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x727fac` | **INDIRECT** | `(ram, 0xc80484, 4)` | `(ram, 0xc80484, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x727fac` | **INDIRECT** | `(ram, 0xc80488, 4)` | `(ram, 0xc80488, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x727fac` | **INDIRECT** | `(ram, 0xc8048c, 4)` | `(ram, 0xc8048c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x727fac` | **INDIRECT** | `(ram, 0xc80490, 4)` | `(ram, 0xc80490, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x727fac` | **INDIRECT** | `(ram, 0xc80494, 4)` | `(ram, 0xc80494, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x727fac` | **INDIRECT** | `(ram, 0xc80498, 4)` | `(ram, 0xc80498, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x727fac` | **INDIRECT** | `(ram, 0xc8049c, 4)` | `(ram, 0xc8049c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x727fac` | **INDIRECT** | `(ram, 0xc804a0, 4)` | `(ram, 0xc804a0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x727fac` | **INDIRECT** | `(ram, 0xc804a4, 4)` | `(unique, 0x100000f5, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x727fac` | **INDIRECT** | `(ram, 0xc804a8, 4)` | `(ram, 0xc804a8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x727fac` | **INDIRECT** | `(ram, 0xc804ac, 4)` | `(ram, 0xc804ac, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x727fac` | **INDIRECT** | `(ram, 0xc804b0, 4)` | `(register, 0x4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x727fac` | **INDIRECT** | `(ram, 0xc804b4, 4)` | `(unique, 0x1000010e, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x727fac` | **INDIRECT** | `(ram, 0xc804b8, 4)` | `(unique, 0x10000132, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x727fac` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x727fac` | **PTRSUB** | `(unique, 0x1000017a, 4)` | `(const, 0x0, 4), (const, 0xc80468, 4)` | Pointer subtraction or struct field offset access |
| 311 | `0x727fac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x727fb6` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 313 | `0x727fbd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 314 | `0x727fbd` | **CBRANCH** | `` | `(ram, 0x727e20, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x727fc3` | **MULTIEQUAL** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (ram, 0xc80460, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x727fc3` | **MULTIEQUAL** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (ram, 0xc80464, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x727fc3` | **MULTIEQUAL** | `(ram, 0xc80468, 4)` | `(ram, 0xc80468, 4), (ram, 0xc80468, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x727fc3` | **MULTIEQUAL** | `(ram, 0xc8046c, 4)` | `(ram, 0xc8046c, 4), (ram, 0xc8046c, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x727fc3` | **MULTIEQUAL** | `(ram, 0xc80470, 4)` | `(ram, 0xc80470, 4), (ram, 0xc80470, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x727fc3` | **MULTIEQUAL** | `(ram, 0xc80474, 4)` | `(ram, 0xc80474, 4), (ram, 0xc80474, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x727fc3` | **MULTIEQUAL** | `(ram, 0xc80478, 4)` | `(ram, 0xc80478, 4), (ram, 0xc80478, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x727fc3` | **MULTIEQUAL** | `(ram, 0xc8047c, 4)` | `(ram, 0xc8047c, 4), (ram, 0xc8047c, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x727fc3` | **MULTIEQUAL** | `(ram, 0xc80480, 4)` | `(ram, 0xc80480, 4), (ram, 0xc80480, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x727fc3` | **MULTIEQUAL** | `(ram, 0xc80484, 4)` | `(ram, 0xc80484, 4), (ram, 0xc80484, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x727fc3` | **MULTIEQUAL** | `(ram, 0xc80488, 4)` | `(ram, 0xc80488, 4), (ram, 0xc80488, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x727fc3` | **MULTIEQUAL** | `(ram, 0xc8048c, 4)` | `(ram, 0xc8048c, 4), (ram, 0xc8048c, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x727fc3` | **MULTIEQUAL** | `(ram, 0xc80490, 4)` | `(ram, 0xc80490, 4), (ram, 0xc80490, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x727fc3` | **MULTIEQUAL** | `(ram, 0xc80494, 4)` | `(ram, 0xc80494, 4), (ram, 0xc80494, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x727fc3` | **MULTIEQUAL** | `(ram, 0xc80498, 4)` | `(ram, 0xc80498, 4), (ram, 0xc80498, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x727fc3` | **MULTIEQUAL** | `(ram, 0xc8049c, 4)` | `(ram, 0xc8049c, 4), (ram, 0xc8049c, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x727fc3` | **MULTIEQUAL** | `(ram, 0xc804a0, 4)` | `(ram, 0xc804a0, 4), (ram, 0xc804a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x727fc3` | **MULTIEQUAL** | `(ram, 0xc804a4, 4)` | `(ram, 0xc804a4, 4), (ram, 0xc804a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x727fc3` | **MULTIEQUAL** | `(ram, 0xc804a8, 4)` | `(ram, 0xc804a8, 4), (ram, 0xc804a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x727fc3` | **MULTIEQUAL** | `(ram, 0xc804ac, 4)` | `(ram, 0xc804ac, 4), (ram, 0xc804ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x727fc3` | **MULTIEQUAL** | `(ram, 0xc804b0, 4)` | `(ram, 0xc804b0, 4), (ram, 0xc804b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x727fc3` | **MULTIEQUAL** | `(ram, 0xc804b4, 4)` | `(ram, 0xc804b4, 4), (ram, 0xc804b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x727fc3` | **MULTIEQUAL** | `(ram, 0xc804b8, 4)` | `(ram, 0xc804b8, 4), (ram, 0xc804b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x727fc3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 339 | `0x727fc8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 340 | `0x727fc8` | **COPY** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4)` | Direct copy/assignment of a value |
| 341 | `0x727fc8` | **COPY** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4)` | Direct copy/assignment of a value |
| 342 | `0x727fc8` | **COPY** | `(ram, 0xc80468, 4)` | `(ram, 0xc80468, 4)` | Direct copy/assignment of a value |
| 343 | `0x727fc8` | **COPY** | `(ram, 0xc8046c, 4)` | `(ram, 0xc8046c, 4)` | Direct copy/assignment of a value |
| 344 | `0x727fc8` | **COPY** | `(ram, 0xc80470, 4)` | `(ram, 0xc80470, 4)` | Direct copy/assignment of a value |
| 345 | `0x727fc8` | **COPY** | `(ram, 0xc80474, 4)` | `(ram, 0xc80474, 4)` | Direct copy/assignment of a value |
| 346 | `0x727fc8` | **COPY** | `(ram, 0xc80478, 4)` | `(ram, 0xc80478, 4)` | Direct copy/assignment of a value |
| 347 | `0x727fc8` | **COPY** | `(ram, 0xc8047c, 4)` | `(ram, 0xc8047c, 4)` | Direct copy/assignment of a value |
| 348 | `0x727fc8` | **COPY** | `(ram, 0xc80480, 4)` | `(ram, 0xc80480, 4)` | Direct copy/assignment of a value |
| 349 | `0x727fc8` | **COPY** | `(ram, 0xc80484, 4)` | `(ram, 0xc80484, 4)` | Direct copy/assignment of a value |
| 350 | `0x727fc8` | **COPY** | `(ram, 0xc80488, 4)` | `(ram, 0xc80488, 4)` | Direct copy/assignment of a value |
| 351 | `0x727fc8` | **COPY** | `(ram, 0xc8048c, 4)` | `(ram, 0xc8048c, 4)` | Direct copy/assignment of a value |
| 352 | `0x727fc8` | **COPY** | `(ram, 0xc80490, 4)` | `(ram, 0xc80490, 4)` | Direct copy/assignment of a value |
| 353 | `0x727fc8` | **COPY** | `(ram, 0xc80494, 4)` | `(ram, 0xc80494, 4)` | Direct copy/assignment of a value |
| 354 | `0x727fc8` | **COPY** | `(ram, 0xc80498, 4)` | `(ram, 0xc80498, 4)` | Direct copy/assignment of a value |
| 355 | `0x727fc8` | **COPY** | `(ram, 0xc8049c, 4)` | `(ram, 0xc8049c, 4)` | Direct copy/assignment of a value |
| 356 | `0x727fc8` | **COPY** | `(ram, 0xc804a0, 4)` | `(ram, 0xc804a0, 4)` | Direct copy/assignment of a value |
| 357 | `0x727fc8` | **COPY** | `(ram, 0xc804a4, 4)` | `(ram, 0xc804a4, 4)` | Direct copy/assignment of a value |
| 358 | `0x727fc8` | **COPY** | `(ram, 0xc804a8, 4)` | `(ram, 0xc804a8, 4)` | Direct copy/assignment of a value |
| 359 | `0x727fc8` | **COPY** | `(ram, 0xc804ac, 4)` | `(ram, 0xc804ac, 4)` | Direct copy/assignment of a value |
| 360 | `0x727fc8` | **COPY** | `(ram, 0xc804b0, 4)` | `(ram, 0xc804b0, 4)` | Direct copy/assignment of a value |
| 361 | `0x727fc8` | **COPY** | `(ram, 0xc804b4, 4)` | `(ram, 0xc804b4, 4)` | Direct copy/assignment of a value |
| 362 | `0x727fc8` | **COPY** | `(ram, 0xc804b8, 4)` | `(ram, 0xc804b8, 4)` | Direct copy/assignment of a value |
| 363 | `0x727fc8` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |