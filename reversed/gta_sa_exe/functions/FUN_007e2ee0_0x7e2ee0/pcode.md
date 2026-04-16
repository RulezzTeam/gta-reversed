_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007e2ee0`

> **Function:** `FUN_007e2ee0` | **Entry:** `0x7e2ee0` | **Total ops:** 823

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007da850` | `0x7da850` | — | [method.md](../FUN_007da850_0x7da850/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007e1bf0` | `0x7e1bf0` | — | [method.md](../FUN_007e1bf0_0x7e1bf0/method.md) | No |
| `FUN_007d3620` | `0x7d3620` | — | [method.md](../FUN_007d3620_0x7d3620/method.md) | No |
| `FUN_007e1aa0` | `0x7e1aa0` | — | [method.md](../FUN_007e1aa0_0x7e1aa0/method.md) | No |
| `FUN_007d1870` | `0x7d1870` | — | [method.md](../FUN_007d1870_0x7d1870/method.md) | No |
| `FUN_007d1ae0` | `0x7d1ae0` | — | [method.md](../FUN_007d1ae0_0x7d1ae0/method.md) | No |
| `FUN_007d3550` | `0x7d3550` | — | [method.md](../FUN_007d3550_0x7d3550/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e2eef` | **INT_ADD** | `(unique, 0x10000d52, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 1 | `0x7e2eef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7e2eef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d52, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7e2ef2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000168, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x7e2ef2` | **INT_AND** | `(unique, 0x10000168, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7e2ef4` | **CBRANCH** | `` | `(ram, 0x7e2fc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7e2f00` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x10000cb7, 4)` | Direct function call |
| 7 | `0x7e2f00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7e2f00` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7e2f00` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7e2f00` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7e2f00` | **PTRSUB** | `(unique, 0x10000cb7, 4)` | `(const, 0x0, 4), (const, 0x8e06ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x7e2f08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7e2f08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7e2f08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7e2f08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x7e2f0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x7e2f0f` | **CBRANCH** | `` | `(ram, 0x7e3162, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7e2f1b` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000cb3, 4)` | Direct function call |
| 19 | `0x7e2f1b` | **PTRSUB** | `(unique, 0x10000cb3, 4)` | `(const, 0x0, 4), (const, 0x8e06d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x7e2f20` | **INT_ADD** | `(unique, 0x10000e3e, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 21 | `0x7e2f20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x7e2f20` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e3e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7e2f2f` | **INT_LESS** | `(unique, 0x10000c51, 1)` | `(unique, 0x17200, 4), (unique, 0x10000c72, 4)` | Unsigned integer less-than (<) |
| 24 | `0x7e2f2f` | **CBRANCH** | `` | `(ram, 0x7e2f5a, 1), (unique, 0x10000c51, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7e2f2f` | **MULTIEQUAL** | `(unique, 0x10000c72, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x7e2f31` | **INT_ADD** | `(unique, 0x10000e42, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 27 | `0x7e2f31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x7e2f31` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e42, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7e2f37` | **INT_ADD** | `(unique, 0x10000e46, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 30 | `0x7e2f37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e4a, 4)` | Load value from memory address |
| 31 | `0x7e2f37` | **LOAD** | `(unique, 0x10000baf, 8)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x7e2f37` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e46, 4)` | Type cast without changing bit representation |
| 33 | `0x7e2f37` | **CAST** | `(unique, 0x10000e4a, 4)` | `(unique, 0x10000e46, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7e2f40` | **CALL** | `` | `(ram, 0x7da850, 8)` | Direct function call |
| 35 | `0x7e2f40` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x10000baf, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7e2f40` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000d02, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7e2f40` | **COPY** | `(unique, 0x10000d02, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7e2f48` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 39 | `0x7e2f54` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000c72, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 40 | `0x7e2f5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000c72, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x7e2f5c` | **CBRANCH** | `` | `(ram, 0x7e2f77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x7e2f5e` | **INT_ADD** | `(unique, 0x10000e4e, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 43 | `0x7e2f5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x7e2f5e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e4e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7e2f65` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x10000c72, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 46 | `0x7e2f67` | **CALL** | `` | `(ram, 0x7da850, 8)` | Direct function call |
| 47 | `0x7e2f67` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7e2f67` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000d06, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7e2f67` | **COPY** | `(unique, 0x10000d06, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x7e2f6f` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 51 | `0x7e2f78` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1bf0, 8)` | Direct function call |
| | | | | | |
| 52 | `0x7e2f80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x7e2f82` | **CBRANCH** | `` | `(ram, 0x7e3889, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7e2f88` | **INT_ADD** | `(unique, 0x10000e52, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 55 | `0x7e2f88` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x7e2f88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e52, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7e2f8e` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 58 | `0x7e2f8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x7e2f90` | **CBRANCH** | `` | `(ram, 0x7e2f9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x7e2f92` | **INT_ADD** | `(unique, 0x10000e56, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 61 | `0x7e2f92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x7e2f92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e56, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7e2f95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001dc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 64 | `0x7e2f95` | **INT_AND** | `(unique, 0x100001dc, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 65 | `0x7e2f98` | **CBRANCH** | `` | `(ram, 0x7e2fae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x7e2f9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x7e2f9c` | **CBRANCH** | `` | `(ram, 0x7e387b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x7e2fa2` | **INT_ADD** | `(unique, 0x10000e5a, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 69 | `0x7e2fa2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x7e2fa2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e5a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7e2fa5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x7e2fa5` | **INT_AND** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x7e2fa8` | **CBRANCH** | `` | `(ram, 0x7e387b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x7e2fb4` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x10000c77, 4)` | Direct function call |
| 75 | `0x7e2fb4` | **PTRSUB** | `(unique, 0x10000c77, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x7e2fc3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 77 | `0x7e2fc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001f0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x7e2fc4` | **INT_AND** | `(unique, 0x100001f0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 79 | `0x7e2fc6` | **CBRANCH** | `` | `(ram, 0x7e307f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x7e2fd2` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000caf, 4)` | Direct function call |
| 81 | `0x7e2fd2` | **PTRSUB** | `(unique, 0x10000caf, 4)` | `(const, 0x0, 4), (const, 0x8e06b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x7e2fd7` | **INT_ADD** | `(unique, 0x10000d7a, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 83 | `0x7e2fd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x7e2fd7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d7a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x7e2fea` | **INT_LESS** | `(unique, 0x10000c2c, 1)` | `(unique, 0x17200, 4), (unique, 0x10000c4d, 4)` | Unsigned integer less-than (<) |
| 86 | `0x7e2fea` | **CBRANCH** | `` | `(ram, 0x7e3015, 1), (unique, 0x10000c2c, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7e2fea` | **MULTIEQUAL** | `(unique, 0x10000c4d, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x7e2fec` | **INT_ADD** | `(unique, 0x10000d7e, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 89 | `0x7e2fec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x7e2fec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d7e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7e2ff2` | **INT_ADD** | `(unique, 0x10000d82, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 92 | `0x7e2ff2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d86, 4)` | Load value from memory address |
| 93 | `0x7e2ff2` | **LOAD** | `(unique, 0x10000bb7, 8)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x7e2ff2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d82, 4)` | Type cast without changing bit representation |
| 95 | `0x7e2ff2` | **CAST** | `(unique, 0x10000d86, 4)` | `(unique, 0x10000d82, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7e2ffb` | **CALL** | `` | `(ram, 0x7da850, 8)` | Direct function call |
| 97 | `0x7e2ffb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x10000bb7, 8), (const, 0xffb, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7e2ffb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000d0a, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7e2ffb` | **COPY** | `(unique, 0x10000d0a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x7e3003` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 101 | `0x7e300f` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000c4d, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 102 | `0x7e3015` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000c4d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x7e3017` | **CBRANCH** | `` | `(ram, 0x7e3032, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x7e3019` | **INT_ADD** | `(unique, 0x10000d8a, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 105 | `0x7e3019` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 106 | `0x7e3019` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d8a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7e3020` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x10000c4d, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 108 | `0x7e3022` | **CALL** | `` | `(ram, 0x7da850, 8)` | Direct function call |
| 109 | `0x7e3022` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1042, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7e3022` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000d0e, 4), (const, 0x1042, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7e3022` | **COPY** | `(unique, 0x10000d0e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x7e302a` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 113 | `0x7e3033` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1bf0, 8)` | Direct function call |
| | | | | | |
| 114 | `0x7e303b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x7e303d` | **CBRANCH** | `` | `(ram, 0x7e3889, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x7e3043` | **INT_ADD** | `(unique, 0x10000d8e, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 117 | `0x7e3043` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 118 | `0x7e3043` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d8e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7e3049` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 120 | `0x7e3049` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 121 | `0x7e304b` | **CBRANCH** | `` | `(ram, 0x7e3055, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x7e304d` | **INT_ADD** | `(unique, 0x10000d92, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 123 | `0x7e304d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x7e304d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d92, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7e3050` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000254, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 126 | `0x7e3050` | **INT_AND** | `(unique, 0x10000254, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 127 | `0x7e3053` | **CBRANCH** | `` | `(ram, 0x7e3069, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x7e3055` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x7e3057` | **CBRANCH** | `` | `(ram, 0x7e387b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x7e305d` | **INT_ADD** | `(unique, 0x10000d96, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 131 | `0x7e305d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x7e305d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d96, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7e3060` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000258, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 134 | `0x7e3060` | **INT_AND** | `(unique, 0x10000258, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 135 | `0x7e3063` | **CBRANCH** | `` | `(ram, 0x7e387b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x7e306f` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x10000c7b, 4)` | Direct function call |
| 137 | `0x7e306f` | **PTRSUB** | `(unique, 0x10000c7b, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x7e307e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 139 | `0x7e307f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000268, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 140 | `0x7e307f` | **INT_AND** | `(unique, 0x10000268, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 141 | `0x7e3081` | **CBRANCH** | `` | `(ram, 0x7e3093, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x7e3089` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000cab, 4)` | Direct function call |
| 143 | `0x7e3089` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7e3089` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7e3089` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7e3089` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7e3089` | **PTRSUB** | `(unique, 0x10000cab, 4)` | `(const, 0x0, 4), (const, 0x8e069c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x7e308e` | **BRANCH** | `` | `(ram, 0x7e2f05, 1)` | Unconditional jump to target address |
| | | | | | |
| 149 | `0x7e3093` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 150 | `0x7e3095` | **CBRANCH** | `` | `(ram, 0x7e2f08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x7e309b` | **INT_ADD** | `(unique, 0x10000d56, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 152 | `0x7e309b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x7e309b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d56, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x7e309e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000278, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 155 | `0x7e309e` | **INT_AND** | `(unique, 0x10000278, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 156 | `0x7e30a0` | **CBRANCH** | `` | `(ram, 0x7e2f08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x7e30a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000027c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 158 | `0x7e30a6` | **INT_AND** | `(unique, 0x1000027c, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 159 | `0x7e30a9` | **CBRANCH** | `` | `(ram, 0x7e2f08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x7e30b5` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000ca7, 4)` | Direct function call |
| 161 | `0x7e30b5` | **PTRSUB** | `(unique, 0x10000ca7, 4)` | `(const, 0x0, 4), (const, 0x8e0684, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x7e30ba` | **INT_ADD** | `(unique, 0x10000d5a, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 163 | `0x7e30ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 164 | `0x7e30ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d5a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x7e30cd` | **INT_LESS** | `(unique, 0x10000c07, 1)` | `(unique, 0x17200, 4), (unique, 0x10000c28, 4)` | Unsigned integer less-than (<) |
| 166 | `0x7e30cd` | **CBRANCH** | `` | `(ram, 0x7e30f8, 1), (unique, 0x10000c07, 1)` | Conditional branch based on boolean condition |
| 167 | `0x7e30cd` | **MULTIEQUAL** | `(unique, 0x10000c28, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x7e30cf` | **INT_ADD** | `(unique, 0x10000d5e, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 169 | `0x7e30cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 170 | `0x7e30cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d5e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x7e30d5` | **INT_ADD** | `(unique, 0x10000d62, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 172 | `0x7e30d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d66, 4)` | Load value from memory address |
| 173 | `0x7e30d5` | **LOAD** | `(unique, 0x10000bbf, 8)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 174 | `0x7e30d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d62, 4)` | Type cast without changing bit representation |
| 175 | `0x7e30d5` | **CAST** | `(unique, 0x10000d66, 4)` | `(unique, 0x10000d62, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x7e30de` | **CALL** | `` | `(ram, 0x7da850, 8)` | Direct function call |
| 177 | `0x7e30de` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x10000bbf, 8), (const, 0x113f, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7e30de` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000d12, 4), (const, 0x113f, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7e30de` | **COPY** | `(unique, 0x10000d12, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x7e30e6` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 181 | `0x7e30f2` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000c28, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 182 | `0x7e30f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000c28, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 183 | `0x7e30fa` | **CBRANCH** | `` | `(ram, 0x7e3115, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x7e30fc` | **INT_ADD** | `(unique, 0x10000d6a, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 185 | `0x7e30fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 186 | `0x7e30fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d6a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x7e3103` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x10000c28, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 188 | `0x7e3105` | **CALL** | `` | `(ram, 0x7da850, 8)` | Direct function call |
| 189 | `0x7e3105` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7e3105` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000d16, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7e3105` | **COPY** | `(unique, 0x10000d16, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x7e310d` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 193 | `0x7e3116` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1bf0, 8)` | Direct function call |
| | | | | | |
| 194 | `0x7e311e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x7e3120` | **CBRANCH** | `` | `(ram, 0x7e3889, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x7e3126` | **INT_ADD** | `(unique, 0x10000d6e, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 197 | `0x7e3126` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 198 | `0x7e3126` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x7e312c` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 200 | `0x7e312c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 201 | `0x7e312e` | **CBRANCH** | `` | `(ram, 0x7e3138, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x7e3130` | **INT_ADD** | `(unique, 0x10000d72, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 203 | `0x7e3130` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x7e3130` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d72, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x7e3133` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 206 | `0x7e3133` | **INT_AND** | `(unique, 0x100002e0, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 207 | `0x7e3136` | **CBRANCH** | `` | `(ram, 0x7e314c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x7e3138` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x7e313a` | **CBRANCH** | `` | `(ram, 0x7e387b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x7e3140` | **INT_ADD** | `(unique, 0x10000d76, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 211 | `0x7e3140` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x7e3140` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d76, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x7e3143` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002e4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 214 | `0x7e3143` | **INT_AND** | `(unique, 0x100002e4, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 215 | `0x7e3146` | **CBRANCH** | `` | `(ram, 0x7e387b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x7e3152` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x10000c7f, 4)` | Direct function call |
| 217 | `0x7e3152` | **PTRSUB** | `(unique, 0x10000c7f, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 218 | `0x7e3161` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 219 | `0x7e3162` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 220 | `0x7e3168` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x4, 4), (unique, 0x7600, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 221 | `0x7e316a` | **CALL** | `` | `(ram, 0x7da850, 8)` | Direct function call |
| 222 | `0x7e316a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7e316a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7e316a` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7e316a` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7e316a` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7e316a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000d1a, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7e316a` | **COPY** | `(unique, 0x10000d1a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x7e316f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 230 | `0x7e3177` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 231 | `0x7e3177` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7e3177` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7e3177` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7e3177` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x7e317c` | **PIECE** | `(unique, 0x100007bc, 2)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 236 | `0x7e317c` | **PIECE** | `(unique, 0x100007be, 3)` | `(stack, 0xfffffffffffffffa, 1), (unique, 0x100007bc, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 237 | `0x7e3180` | **PIECE** | `(unique, 0x10000804, 2)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 238 | `0x7e3180` | **PIECE** | `(unique, 0x10000806, 3)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x10000804, 2)` | Concatenate two values into a larger one |
| 239 | `0x7e3180` | **INT_ZEXT** | `(unique, 0x10000800, 4)` | `(unique, 0x10000806, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 240 | `0x7e3184` | **PIECE** | `(unique, 0x1000084c, 2)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 241 | `0x7e3184` | **INT_ZEXT** | `(unique, 0x10000848, 4)` | `(unique, 0x1000084c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 242 | `0x7e3188` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x10000bc7, 4), (const, 0xff, 4)` | Bitwise AND |
| 243 | `0x7e3188` | **INT_ZEXT** | `(unique, 0x10000bc7, 4)` | `(unique, 0x100007be, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 244 | `0x7e318e` | **INT_ZEXT** | `(unique, 0x10000890, 4)` | `(stack, 0xfffffffffffffffb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 245 | `0x7e3192` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000800, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 246 | `0x7e3198` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 247 | `0x7e319b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 248 | `0x7e319d` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000848, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 249 | `0x7e31a2` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 250 | `0x7e31a5` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 251 | `0x7e31ad` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 252 | `0x7e31b0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 253 | `0x7e31b6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x10000890, 4)` | Integer addition |
| | | | | | |
| 254 | `0x7e31b8` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x4, 4), (unique, 0x7600, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 255 | `0x7e31be` | **CALL** | `` | `(ram, 0x7da850, 8)` | Direct function call |
| 256 | `0x7e31be` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7e31be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7e31be` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7e31be` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7e31be` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7e31be` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000d1e, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7e31be` | **COPY** | `(unique, 0x10000d1e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x7e31c3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 264 | `0x7e31cb` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 265 | `0x7e31cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7e31cb` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7e31cb` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7e31cb` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x7e31d0` | **PIECE** | `(unique, 0x100007c5, 2)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 270 | `0x7e31d0` | **PIECE** | `(unique, 0x100007c7, 3)` | `(stack, 0xfffffffffffffffa, 1), (unique, 0x100007c5, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 271 | `0x7e31d4` | **PIECE** | `(unique, 0x1000080d, 2)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 272 | `0x7e31d4` | **PIECE** | `(unique, 0x1000080f, 3)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x1000080d, 2)` | Concatenate two values into a larger one |
| 273 | `0x7e31d4` | **INT_ZEXT** | `(unique, 0x10000809, 4)` | `(unique, 0x1000080f, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 274 | `0x7e31d8` | **PIECE** | `(unique, 0x10000855, 2)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 275 | `0x7e31d8` | **INT_ZEXT** | `(unique, 0x10000851, 4)` | `(unique, 0x10000855, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 276 | `0x7e31dc` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000bcb, 4), (const, 0xff, 4)` | Bitwise AND |
| 277 | `0x7e31dc` | **INT_ZEXT** | `(unique, 0x10000bcb, 4)` | `(unique, 0x100007c7, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 278 | `0x7e31e1` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 279 | `0x7e31e4` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000809, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 280 | `0x7e31ea` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000851, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 281 | `0x7e31f0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 282 | `0x7e31f2` | **INT_ZEXT** | `(unique, 0x10000899, 4)` | `(stack, 0xfffffffffffffffb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 283 | `0x7e31f6` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 284 | `0x7e31f9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 285 | `0x7e3201` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 286 | `0x7e3207` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000899, 4)` | Integer addition |
| | | | | | |
| 287 | `0x7e3213` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x1c, 4), (const, 0x13881, 4)` | Signed integer less-than (<) |
| 288 | `0x7e3213` | **CBRANCH** | `` | `(ram, 0x7e37d3, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x7e321e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x13881, 4)` | Signed integer less-than (<) |
| 290 | `0x7e321e` | **CBRANCH** | `` | `(ram, 0x7e37d3, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x7e3224` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 292 | `0x7e322b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x186a1, 4)` | Signed integer less-than (<) |
| 293 | `0x7e322b` | **CBRANCH** | `` | `(ram, 0x7e37d3, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x7e3231` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 295 | `0x7e3237` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x4, 4), (unique, 0x7600, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 296 | `0x7e3239` | **CALL** | `` | `(ram, 0x7da850, 8)` | Direct function call |
| 297 | `0x7e3239` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7e3239` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7e3239` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7e3239` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7e3239` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7e3239` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000d22, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7e3239` | **COPY** | `(unique, 0x10000d22, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x7e323e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 305 | `0x7e3246` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 306 | `0x7e3246` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7e3246` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7e3246` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7e3246` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x7e324b` | **PIECE** | `(unique, 0x100007ce, 2)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 311 | `0x7e324b` | **PIECE** | `(unique, 0x100007d0, 3)` | `(stack, 0xfffffffffffffffa, 1), (unique, 0x100007ce, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 312 | `0x7e324f` | **PIECE** | `(unique, 0x10000816, 2)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 313 | `0x7e324f` | **PIECE** | `(unique, 0x10000818, 3)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x10000816, 2)` | Concatenate two values into a larger one |
| 314 | `0x7e324f` | **INT_ZEXT** | `(unique, 0x10000812, 4)` | `(unique, 0x10000818, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 315 | `0x7e3253` | **PIECE** | `(unique, 0x1000085e, 2)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 316 | `0x7e3253` | **INT_ZEXT** | `(unique, 0x1000085a, 4)` | `(unique, 0x1000085e, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 317 | `0x7e3257` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x10000bcf, 4), (const, 0xff, 4)` | Bitwise AND |
| 318 | `0x7e3257` | **INT_ZEXT** | `(unique, 0x10000bcf, 4)` | `(unique, 0x100007d0, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 319 | `0x7e325d` | **INT_ZEXT** | `(unique, 0x100008a2, 4)` | `(stack, 0xfffffffffffffffb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 320 | `0x7e3261` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000812, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 321 | `0x7e3267` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 322 | `0x7e326a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 323 | `0x7e326c` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000085a, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 324 | `0x7e3272` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 325 | `0x7e3275` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 326 | `0x7e327c` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 327 | `0x7e327f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 328 | `0x7e3285` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x100008a2, 4)` | Integer addition |
| | | | | | |
| 329 | `0x7e3287` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x4, 4), (unique, 0x7600, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 330 | `0x7e328d` | **CALL** | `` | `(ram, 0x7da850, 8)` | Direct function call |
| 331 | `0x7e328d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7e328d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7e328d` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7e328d` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7e328d` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7e328d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000d26, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7e328d` | **COPY** | `(unique, 0x10000d26, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x7e3292` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 339 | `0x7e329a` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 340 | `0x7e329a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7e329a` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7e329a` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7e329a` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 344 | `0x7e329f` | **PIECE** | `(unique, 0x100007d7, 2)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 345 | `0x7e329f` | **PIECE** | `(unique, 0x100007d9, 3)` | `(stack, 0xfffffffffffffffa, 1), (unique, 0x100007d7, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 346 | `0x7e32a3` | **PIECE** | `(unique, 0x1000081f, 2)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 347 | `0x7e32a3` | **PIECE** | `(unique, 0x10000821, 3)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x1000081f, 2)` | Concatenate two values into a larger one |
| 348 | `0x7e32a3` | **INT_ZEXT** | `(unique, 0x1000081b, 4)` | `(unique, 0x10000821, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 349 | `0x7e32a7` | **PIECE** | `(unique, 0x10000867, 2)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 350 | `0x7e32a7` | **INT_ZEXT** | `(unique, 0x10000863, 4)` | `(unique, 0x10000867, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 351 | `0x7e32ab` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000bd3, 4), (const, 0xff, 4)` | Bitwise AND |
| 352 | `0x7e32ab` | **INT_ZEXT** | `(unique, 0x10000bd3, 4)` | `(unique, 0x100007d9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 353 | `0x7e32b0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 354 | `0x7e32b3` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000081b, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 355 | `0x7e32b9` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000863, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 356 | `0x7e32bf` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 357 | `0x7e32c1` | **INT_ZEXT** | `(unique, 0x100008ab, 4)` | `(stack, 0xfffffffffffffffb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 358 | `0x7e32c5` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 359 | `0x7e32c8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 360 | `0x7e32d0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 361 | `0x7e32d6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x100008ab, 4)` | Integer addition |
| | | | | | |
| 362 | `0x7e32e2` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x13880, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 363 | `0x7e32e2` | **CBRANCH** | `` | `(ram, 0x7e371f, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x7e32ed` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x13880, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 365 | `0x7e32ed` | **CBRANCH** | `` | `(ram, 0x7e371f, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x7e32f3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 367 | `0x7e32fa` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x186a0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 368 | `0x7e32fa` | **CBRANCH** | `` | `(ram, 0x7e371f, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x7e3300` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 370 | `0x7e3306` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x4, 4), (unique, 0x7600, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 371 | `0x7e3308` | **CALL** | `` | `(ram, 0x7da850, 8)` | Direct function call |
| 372 | `0x7e3308` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7e3308` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7e3308` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7e3308` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7e3308` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7e3308` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000d2a, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7e3308` | **COPY** | `(unique, 0x10000d2a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x7e330d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 380 | `0x7e3315` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 381 | `0x7e3315` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7e3315` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7e3315` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7e3315` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 385 | `0x7e331a` | **PIECE** | `(unique, 0x100007e0, 2)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 386 | `0x7e331a` | **PIECE** | `(unique, 0x100007e2, 3)` | `(stack, 0xfffffffffffffffa, 1), (unique, 0x100007e0, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 387 | `0x7e331e` | **PIECE** | `(unique, 0x10000828, 2)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 388 | `0x7e331e` | **PIECE** | `(unique, 0x1000082a, 3)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x10000828, 2)` | Concatenate two values into a larger one |
| 389 | `0x7e331e` | **INT_ZEXT** | `(unique, 0x10000824, 4)` | `(unique, 0x1000082a, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 390 | `0x7e3322` | **PIECE** | `(unique, 0x10000870, 2)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 391 | `0x7e3322` | **INT_ZEXT** | `(unique, 0x1000086c, 4)` | `(unique, 0x10000870, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 392 | `0x7e3326` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x10000bd7, 4), (const, 0xff, 4)` | Bitwise AND |
| 393 | `0x7e3326` | **INT_ZEXT** | `(unique, 0x10000bd7, 4)` | `(unique, 0x100007e2, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 394 | `0x7e332c` | **INT_ZEXT** | `(unique, 0x100008b4, 4)` | `(stack, 0xfffffffffffffffb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 395 | `0x7e3330` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000824, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 396 | `0x7e3336` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 397 | `0x7e3339` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 398 | `0x7e333b` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000086c, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 399 | `0x7e3341` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 400 | `0x7e3344` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 401 | `0x7e334b` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 402 | `0x7e334e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 403 | `0x7e3354` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x100008b4, 4)` | Integer addition |
| | | | | | |
| 404 | `0x7e3356` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x4, 4), (unique, 0x7600, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 405 | `0x7e335c` | **CALL** | `` | `(ram, 0x7da850, 8)` | Direct function call |
| 406 | `0x7e335c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x7e335c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7e335c` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x7e335c` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7e335c` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7e335c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000d2e, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x7e335c` | **COPY** | `(unique, 0x10000d2e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 413 | `0x7e3361` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 414 | `0x7e3369` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 415 | `0x7e3369` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7e3369` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x7e3369` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7e3369` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 419 | `0x7e336e` | **PIECE** | `(unique, 0x100007e9, 2)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 420 | `0x7e336e` | **PIECE** | `(unique, 0x100007eb, 3)` | `(stack, 0xfffffffffffffffa, 1), (unique, 0x100007e9, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 421 | `0x7e3372` | **PIECE** | `(unique, 0x10000831, 2)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 422 | `0x7e3372` | **PIECE** | `(unique, 0x10000833, 3)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x10000831, 2)` | Concatenate two values into a larger one |
| 423 | `0x7e3372` | **INT_ZEXT** | `(unique, 0x1000082d, 4)` | `(unique, 0x10000833, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 424 | `0x7e3376` | **PIECE** | `(unique, 0x10000879, 2)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 425 | `0x7e3376` | **INT_ZEXT** | `(unique, 0x10000875, 4)` | `(unique, 0x10000879, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 426 | `0x7e337a` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000bdb, 4), (const, 0xff, 4)` | Bitwise AND |
| 427 | `0x7e337a` | **INT_ZEXT** | `(unique, 0x10000bdb, 4)` | `(unique, 0x100007eb, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 428 | `0x7e337f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 429 | `0x7e3382` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000082d, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 430 | `0x7e3388` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000875, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 431 | `0x7e338e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 432 | `0x7e3390` | **INT_ZEXT** | `(unique, 0x100008bd, 4)` | `(stack, 0xfffffffffffffffb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 433 | `0x7e3394` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 434 | `0x7e3397` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 435 | `0x7e339f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 436 | `0x7e33a5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x100008bd, 4)` | Integer addition |
| | | | | | |
| 437 | `0x7e33b1` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0xc, 4), (const, 0x13881, 4)` | Signed integer less-than (<) |
| 438 | `0x7e33b1` | **CBRANCH** | `` | `(ram, 0x7e366b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x7e33bc` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x13881, 4)` | Signed integer less-than (<) |
| 440 | `0x7e33bc` | **CBRANCH** | `` | `(ram, 0x7e366b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x7e33c2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 442 | `0x7e33c9` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x186a1, 4)` | Signed integer less-than (<) |
| 443 | `0x7e33c9` | **CBRANCH** | `` | `(ram, 0x7e366b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 444 | `0x7e33cf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 445 | `0x7e33d5` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x4, 4), (unique, 0x7600, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 446 | `0x7e33d7` | **CALL** | `` | `(ram, 0x7da850, 8)` | Direct function call |
| 447 | `0x7e33d7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x7e33d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x7e33d7` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x7e33d7` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x7e33d7` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x7e33d7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000d32, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x7e33d7` | **COPY** | `(unique, 0x10000d32, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x7e33dc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 455 | `0x7e33e4` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 456 | `0x7e33e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x7e33e4` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x7e33e4` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x7e33e4` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 460 | `0x7e33e9` | **PIECE** | `(unique, 0x100007f2, 2)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 461 | `0x7e33e9` | **PIECE** | `(unique, 0x100007f4, 3)` | `(stack, 0xfffffffffffffffa, 1), (unique, 0x100007f2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 462 | `0x7e33ed` | **PIECE** | `(unique, 0x1000083a, 2)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 463 | `0x7e33ed` | **PIECE** | `(unique, 0x1000083c, 3)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x1000083a, 2)` | Concatenate two values into a larger one |
| 464 | `0x7e33ed` | **INT_ZEXT** | `(unique, 0x10000836, 4)` | `(unique, 0x1000083c, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 465 | `0x7e33f1` | **PIECE** | `(unique, 0x10000882, 2)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 466 | `0x7e33f1` | **INT_ZEXT** | `(unique, 0x1000087e, 4)` | `(unique, 0x10000882, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 467 | `0x7e33f5` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x10000bdf, 4), (const, 0xff, 4)` | Bitwise AND |
| 468 | `0x7e33f5` | **INT_ZEXT** | `(unique, 0x10000bdf, 4)` | `(unique, 0x100007f4, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 469 | `0x7e33fb` | **INT_ZEXT** | `(unique, 0x100008c6, 4)` | `(stack, 0xfffffffffffffffb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 470 | `0x7e33ff` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000836, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 471 | `0x7e3405` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 472 | `0x7e3408` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 473 | `0x7e340a` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000087e, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 474 | `0x7e3410` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 475 | `0x7e3413` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 476 | `0x7e341a` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 477 | `0x7e341d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 478 | `0x7e3423` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x100008c6, 4)` | Integer addition |
| | | | | | |
| 479 | `0x7e3425` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x4, 4), (unique, 0x7600, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 480 | `0x7e342b` | **CALL** | `` | `(ram, 0x7da850, 8)` | Direct function call |
| 481 | `0x7e342b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7e342b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7e342b` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7e342b` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x7e342b` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x7e342b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000d36, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7e342b` | **COPY** | `(unique, 0x10000d36, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 488 | `0x7e3430` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 489 | `0x7e3438` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 490 | `0x7e3438` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7e3438` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7e3438` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7e3438` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 494 | `0x7e343d` | **PIECE** | `(unique, 0x100007fb, 2)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 495 | `0x7e343d` | **PIECE** | `(unique, 0x100007fd, 3)` | `(stack, 0xfffffffffffffffa, 1), (unique, 0x100007fb, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 496 | `0x7e3441` | **PIECE** | `(unique, 0x10000843, 2)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 497 | `0x7e3441` | **PIECE** | `(unique, 0x10000845, 3)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x10000843, 2)` | Concatenate two values into a larger one |
| 498 | `0x7e3441` | **INT_ZEXT** | `(unique, 0x1000083f, 4)` | `(unique, 0x10000845, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 499 | `0x7e3445` | **PIECE** | `(unique, 0x1000088b, 2)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 500 | `0x7e3445` | **INT_ZEXT** | `(unique, 0x10000887, 4)` | `(unique, 0x1000088b, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 501 | `0x7e3449` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0x10000be3, 4), (const, 0xff, 4)` | Bitwise AND |
| 502 | `0x7e3449` | **INT_ZEXT** | `(unique, 0x10000be3, 4)` | `(unique, 0x100007fd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 503 | `0x7e344f` | **INT_ZEXT** | `(unique, 0x100008cf, 4)` | `(stack, 0xfffffffffffffffb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 504 | `0x7e3453` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000083f, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 505 | `0x7e3458` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 506 | `0x7e345b` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 507 | `0x7e345d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000887, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 508 | `0x7e3463` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 509 | `0x7e3466` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 510 | `0x7e346e` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 511 | `0x7e3474` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x100008cf, 4)` | Integer addition |
| | | | | | |
| 512 | `0x7e3480` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x1c, 4), (const, 0x13881, 4)` | Signed integer less-than (<) |
| 513 | `0x7e3480` | **CBRANCH** | `` | `(ram, 0x7e364d, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 514 | `0x7e348c` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x14, 4), (const, 0x13881, 4)` | Signed integer less-than (<) |
| 515 | `0x7e348c` | **CBRANCH** | `` | `(ram, 0x7e364d, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 516 | `0x7e3492` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 517 | `0x7e349a` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x6c00, 4), (const, 0x186a1, 4)` | Signed integer less-than (<) |
| 518 | `0x7e349a` | **CBRANCH** | `` | `(ram, 0x7e364d, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 519 | `0x7e34a0` | **INT2FLOAT** | `(unique, 0x1000046c, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 520 | `0x7e34a8` | **FLOAT_MULT** | `(unique, 0x10000428, 4)` | `(unique, 0x1000046c, 4), (const, 0x3727c5ac, 4)` | Floating-point multiplication |
| | | | | | |
| 521 | `0x7e34ae` | **INT2FLOAT** | `(unique, 0x100004b4, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 522 | `0x7e34b2` | **INT_ADD** | `(unique, 0x10000dda, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 523 | `0x7e34b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 524 | `0x7e34b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dda, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x7e34b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000470, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 526 | `0x7e34b5` | **INT_AND** | `(unique, 0x10000470, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 527 | `0x7e34b8` | **FLOAT_MULT** | `(unique, 0x10000478, 4)` | `(unique, 0x100004b4, 4), (const, 0x3727c5ac, 4)` | Floating-point multiplication |
| | | | | | |
| 528 | `0x7e34be` | **INT2FLOAT** | `(unique, 0x100004f0, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 529 | `0x7e34c2` | **FLOAT_MULT** | `(unique, 0x100004bc, 4)` | `(unique, 0x100004f0, 4), (const, 0x3727c5ac, 4)` | Floating-point multiplication |
| | | | | | |
| 530 | `0x7e34c8` | **INT2FLOAT** | `(unique, 0x10000524, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 531 | `0x7e34cc` | **FLOAT_MULT** | `(unique, 0x100004f8, 4)` | `(unique, 0x10000524, 4), (const, 0x3727c5ac, 4)` | Floating-point multiplication |
| | | | | | |
| 532 | `0x7e34d2` | **INT2FLOAT** | `(unique, 0x10000550, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 533 | `0x7e34d6` | **FLOAT_MULT** | `(unique, 0x1000052c, 4)` | `(unique, 0x10000550, 4), (const, 0x3727c5ac, 4)` | Floating-point multiplication |
| | | | | | |
| 534 | `0x7e34dc` | **INT2FLOAT** | `(unique, 0x10000574, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 535 | `0x7e34e0` | **FLOAT_MULT** | `(unique, 0x10000558, 4)` | `(unique, 0x10000574, 4), (const, 0x3727c5ac, 4)` | Floating-point multiplication |
| | | | | | |
| 536 | `0x7e34e6` | **INT2FLOAT** | `(unique, 0x10000590, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 537 | `0x7e34ea` | **FLOAT_MULT** | `(unique, 0x1000057c, 4)` | `(unique, 0x10000590, 4), (const, 0x3727c5ac, 4)` | Floating-point multiplication |
| | | | | | |
| 538 | `0x7e34f0` | **INT2FLOAT** | `(unique, 0x1000059c, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 539 | `0x7e34f4` | **FLOAT_MULT** | `(unique, 0x10000598, 4)` | `(unique, 0x1000059c, 4), (const, 0x3727c5ac, 4)` | Floating-point multiplication |
| | | | | | |
| 540 | `0x7e34fe` | **CBRANCH** | `` | `(ram, 0x7e35d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x7e350c` | **INT_SUB** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x7a26, 4)` | Integer subtraction |
| | | | | | |
| 542 | `0x7e3514` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000dde, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 543 | `0x7e3514` | **CAST** | `(unique, 0x10000dde, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x7e3517` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 545 | `0x7e351b` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 546 | `0x7e3526` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x3e8, 4), (unique, 0x10000de2, 4)` | Signed integer less-than (<) |
| 547 | `0x7e3526` | **CBRANCH** | `` | `(ram, 0x7e35b8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 548 | `0x7e3526` | **CAST** | `(unique, 0x10000de2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x7e3530` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8084, 4)` | Integer subtraction |
| | | | | | |
| 550 | `0x7e3535` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000de6, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 551 | `0x7e3535` | **CAST** | `(unique, 0x10000de6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x7e3536` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 553 | `0x7e3538` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 554 | `0x7e353f` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x3e8, 4), (unique, 0x10000dea, 4)` | Signed integer less-than (<) |
| 555 | `0x7e353f` | **CBRANCH** | `` | `(ram, 0x7e35b8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 556 | `0x7e353f` | **CAST** | `(unique, 0x10000dea, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x7e3545` | **INT_SUB** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0xfa00, 4)` | Integer subtraction |
| | | | | | |
| 558 | `0x7e354b` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000dee, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 559 | `0x7e354b` | **CAST** | `(unique, 0x10000dee, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x7e354c` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 561 | `0x7e354e` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 562 | `0x7e3555` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x3e8, 4), (unique, 0x10000df2, 4)` | Signed integer less-than (<) |
| 563 | `0x7e3555` | **CBRANCH** | `` | `(ram, 0x7e35b8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 564 | `0x7e3555` | **CAST** | `(unique, 0x10000df2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x7e355b` | **INT_SUB** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x80e8, 4)` | Integer subtraction |
| | | | | | |
| 566 | `0x7e3561` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000df6, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 567 | `0x7e3561` | **CAST** | `(unique, 0x10000df6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 568 | `0x7e3562` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 569 | `0x7e3564` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 570 | `0x7e356b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x3e8, 4), (unique, 0x10000dfa, 4)` | Signed integer less-than (<) |
| 571 | `0x7e356b` | **CBRANCH** | `` | `(ram, 0x7e35b8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 572 | `0x7e356b` | **CAST** | `(unique, 0x10000dfa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x7e356d` | **INT_SUB** | `(unique, 0x6800, 4)` | `(register, 0xc, 4), (const, 0x7530, 4)` | Integer subtraction |
| | | | | | |
| 574 | `0x7e3573` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000dfe, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 575 | `0x7e3573` | **CAST** | `(unique, 0x10000dfe, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x7e3574` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 577 | `0x7e3576` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 578 | `0x7e357d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x3e8, 4), (unique, 0x10000e02, 4)` | Signed integer less-than (<) |
| 579 | `0x7e357d` | **CBRANCH** | `` | `(ram, 0x7e35b8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 580 | `0x7e357d` | **CAST** | `(unique, 0x10000e02, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x7e3583` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xea60, 4)` | Integer subtraction |
| | | | | | |
| 582 | `0x7e3588` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000e06, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 583 | `0x7e3588` | **CAST** | `(unique, 0x10000e06, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 584 | `0x7e3589` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 585 | `0x7e358b` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 586 | `0x7e3592` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x3e8, 4), (unique, 0x10000e0a, 4)` | Signed integer less-than (<) |
| 587 | `0x7e3592` | **CBRANCH** | `` | `(ram, 0x7e35b8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 588 | `0x7e3592` | **CAST** | `(unique, 0x10000e0a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x7e3594` | **INT_SUB** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x3a98, 4)` | Integer subtraction |
| | | | | | |
| 590 | `0x7e359a` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000e0e, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 591 | `0x7e359a` | **CAST** | `(unique, 0x10000e0e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x7e359b` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 593 | `0x7e359d` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 594 | `0x7e35a4` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x3e8, 4), (unique, 0x10000e12, 4)` | Signed integer less-than (<) |
| 595 | `0x7e35a4` | **CBRANCH** | `` | `(ram, 0x7e35b8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 596 | `0x7e35a4` | **CAST** | `(unique, 0x10000e12, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x7e35a6` | **INT_SUB** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x1770, 4)` | Integer subtraction |
| | | | | | |
| 598 | `0x7e35ac` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000e16, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 599 | `0x7e35ac` | **CAST** | `(unique, 0x10000e16, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 600 | `0x7e35ad` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 601 | `0x7e35af` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 602 | `0x7e35b6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3e8, 4), (unique, 0x10000e1a, 4)` | Signed integer less-than (<) |
| 603 | `0x7e35b6` | **CBRANCH** | `` | `(ram, 0x7e35c6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 604 | `0x7e35b6` | **CAST** | `(unique, 0x10000e1a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 605 | `0x7e35be` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000ca3, 4)` | Direct function call |
| 606 | `0x7e35be` | **PTRSUB** | `(unique, 0x10000ca3, 4)` | `(const, 0x0, 4), (const, 0x8e064c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 607 | `0x7e35c9` | **CALL** | `` | `(ram, 0x7e1aa0, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 608 | `0x7e35d8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 609 | `0x7e35e4` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000598, 4)` | P-code operation |
| | | | | | |
| 610 | `0x7e35e8` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000057c, 4)` | P-code operation |
| | | | | | |
| 611 | `0x7e35ec` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000558, 4)` | P-code operation |
| | | | | | |
| 612 | `0x7e35f0` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000052c, 4)` | P-code operation |
| | | | | | |
| 613 | `0x7e35f4` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100004f8, 4)` | P-code operation |
| | | | | | |
| 614 | `0x7e35f8` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100004bc, 4)` | P-code operation |
| | | | | | |
| 615 | `0x7e35fc` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000478, 4)` | P-code operation |
| | | | | | |
| 616 | `0x7e3600` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000428, 4)` | P-code operation |
| | | | | | |

---

[Next part →](pcode_2.md)