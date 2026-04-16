# P-code Listing: `FUN_007e38a0`

> **Function:** `FUN_007e38a0` | **Entry:** `0x7e38a0` | **Total ops:** 515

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
| `FUN_007e19f0` | `0x7e19f0` | — | [method.md](../FUN_007e19f0_0x7e19f0/method.md) | No |
| `FUN_007d3620` | `0x7d3620` | — | [method.md](../FUN_007d3620_0x7d3620/method.md) | No |
| `FUN_007d3550` | `0x7d3550` | — | [method.md](../FUN_007d3550_0x7d3550/method.md) | No |
| `FUN_007d2220` | `0x7d2220` | — | [method.md](../FUN_007d2220_0x7d2220/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined1 | undefined1 | — |
| uint | uint | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e38a0` | **COPY** | `(unique, 0x10000394, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x7e38a0` | **COPY** | `(unique, 0x10000398, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7e38af` | **INT_ADD** | `(unique, 0x100003b0, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 3 | `0x7e38af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7e38af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7e38b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000aa, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x7e38b2` | **INT_AND** | `(unique, 0x100000aa, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x7e38b4` | **CBRANCH** | `` | `(ram, 0x7e394d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7e38c0` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x1000037b, 4)` | Direct function call |
| 9 | `0x7e38c0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7e38c0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7e38c0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7e38c0` | **PTRSUB** | `(unique, 0x1000037b, 4)` | `(const, 0x0, 4), (const, 0x8e0780, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x7e38c8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7e38c8` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7e38c8` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7e38c8` | **COPY** | `(unique, 0x1000039c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7e38cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x7e38cf` | **CBRANCH** | `` | `(ram, 0x7e3b41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7e38db` | **CALL** | `` | `(ram, 0x7d3510, 8), (unique, 0x10000394, 4), (unique, 0x1...` | Direct function call |
| 20 | `0x7e38db` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7e38db` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7e38db` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7e38db` | **PTRSUB** | `(unique, 0x10000377, 4)` | `(const, 0x0, 4), (const, 0x8e0764, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x7e38e0` | **INT_ADD** | `(unique, 0x10000460, 4)` | `(unique, 0x10000394, 4), (const, 0xb0, 4)` | Integer addition |
| 25 | `0x7e38e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x7e38e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000460, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7e38ef` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (unique, 0x1000039c, 4)` | Unsigned integer less-than (<) |
| 28 | `0x7e38ef` | **CBRANCH** | `` | `(ram, 0x7e391a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x7e38f1` | **INT_ADD** | `(unique, 0x10000464, 4)` | `(unique, 0x10000394, 4), (const, 0xb0, 4)` | Integer addition |
| 30 | `0x7e38f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x7e38f1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000039c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7e38f1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x7e38f1` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x7e38f1` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7e38f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000464, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7e38f7` | **INT_ADD** | `(unique, 0x10000468, 4)` | `(unique, 0x10000394, 4), (const, 0xac, 4)` | Integer addition |
| 37 | `0x7e38f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x7e38f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000468, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7e3900` | **CALL** | `` | `(ram, 0x7da850, 8), (unique, 0x10000394, 4), (unique, 0x1...` | Direct function call |
| 40 | `0x7e3900` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7e3900` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7e3900` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x7e3908` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000394, 4), (unique, 0x1...` | Direct function call |
| 44 | `0x7e3908` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7e3908` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7e3908` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x7e3914` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 48 | `0x7e3918` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 49 | `0x7e3918` | **CBRANCH** | `` | `(ram, 0x7e38f1, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x7e391a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x7e391a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000039c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7e391a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7e391a` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7e391a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x7e391c` | **CBRANCH** | `` | `(ram, 0x7e3937, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x7e391e` | **INT_ADD** | `(unique, 0x1000046c, 4)` | `(unique, 0x10000394, 4), (const, 0xac, 4)` | Integer addition |
| 57 | `0x7e391e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x7e391e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7e3927` | **CALL** | `` | `(ram, 0x7da850, 8), (unique, 0x10000394, 4), (unique, 0x1...` | Direct function call |
| 60 | `0x7e3927` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7e3927` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7e3927` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x7e392f` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000394, 4), (unique, 0x1...` | Direct function call |
| 64 | `0x7e392f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7e392f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7e392f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x7e3937` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7e3937` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7e3937` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x7e3938` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1bf0, 8), (unique, 0x10000394, 4)` | Direct function call |
| 71 | `0x7e3938` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7e3938` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7e3938` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x7e3940` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x7e3942` | **CBRANCH** | `` | `(ram, 0x7e3ce2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x7e394d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000011e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 77 | `0x7e394d` | **INT_AND** | `(unique, 0x1000011e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 78 | `0x7e394f` | **CBRANCH** | `` | `(ram, 0x7e3a49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x7e395b` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000373, 4)` | Direct function call |
| 80 | `0x7e395b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7e395b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7e395b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7e395b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7e395b` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7e395b` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7e395b` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7e395b` | **PTRSUB** | `(unique, 0x10000373, 4)` | `(const, 0x0, 4), (const, 0x8e074c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x7e3960` | **INT_ADD** | `(unique, 0x100003b4, 4)` | `(unique, 0x10000394, 4), (const, 0xb0, 4)` | Integer addition |
| 89 | `0x7e3960` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x7e3960` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7e3973` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| 92 | `0x7e3973` | **CBRANCH** | `` | `(ram, 0x7e399e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x7e3973` | **COPY** | `(unique, 0x100003a8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x7e3975` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(unique, 0x10000394, 4), (const, 0xb0, 4)` | Integer addition |
| 95 | `0x7e3975` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x7e3975` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003a8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7e3975` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x7e3975` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7e3975` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x7e3975` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7e3975` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7e3975` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7e3975` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7e3975` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7e397b` | **INT_ADD** | `(unique, 0x100003bc, 4)` | `(unique, 0x10000394, 4), (const, 0xac, 4)` | Integer addition |
| 106 | `0x7e397b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x7e397b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x7e3984` | **CALL** | `` | `(ram, 0x7da850, 8), (unique, 0x10000394, 4), (unique, 0x1...` | Direct function call |
| 109 | `0x7e3984` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7e3984` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7e3984` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7e3984` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7e3984` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7e3984` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7e3984` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x7e398c` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000394, 4), (unique, 0x1...` | Direct function call |
| 117 | `0x7e398c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7e398c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7e398c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7e398c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7e398c` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7e398c` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7e398c` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x7e3998` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 125 | `0x7e399c` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x8, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 126 | `0x7e399c` | **CBRANCH** | `` | `(ram, 0x7e3975, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x7e399e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 128 | `0x7e399e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003a8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7e399e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7e399e` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7e399e` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x7e399e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7e399e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x7e399e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x7e399e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x7e39a0` | **CBRANCH** | `` | `(ram, 0x7e39bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x7e39a2` | **INT_ADD** | `(unique, 0x100003c0, 4)` | `(unique, 0x10000394, 4), (const, 0xac, 4)` | Integer addition |
| 138 | `0x7e39a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 139 | `0x7e39a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x7e39ab` | **CALL** | `` | `(ram, 0x7da850, 8), (unique, 0x10000394, 4), (unique, 0x1...` | Direct function call |
| 141 | `0x7e39ab` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7e39ab` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7e39ab` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7e39ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7e39ab` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7e39ab` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7e39ab` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x7e39b3` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000394, 4), (unique, 0x1...` | Direct function call |
| 149 | `0x7e39b3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7e39b3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7e39b3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7e39b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7e39b3` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7e39b3` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7e39b3` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x7e39bb` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(unique, 0x10000394, 4), (const, 0x11c, 4)` | Integer addition |
| 157 | `0x7e39bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 158 | `0x7e39bb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7e39bb` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x7e39bb` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x7e39bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x7e39bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x7e39bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x7e39bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x7e39bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x7e39c1` | **COPY** | `(unique, 0x10000196, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x7e39c6` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 168 | `0x7e39c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x7e39c8` | **INT_ADD** | `(unique, 0x100003c8, 4)` | `(unique, 0x10000394, 4), (const, 0x6c, 4)` | Integer addition |
| 170 | `0x7e39c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x7e39c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x7e39cb` | **CBRANCH** | `` | `(ram, 0x7e39db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x7e39cd` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 174 | `0x7e39d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 175 | `0x7e39d7` | **CBRANCH** | `` | `(ram, 0x7e39e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x7e39db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000017e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 177 | `0x7e39db` | **INT_AND** | `(unique, 0x1000017e, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 178 | `0x7e39de` | **CBRANCH** | `` | `(ram, 0x7e39e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x7e39e0` | **COPY** | `(unique, 0x10000195, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x7e39e2` | **MULTIEQUAL** | `(unique, 0x10000192, 1)` | `(unique, 0x10000196, 1), (unique, 0x10000195, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7e39e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x7e39ea` | **CALL** | `` | `(ram, 0x7da850, 8), (unique, 0x10000394, 4), (unique, 0x7...` | Direct function call |
| 183 | `0x7e39ea` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7e39ea` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7e39ea` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7e39ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7e39ea` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7e39ea` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7e39ea` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x7e39f2` | **BOOL_NEGATE** | `(unique, 0x10000194, 1)` | `(unique, 0x10000192, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 191 | `0x7e39f4` | **CBRANCH** | `` | `(ram, 0x7e3ce2, 1), (unique, 0x10000194, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x7e39fa` | **PIECE** | `(unique, 0x1000031f, 2)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 193 | `0x7e39fa` | **PIECE** | `(unique, 0x10000321, 3)` | `(stack, 0xfffffffffffffffa, 1), (unique, 0x1000031f, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 194 | `0x7e39fe` | **PIECE** | `(unique, 0x10000328, 2)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 195 | `0x7e39fe` | **PIECE** | `(unique, 0x1000032a, 3)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x10000328, 2)` | Concatenate two values into a larger one |
| 196 | `0x7e39fe` | **INT_ZEXT** | `(unique, 0x10000324, 4)` | `(unique, 0x1000032a, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 197 | `0x7e3a02` | **PIECE** | `(unique, 0x10000331, 2)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 198 | `0x7e3a02` | **INT_ZEXT** | `(unique, 0x1000032d, 4)` | `(unique, 0x10000331, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 199 | `0x7e3a06` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000353, 4), (const, 0xff, 4)` | Bitwise AND |
| 200 | `0x7e3a06` | **INT_ZEXT** | `(unique, 0x10000353, 4)` | `(unique, 0x10000321, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 201 | `0x7e3a0c` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 202 | `0x7e3a0f` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000324, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 203 | `0x7e3a14` | **INT_ADD** | `(unique, 0x100003cc, 4)` | `(unique, 0x10000394, 4), (const, 0x110, 4)` | Integer addition |
| 204 | `0x7e3a14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 205 | `0x7e3a14` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x7e3a1a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 207 | `0x7e3a1c` | **INT_ZEXT** | `(unique, 0x10000336, 4)` | `(stack, 0xfffffffffffffffb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 208 | `0x7e3a20` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 209 | `0x7e3a23` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000032d, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 210 | `0x7e3a2e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 211 | `0x7e3a30` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 212 | `0x7e3a33` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000336, 4)` | Integer addition |
| | | | | | |
| 213 | `0x7e3a37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 214 | `0x7e3a3e` | **CBRANCH** | `` | `(ram, 0x7e3ce2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x7e3a49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000019e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 216 | `0x7e3a49` | **INT_AND** | `(unique, 0x1000019e, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 217 | `0x7e3a4b` | **CBRANCH** | `` | `(ram, 0x7e3a5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x7e3a53` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000036f, 4)` | Direct function call |
| 219 | `0x7e3a53` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7e3a53` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7e3a53` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7e3a53` | **PTRSUB** | `(unique, 0x1000036f, 4)` | `(const, 0x0, 4), (const, 0x8e0734, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 223 | `0x7e3a58` | **BRANCH** | `` | `(ram, 0x7e38c5, 1)` | Unconditional jump to target address |
| | | | | | |
| 224 | `0x7e3a5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 225 | `0x7e3a5f` | **CBRANCH** | `` | `(ram, 0x7e38c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x7e3a65` | **INT_ADD** | `(unique, 0x100003d0, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 227 | `0x7e3a65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x7e3a65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x7e3a68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ae, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 230 | `0x7e3a68` | **INT_AND** | `(unique, 0x100001ae, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 231 | `0x7e3a6b` | **CBRANCH** | `` | `(ram, 0x7e38c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x7e3a77` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000036b, 4)` | Direct function call |
| 233 | `0x7e3a77` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7e3a77` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7e3a77` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7e3a77` | **PTRSUB** | `(unique, 0x1000036b, 4)` | `(const, 0x0, 4), (const, 0x8e071c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 237 | `0x7e3a7c` | **INT_ADD** | `(unique, 0x100003d4, 4)` | `(unique, 0x10000394, 4), (const, 0xb0, 4)` | Integer addition |
| 238 | `0x7e3a7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 239 | `0x7e3a7c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x7e3a8f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| 241 | `0x7e3a8f` | **CBRANCH** | `` | `(ram, 0x7e3aba, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 242 | `0x7e3a8f` | **COPY** | `(unique, 0x100003a0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x7e3a91` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(unique, 0x10000394, 4), (const, 0xb0, 4)` | Integer addition |
| 244 | `0x7e3a91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 245 | `0x7e3a91` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003a0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x7e3a91` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7e3a91` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x7e3a91` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x7e3a91` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x7e3a97` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(unique, 0x10000394, 4), (const, 0xac, 4)` | Integer addition |
| 251 | `0x7e3a97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 252 | `0x7e3a97` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x7e3aa0` | **CALL** | `` | `(ram, 0x7da850, 8), (unique, 0x10000394, 4), (unique, 0x1...` | Direct function call |
| 254 | `0x7e3aa0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7e3aa0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7e3aa0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x7e3aa8` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000394, 4), (unique, 0x1...` | Direct function call |
| 258 | `0x7e3aa8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7e3aa8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7e3aa8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x7e3ab4` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 262 | `0x7e3ab8` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x8, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 263 | `0x7e3ab8` | **CBRANCH** | `` | `(ram, 0x7e3a91, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x7e3aba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 265 | `0x7e3aba` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003a0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x7e3aba` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x7e3aba` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x7e3aba` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 269 | `0x7e3abc` | **CBRANCH** | `` | `(ram, 0x7e3ad7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x7e3abe` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(unique, 0x10000394, 4), (const, 0xac, 4)` | Integer addition |
| 271 | `0x7e3abe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 272 | `0x7e3abe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x7e3ac7` | **CALL** | `` | `(ram, 0x7da850, 8), (unique, 0x10000394, 4), (unique, 0x1...` | Direct function call |
| 274 | `0x7e3ac7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7e3ac7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7e3ac7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x7e3acf` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000394, 4), (unique, 0x1...` | Direct function call |
| 278 | `0x7e3acf` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7e3acf` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7e3acf` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x7e3ad7` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(unique, 0x10000394, 4), (const, 0x11c, 4)` | Integer addition |
| 282 | `0x7e3ad7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 283 | `0x7e3ad7` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x7e3ad7` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x7e3ad7` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x7e3ad7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x7e3add` | **COPY** | `(unique, 0x10000226, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x7e3ae2` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 289 | `0x7e3ae2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 290 | `0x7e3ae4` | **CBRANCH** | `` | `(ram, 0x7e3af9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x7e3ae6` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(unique, 0x10000394, 4), (const, 0x6c, 4)` | Integer addition |
| 292 | `0x7e3ae6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x7e3ae6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x7e3ae9` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 295 | `0x7e3aef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 296 | `0x7e3af5` | **CBRANCH** | `` | `(ram, 0x7e3b03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x7e3af9` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(unique, 0x10000394, 4), (const, 0x6c, 4)` | Integer addition |
| 298 | `0x7e3af9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x7e3af9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x7e3afc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000020e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 301 | `0x7e3afc` | **INT_AND** | `(unique, 0x1000020e, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 302 | `0x7e3aff` | **CBRANCH** | `` | `(ram, 0x7e3b03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x7e3b01` | **COPY** | `(unique, 0x10000225, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x7e3b03` | **MULTIEQUAL** | `(unique, 0x10000222, 1)` | `(unique, 0x10000226, 1), (unique, 0x10000225, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x7e3b03` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 306 | `0x7e3b0b` | **CALL** | `` | `(ram, 0x7da850, 8), (unique, 0x10000394, 4), (unique, 0x7...` | Direct function call |
| 307 | `0x7e3b0b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7e3b0b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7e3b0b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x7e3b13` | **BOOL_NEGATE** | `(unique, 0x10000224, 1)` | `(unique, 0x10000222, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 311 | `0x7e3b15` | **CBRANCH** | `` | `(ram, 0x7e3ce2, 1), (unique, 0x10000224, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x7e3b1b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 313 | `0x7e3b20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e19f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 314 | `0x7e3b20` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7e3b20` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7e3b20` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x7e3b25` | **INT_ADD** | `(unique, 0x100003f0, 4)` | `(unique, 0x10000394, 4), (const, 0x110, 4)` | Integer addition |
| 318 | `0x7e3b25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 319 | `0x7e3b25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x7e3b30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 321 | `0x7e3b39` | **CBRANCH** | `` | `(ram, 0x7e3ce2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x7e3b41` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 323 | `0x7e3b49` | **CALL** | `` | `(ram, 0x7da850, 8), (unique, 0x10000394, 4), (unique, 0x7...` | Direct function call |
| 324 | `0x7e3b49` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7e3b49` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7e3b49` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x7e3b4e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 328 | `0x7e3b56` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000394, 4), (unique, 0x7...` | Direct function call |
| 329 | `0x7e3b56` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7e3b56` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7e3b56` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 332 | `0x7e3b5c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1bf0, 8), (unique, 0x10000394, 4)` | Direct function call |
| 333 | `0x7e3b5c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7e3b5c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7e3b5c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 336 | `0x7e3b64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 337 | `0x7e3b66` | **CBRANCH** | `` | `(ram, 0x7e3bb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x7e3b68` | **INT_ADD** | `(unique, 0x10000470, 4)` | `(unique, 0x10000394, 4), (const, 0x11c, 4)` | Integer addition |
| 339 | `0x7e3b68` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 340 | `0x7e3b68` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x7e3b68` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x7e3b68` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x7e3b68` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x7e3b6e` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 345 | `0x7e3b6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 346 | `0x7e3b70` | **CBRANCH** | `` | `(ram, 0x7e3b7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x7e3b72` | **INT_ADD** | `(unique, 0x10000474, 4)` | `(unique, 0x10000394, 4), (const, 0x6c, 4)` | Integer addition |
| 348 | `0x7e3b72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x7e3b72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000474, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x7e3b75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000025b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 351 | `0x7e3b75` | **INT_AND** | `(unique, 0x1000025b, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 352 | `0x7e3b78` | **CBRANCH** | `` | `(ram, 0x7e3b86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x7e3b7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 354 | `0x7e3b7c` | **CBRANCH** | `` | `(ram, 0x7e3b9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x7e3b7e` | **INT_ADD** | `(unique, 0x10000478, 4)` | `(unique, 0x10000394, 4), (const, 0x6c, 4)` | Integer addition |
| 356 | `0x7e3b7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x7e3b7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000478, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x7e3b81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000025f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 359 | `0x7e3b81` | **INT_AND** | `(unique, 0x1000025f, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 360 | `0x7e3b84` | **CBRANCH** | `` | `(ram, 0x7e3b9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x7e3b8c` | **CALL** | `` | `(ram, 0x7d3620, 8), (unique, 0x10000394, 4), (unique, 0x1...` | Direct function call |
| 362 | `0x7e3b8c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7e3b8c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7e3b8c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7e3b8c` | **PTRSUB** | `(unique, 0x10000357, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 366 | `0x7e3b9b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 367 | `0x7e3ba2` | **CALL** | `` | `(ram, 0x7d3550, 8), (unique, 0x10000394, 4), (unique, 0x1...` | Direct function call |
| 368 | `0x7e3ba2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7e3ba2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7e3ba2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7e3ba2` | **PTRSUB** | `(unique, 0x1000035b, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 372 | `0x7e3bb1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 373 | `0x7e3bb6` | **INT_AND** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 374 | `0x7e3bbf` | **INT_LESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 375 | `0x7e3bbf` | **CBRANCH** | `` | `(ram, 0x7e3bd7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x7e3bc7` | **CALL** | `` | `(ram, 0x7d3510, 8), (unique, 0x10000394, 4), (unique, 0x1...` | Direct function call |
| 377 | `0x7e3bc7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7e3bc7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7e3bc7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7e3bc7` | **PTRSUB** | `(unique, 0x10000367, 4)` | `(const, 0x0, 4), (const, 0x8e0708, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 381 | `0x7e3bd6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 382 | `0x7e3bd7` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(unique, 0x10000398, 4), (const, 0x8, 4)` | Integer addition |
| 383 | `0x7e3bd7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x7e3bd7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 385 | `0x7e3bd7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 386 | `0x7e3bd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x7e3bdb` | **CBRANCH** | `` | `(ram, 0x7e3bff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x7e3bdd` | **INT_ADD** | `(unique, 0x100003f8, 4)` | `(unique, 0x10000398, 4), (const, 0xfc, 4)` | Integer addition |
| 389 | `0x7e3bdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 390 | `0x7e3bdd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x7e3be8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0xafc8, 4)` | Signed integer less-than (<) |
| 392 | `0x7e3be8` | **CBRANCH** | `` | `(ram, 0x7e3bf1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x7e3bef` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xb3b0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 394 | `0x7e3bef` | **CBRANCH** | `` | `(ram, 0x7e3bff, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x7e3bf7` | **CALL** | `` | `(ram, 0x7d3510, 8), (unique, 0x10000394, 4), (unique, 0x1...` | Direct function call |
| 396 | `0x7e3bf7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7e3bf7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7e3bf7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7e3bf7` | **PTRSUB** | `(unique, 0x1000035f, 4)` | `(const, 0x0, 4), (const, 0x8e0488, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 400 | `0x7e3bff` | **INT_ADD** | `(unique, 0x100003fc, 4)` | `(unique, 0x10000398, 4), (const, 0x8, 4)` | Integer addition |
| 401 | `0x7e3bff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x7e3bff` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 403 | `0x7e3bff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 404 | `0x7e3bff` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x7e3bff` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x7e3bff` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x7e3bff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x7e3c03` | **CBRANCH** | `` | `(ram, 0x7e3cd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x7e3c09` | **INT_ADD** | `(unique, 0x10000400, 4)` | `(unique, 0x10000398, 4), (const, 0x100, 4)` | Integer addition |
| 410 | `0x7e3c09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 411 | `0x7e3c09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x7e3c0f` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x7a26, 4)` | Integer subtraction |
| | | | | | |
| 413 | `0x7e3c14` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000404, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 414 | `0x7e3c14` | **CAST** | `(unique, 0x10000404, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x7e3c15` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 416 | `0x7e3c17` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 417 | `0x7e3c1e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x3e8, 4), (unique, 0x10000408, 4)` | Signed integer less-than (<) |
| 418 | `0x7e3c1e` | **CBRANCH** | `` | `(ram, 0x7e3cc9, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 419 | `0x7e3c1e` | **CAST** | `(unique, 0x10000408, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x7e3c24` | **INT_ADD** | `(unique, 0x1000040c, 4)` | `(unique, 0x10000398, 4), (const, 0x104, 4)` | Integer addition |
| 421 | `0x7e3c24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 422 | `0x7e3c24` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x7e3c2a` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8084, 4)` | Integer subtraction |
| | | | | | |
| 424 | `0x7e3c2f` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000410, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 425 | `0x7e3c2f` | **CAST** | `(unique, 0x10000410, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x7e3c30` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 427 | `0x7e3c32` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 428 | `0x7e3c39` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x3e8, 4), (unique, 0x10000414, 4)` | Signed integer less-than (<) |
| 429 | `0x7e3c39` | **CBRANCH** | `` | `(ram, 0x7e3cc9, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 430 | `0x7e3c39` | **CAST** | `(unique, 0x10000414, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x7e3c3f` | **INT_ADD** | `(unique, 0x10000418, 4)` | `(unique, 0x10000398, 4), (const, 0x108, 4)` | Integer addition |
| 432 | `0x7e3c3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 433 | `0x7e3c3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000418, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x7e3c45` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfa00, 4)` | Integer subtraction |
| | | | | | |
| 435 | `0x7e3c4a` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000041c, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 436 | `0x7e3c4a` | **CAST** | `(unique, 0x1000041c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x7e3c4b` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 438 | `0x7e3c4d` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 439 | `0x7e3c54` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x3e8, 4), (unique, 0x10000420, 4)` | Signed integer less-than (<) |
| 440 | `0x7e3c54` | **CBRANCH** | `` | `(ram, 0x7e3cc9, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 441 | `0x7e3c54` | **CAST** | `(unique, 0x10000420, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x7e3c56` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(unique, 0x10000398, 4), (const, 0x10c, 4)` | Integer addition |
| 443 | `0x7e3c56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 444 | `0x7e3c56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x7e3c5c` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x80e8, 4)` | Integer subtraction |
| | | | | | |
| 446 | `0x7e3c61` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000428, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 447 | `0x7e3c61` | **CAST** | `(unique, 0x10000428, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x7e3c62` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 449 | `0x7e3c64` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 450 | `0x7e3c6b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x3e8, 4), (unique, 0x1000042c, 4)` | Signed integer less-than (<) |
| 451 | `0x7e3c6b` | **CBRANCH** | `` | `(ram, 0x7e3cc9, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 452 | `0x7e3c6b` | **CAST** | `(unique, 0x1000042c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x7e3c6d` | **INT_ADD** | `(unique, 0x10000430, 4)` | `(unique, 0x10000398, 4), (const, 0x110, 4)` | Integer addition |
| 454 | `0x7e3c6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 455 | `0x7e3c6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x7e3c73` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x7530, 4)` | Integer subtraction |
| | | | | | |
| 457 | `0x7e3c78` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000434, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 458 | `0x7e3c78` | **CAST** | `(unique, 0x10000434, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x7e3c79` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 460 | `0x7e3c7b` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 461 | `0x7e3c82` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x3e8, 4), (unique, 0x10000438, 4)` | Signed integer less-than (<) |
| 462 | `0x7e3c82` | **CBRANCH** | `` | `(ram, 0x7e3cc9, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 463 | `0x7e3c82` | **CAST** | `(unique, 0x10000438, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x7e3c84` | **INT_ADD** | `(unique, 0x1000043c, 4)` | `(unique, 0x10000398, 4), (const, 0x114, 4)` | Integer addition |
| 465 | `0x7e3c84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 466 | `0x7e3c84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x7e3c8a` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xea60, 4)` | Integer subtraction |
| | | | | | |
| 468 | `0x7e3c8f` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000440, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 469 | `0x7e3c8f` | **CAST** | `(unique, 0x10000440, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x7e3c90` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 471 | `0x7e3c92` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 472 | `0x7e3c99` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x3e8, 4), (unique, 0x10000444, 4)` | Signed integer less-than (<) |
| 473 | `0x7e3c99` | **CBRANCH** | `` | `(ram, 0x7e3cc9, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 474 | `0x7e3c99` | **CAST** | `(unique, 0x10000444, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x7e3c9b` | **INT_ADD** | `(unique, 0x10000448, 4)` | `(unique, 0x10000398, 4), (const, 0x118, 4)` | Integer addition |
| 476 | `0x7e3c9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 477 | `0x7e3c9b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x7e3ca1` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3a98, 4)` | Integer subtraction |
| | | | | | |
| 479 | `0x7e3ca6` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000044c, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 480 | `0x7e3ca6` | **CAST** | `(unique, 0x1000044c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x7e3ca7` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 482 | `0x7e3ca9` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 483 | `0x7e3cb0` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x3e8, 4), (unique, 0x10000450, 4)` | Signed integer less-than (<) |
| 484 | `0x7e3cb0` | **CBRANCH** | `` | `(ram, 0x7e3cc9, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 485 | `0x7e3cb0` | **CAST** | `(unique, 0x10000450, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x7e3cb2` | **INT_ADD** | `(unique, 0x10000454, 4)` | `(unique, 0x10000398, 4), (const, 0x11c, 4)` | Integer addition |
| 487 | `0x7e3cb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 488 | `0x7e3cb2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000454, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x7e3cb8` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1770, 4)` | Integer subtraction |
| | | | | | |
| 490 | `0x7e3cbd` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000458, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 491 | `0x7e3cbd` | **CAST** | `(unique, 0x10000458, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x7e3cbe` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 493 | `0x7e3cc0` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 494 | `0x7e3cc7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3e8, 4), (unique, 0x1000045c, 4)` | Signed integer less-than (<) |
| 495 | `0x7e3cc7` | **CBRANCH** | `` | `(ram, 0x7e3cd7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 496 | `0x7e3cc7` | **CAST** | `(unique, 0x1000045c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x7e3ccf` | **CALL** | `` | `(ram, 0x7d3510, 8), (unique, 0x10000394, 4), (unique, 0x1...` | Direct function call |
| 498 | `0x7e3ccf` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x7e3ccf` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x7e3ccf` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x7e3ccf` | **PTRSUB** | `(unique, 0x10000363, 4)` | `(const, 0x0, 4), (const, 0x8e064c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 502 | `0x7e3cd7` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x7e3cd7` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x7e3cd7` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 505 | `0x7e3cda` | **CALL** | `` | `(ram, 0x7d2220, 8), (unique, 0x10000394, 4), (unique, 0x1...` | Direct function call |
| 506 | `0x7e3cda` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x7e3cda` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x7e3cda` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 509 | `0x7e3ce9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 510 | `0x7e3ce9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 511 | `0x7e3ce9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 512 | `0x7e3ce9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 513 | `0x7e3ce9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 514 | `0x7e3ce9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |