# P-code Listing: `FUN_007d3ab0`

> **Function:** `FUN_007d3ab0` | **Entry:** `0x7d3ab0` | **Total ops:** 302

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007da850` | `0x7da850` | — | [method.md](../FUN_007da850_0x7da850/method.md) | No |
| `FUN_007d2ca0` | `0x7d2ca0` | — | [method.md](../FUN_007d2ca0_0x7d2ca0/method.md) | No |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007e19f0` | `0x7e19f0` | — | [method.md](../FUN_007e19f0_0x7e19f0/method.md) | No |
| `FUN_007d2e10` | `0x7d2e10` | — | [method.md](../FUN_007d2e10_0x7d2e10/method.md) | No |
| `FUN_007e1a70` | `0x7e1a70` | — | [method.md](../FUN_007e1a70_0x7e1a70/method.md) | No |
| `FUN_007e1f70` | `0x7e1f70` | — | [method.md](../FUN_007e1f70_0x7e1f70/method.md) | No |
| `FUN_007e2600` | `0x7e2600` | — | [method.md](../FUN_007e2600_0x7e2600/method.md) | No |
| `FUN_007d3480` | `0x7d3480` | — | [method.md](../FUN_007d3480_0x7d3480/method.md) | No |
| `FUN_007e6560` | `0x7e6560` | — | [method.md](../FUN_007e6560_0x7e6560/method.md) | No |
| `FUN_007e21f0` | `0x7e21f0` | — | [method.md](../FUN_007e21f0_0x7e21f0/method.md) | No |
| `FUN_007e48e0` | `0x7e48e0` | — | [method.md](../FUN_007e48e0_0x7e48e0/method.md) | No |
| `FUN_007e2ee0` | `0x7e2ee0` | — | [method.md](../FUN_007e2ee0_0x7e2ee0/method.md) | No |
| `FUN_007e2770` | `0x7e2770` | — | [method.md](../FUN_007e2770_0x7e2770/method.md) | No |
| `FUN_007e4c40` | `0x7e4c40` | — | [method.md](../FUN_007e4c40_0x7e4c40/method.md) | No |
| `FUN_007e5240` | `0x7e5240` | — | [method.md](../FUN_007e5240_0x7e5240/method.md) | No |
| `FUN_007e5520` | `0x7e5520` | — | [method.md](../FUN_007e5520_0x7e5520/method.md) | No |
| `FUN_007e5a10` | `0x7e5a10` | — | [method.md](../FUN_007e5a10_0x7e5a10/method.md) | No |
| `FUN_007e4f60` | `0x7e4f60` | — | [method.md](../FUN_007e4f60_0x7e4f60/method.md) | No |
| `FUN_007e2b20` | `0x7e2b20` | — | [method.md](../FUN_007e2b20_0x7e2b20/method.md) | No |
| `FUN_007e38a0` | `0x7e38a0` | — | [method.md](../FUN_007e38a0_0x7e38a0/method.md) | No |
| `FUN_007e3cf0` | `0x7e3cf0` | — | [method.md](../FUN_007e3cf0_0x7e3cf0/method.md) | No |
| `FUN_007e41a0` | `0x7e41a0` | — | [method.md](../FUN_007e41a0_0x7e41a0/method.md) | No |
| `FUN_007e61d0` | `0x7e61d0` | — | [method.md](../FUN_007e61d0_0x7e61d0/method.md) | No |
| `FUN_007e5e90` | `0x7e5e90` | — | [method.md](../FUN_007e5e90_0x7e5e90/method.md) | No |
| `FUN_007e4500` | `0x7e4500` | — | [method.md](../FUN_007e4500_0x7e4500/method.md) | No |
| `FUN_007e6370` | `0x7e6370` | — | [method.md](../FUN_007e6370_0x7e6370/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d3ab0` | **COPY** | `(unique, 0x1000028c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x7d3ab0` | **COPY** | `(unique, 0x10000290, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7d3abc` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(stack, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 3 | `0x7d3abc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x7d3abc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7d3ac2` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 6 | `0x7d3ac5` | **CBRANCH** | `` | `(ram, 0x7d3b36, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7d3ac7` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 8 | `0x7d3ad2` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100000b5, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x7d3ad2` | **INT_2COMP** | `(unique, 0x100000b5, 4)` | `(register, 0xc, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 10 | `0x7d3ad4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x20, 4)` | Integer addition |
| 11 | `0x7d3ad4` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 12 | `0x7d3adb` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7400, 4),...` | Direct function call |
| 13 | `0x7d3adb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7d3adb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x7d3ae0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000290, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 16 | `0x7d3ae6` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(unique, 0x1000028c, 4), (const, 0x12c, 4)` | Integer addition |
| 17 | `0x7d3ae6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x8, 1)` | Store value to memory address |
| 18 | `0x7d3ae6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7d3aed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7d2ca0, 8), (unique, 0x6600, 4), (register, 0xc, ...` | Direct function call |
| 20 | `0x7d3aed` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7d3aed` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x7d3af5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x7d3af7` | **CBRANCH** | `` | `(ram, 0x7d3b28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7d3af9` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 25 | `0x7d3afc` | **CBRANCH** | `` | `(ram, 0x7d3b1a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x7d3afe` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100000b5, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 27 | `0x7d3b01` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000290, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 28 | `0x7d3b07` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7d2ca0, 8), (unique, 0x6600, 4), (register, 0xc, ...` | Direct function call |
| 29 | `0x7d3b07` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7d3b07` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x7d3b0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x7d3b11` | **CBRANCH** | `` | `(ram, 0x7d3b1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7d3b13` | **PTRSUB** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4), (const, 0x8df998, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x7d3b18` | **BRANCH** | `` | `(ram, 0x7d3b1f, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x7d3b1a` | **PTRSUB** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4), (const, 0x8df970, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x7d3b1a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7d3b1a` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x7d3b1f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7d3b1f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7d3b1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x7d3b20` | **CALL** | `` | `(ram, 0x7d34f0, 8), (unique, 0x1000028c, 4), (stack, 0xff...` | Direct function call |
| 42 | `0x7d3b20` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7d3b20` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x7d3b28` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 45 | `0x7d3b28` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7d3b28` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x7d3b2b` | **CBRANCH** | `` | `(ram, 0x7d3b36, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x7d3b2d` | **INT_ADD** | `(unique, 0x1000029c, 4)` | `(unique, 0x1000028c, 4), (const, 0x68, 4)` | Integer addition |
| 49 | `0x7d3b2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x7d3b2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7d3b30` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Bitwise OR |
| | | | | | |
| 52 | `0x7d3b33` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(unique, 0x1000028c, 4), (const, 0x68, 4)` | Integer addition |
| 53 | `0x7d3b33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 54 | `0x7d3b33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7d3b36` | **INT_ADD** | `(unique, 0x100002a4, 4)` | `(unique, 0x1000028c, 4), (const, 0x11c, 4)` | Integer addition |
| 56 | `0x7d3b36` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7d3b36` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7d3b36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7d3b3c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7d3b3c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7d3b3c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x7d3b44` | **CALL** | `` | `(ram, 0x7da850, 8), (unique, 0x1000028c, 4), (unique, 0x7...` | Direct function call |
| 63 | `0x7d3b44` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7d3b44` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x7d3b49` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x7d3b4e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e19f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 67 | `0x7d3b4e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7d3b4e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x7d3b56` | **CALL** | `` | `(ram, 0x7d2e10, 8), (unique, 0x1000028c, 4)` | Direct function call |
| 70 | `0x7d3b56` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7d3b56` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x7d3b5f` | **CALL** | `` | `(ram, 0x7e1a70, 8), (unique, 0x1000028c, 4), (unique, 0x6...` | Direct function call |
| 73 | `0x7d3b5f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7d3b5f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x7d3b64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x7d3b6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x52444849, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x7d3b70` | **CBRANCH** | `` | `(ram, 0x7d3b7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x7d3b75` | **CALL** | `` | `(ram, 0x7e1f70, 8), (unique, 0x1000028c, 4), (unique, 0x1...` | Direct function call |
| 79 | `0x7d3b75` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7d3b75` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x7d3b7d` | **BRANCH** | `` | `(ram, 0x7d3b3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x7d3b7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 83 | `0x7d3b86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x444e4549, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x7d3b88` | **CBRANCH** | `` | `(ram, 0x7d3b97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x7d3b8d` | **CALL** | `` | `(ram, 0x7e2600, 8), (unique, 0x1000028c, 4), (unique, 0x1...` | Direct function call |
| 86 | `0x7d3b8d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7d3b8d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x7d3b95` | **BRANCH** | `` | `(ram, 0x7d3b3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x7d3b99` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7d3480, 8), (unique, 0x1000028c, 4), (unique, 0x6...` | Direct function call |
| 90 | `0x7d3b99` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7d3b99` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x7d3b9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 93 | `0x7d3ba3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x7d3ba5` | **CBRANCH** | `` | `(ram, 0x7d3c08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x7d3bac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x54414449, 4)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x7d3bae` | **CBRANCH** | `` | `(ram, 0x7d3bb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x7d3bb0` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(unique, 0x1000028c, 4), (const, 0x68, 4)` | Integer addition |
| 98 | `0x7d3bb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x7d3bb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7d3bb3` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 101 | `0x7d3bb5` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(unique, 0x1000028c, 4), (const, 0x68, 4)` | Integer addition |
| 102 | `0x7d3bb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 103 | `0x7d3bb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x7d3bbb` | **CALL** | `` | `(ram, 0x7e6560, 8), (unique, 0x1000028c, 4), (unique, 0x1...` | Direct function call |
| 105 | `0x7d3bbb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7d3bbb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x7d3bc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 108 | `0x7d3bca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x45544c50, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x7d3bcc` | **CBRANCH** | `` | `(ram, 0x7d3bdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x7d3bce` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(unique, 0x1000028c, 4), (const, 0x68, 4)` | Integer addition |
| 111 | `0x7d3bce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x7d3bce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x7d3bd1` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 114 | `0x7d3bd3` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(unique, 0x1000028c, 4), (const, 0x68, 4)` | Integer addition |
| 115 | `0x7d3bd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 116 | `0x7d3bd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x7d3bd6` | **BRANCH** | `` | `(ram, 0x7d3b3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x7d3bdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 119 | `0x7d3be2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x54414449, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x7d3be4` | **CBRANCH** | `` | `(ram, 0x7d3b3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x7d3bea` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(unique, 0x1000028c, 4), (const, 0x68, 4)` | Integer addition |
| 122 | `0x7d3bea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x7d3bea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7d3bed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000187, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 125 | `0x7d3bed` | **INT_AND** | `(unique, 0x10000187, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 126 | `0x7d3bef` | **CBRANCH** | `` | `(ram, 0x7d3dc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x7d3bfb` | **CALL** | `` | `(ram, 0x7d34f0, 8), (unique, 0x1000028c, 4), (unique, 0x1...` | Direct function call |
| 128 | `0x7d3bfb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7d3bfb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7d3bfb` | **PTRSUB** | `(unique, 0x1000027c, 4)` | `(const, 0x0, 4), (const, 0x8df954, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x7d3c07` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 132 | `0x7d3c0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x45544c50, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 133 | `0x7d3c0f` | **CBRANCH** | `` | `(ram, 0x7d3c21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x7d3c14` | **CALL** | `` | `(ram, 0x7e21f0, 8), (unique, 0x1000028c, 4), (unique, 0x1...` | Direct function call |
| 135 | `0x7d3c14` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7d3c14` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x7d3c1c` | **BRANCH** | `` | `(ram, 0x7d3b3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0x7d3c21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 139 | `0x7d3c28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x54414449, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x7d3c2a` | **CBRANCH** | `` | `(ram, 0x7d3de2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x7d3c3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x44474b62, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x7d3c3e` | **CBRANCH** | `` | `(ram, 0x7d3c4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x7d3c40` | **CALL** | `` | `(ram, 0x7e48e0, 8)` | Direct function call |
| 144 | `0x7d3c40` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7d3c40` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x7d3c48` | **BRANCH** | `` | `(ram, 0x7d3b3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 147 | `0x7d3c4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 148 | `0x7d3c54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4d524863, 4)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x7d3c56` | **CBRANCH** | `` | `(ram, 0x7d3c65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x7d3c58` | **CALL** | `` | `(ram, 0x7e2ee0, 8)` | Direct function call |
| 151 | `0x7d3c58` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7d3c58` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x7d3c60` | **BRANCH** | `` | `(ram, 0x7d3b3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x7d3c65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 155 | `0x7d3c6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x414d4167, 4)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x7d3c6e` | **CBRANCH** | `` | `(ram, 0x7d3c7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x7d3c70` | **CALL** | `` | `(ram, 0x7e2770, 8)` | Direct function call |
| 158 | `0x7d3c70` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7d3c70` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x7d3c78` | **BRANCH** | `` | `(ram, 0x7d3b3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 161 | `0x7d3c7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 162 | `0x7d3c84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x54534968, 4)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x7d3c86` | **CBRANCH** | `` | `(ram, 0x7d3c95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x7d3c88` | **CALL** | `` | `(ram, 0x7e4c40, 8)` | Direct function call |
| 165 | `0x7d3c88` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7d3c88` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x7d3c90` | **BRANCH** | `` | `(ram, 0x7d3b3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 168 | `0x7d3c95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 169 | `0x7d3c9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7346466f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x7d3c9e` | **CBRANCH** | `` | `(ram, 0x7d3cad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x7d3ca0` | **CALL** | `` | `(ram, 0x7e5240, 8)` | Direct function call |
| 172 | `0x7d3ca0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7d3ca0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x7d3ca8` | **BRANCH** | `` | `(ram, 0x7d3b3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x7d3cad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 176 | `0x7d3cb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4c414370, 4)` | Integer equality comparison (==) |
| | | | | | |
| 177 | `0x7d3cb6` | **CBRANCH** | `` | `(ram, 0x7d3cc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x7d3cb8` | **CALL** | `` | `(ram, 0x7e5520, 8)` | Direct function call |
| 179 | `0x7d3cb8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7d3cb8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x7d3cc0` | **BRANCH** | `` | `(ram, 0x7d3b3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 182 | `0x7d3cc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 183 | `0x7d3ccc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4c414373, 4)` | Integer equality comparison (==) |
| | | | | | |
| 184 | `0x7d3cce` | **CBRANCH** | `` | `(ram, 0x7d3cdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x7d3cd0` | **CALL** | `` | `(ram, 0x7e5a10, 8)` | Direct function call |
| 186 | `0x7d3cd0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7d3cd0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x7d3cd8` | **BRANCH** | `` | `(ram, 0x7d3b3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 189 | `0x7d3cdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 190 | `0x7d3ce4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x73594870, 4)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x7d3ce6` | **CBRANCH** | `` | `(ram, 0x7d3cf5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x7d3ce8` | **CALL** | `` | `(ram, 0x7e4f60, 8)` | Direct function call |
| 193 | `0x7d3ce8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7d3ce8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x7d3cf0` | **BRANCH** | `` | `(ram, 0x7d3b3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 196 | `0x7d3cf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 197 | `0x7d3cfc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x54494273, 4)` | Integer equality comparison (==) |
| | | | | | |
| 198 | `0x7d3cfe` | **CBRANCH** | `` | `(ram, 0x7d3d0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x7d3d00` | **CALL** | `` | `(ram, 0x7e2b20, 8)` | Direct function call |
| 200 | `0x7d3d00` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7d3d00` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x7d3d08` | **BRANCH** | `` | `(ram, 0x7d3b3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 203 | `0x7d3d0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 204 | `0x7d3d14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x42475273, 4)` | Integer equality comparison (==) |
| | | | | | |
| 205 | `0x7d3d16` | **CBRANCH** | `` | `(ram, 0x7d3d25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x7d3d18` | **CALL** | `` | `(ram, 0x7e38a0, 8)` | Direct function call |
| 207 | `0x7d3d18` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7d3d18` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x7d3d20` | **BRANCH** | `` | `(ram, 0x7d3b3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 210 | `0x7d3d25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 211 | `0x7d3d2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x50434369, 4)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x7d3d2e` | **CBRANCH** | `` | `(ram, 0x7d3d3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x7d3d30` | **CALL** | `` | `(ram, 0x7e3cf0, 8)` | Direct function call |
| 214 | `0x7d3d30` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7d3d30` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x7d3d38` | **BRANCH** | `` | `(ram, 0x7d3b3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 217 | `0x7d3d3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 218 | `0x7d3d44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x544c5073, 4)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x7d3d46` | **CBRANCH** | `` | `(ram, 0x7d3d55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x7d3d48` | **CALL** | `` | `(ram, 0x7e41a0, 8)` | Direct function call |
| 221 | `0x7d3d48` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7d3d48` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x7d3d50` | **BRANCH** | `` | `(ram, 0x7d3b3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 224 | `0x7d3d55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 225 | `0x7d3d5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x74584574, 4)` | Integer equality comparison (==) |
| | | | | | |
| 226 | `0x7d3d5e` | **CBRANCH** | `` | `(ram, 0x7d3d6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x7d3d60` | **CALL** | `` | `(ram, 0x7e61d0, 8)` | Direct function call |
| 228 | `0x7d3d60` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7d3d60` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x7d3d68` | **BRANCH** | `` | `(ram, 0x7d3b3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 231 | `0x7d3d6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 232 | `0x7d3d74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x454d4974, 4)` | Integer equality comparison (==) |
| | | | | | |
| 233 | `0x7d3d76` | **CBRANCH** | `` | `(ram, 0x7d3d85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x7d3d78` | **CALL** | `` | `(ram, 0x7e5e90, 8)` | Direct function call |
| 235 | `0x7d3d78` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7d3d78` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 237 | `0x7d3d80` | **BRANCH** | `` | `(ram, 0x7d3b3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 238 | `0x7d3d85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 239 | `0x7d3d8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x534e5274, 4)` | Integer equality comparison (==) |
| | | | | | |
| 240 | `0x7d3d8e` | **CBRANCH** | `` | `(ram, 0x7d3d9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x7d3d90` | **CALL** | `` | `(ram, 0x7e4500, 8)` | Direct function call |
| 242 | `0x7d3d90` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7d3d90` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x7d3d98` | **BRANCH** | `` | `(ram, 0x7d3b3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 245 | `0x7d3d9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 246 | `0x7d3da4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7458547a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 247 | `0x7d3da6` | **CBRANCH** | `` | `(ram, 0x7d3db5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x7d3da8` | **CALL** | `` | `(ram, 0x7e6370, 8)` | Direct function call |
| 249 | `0x7d3da8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7d3da8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x7d3db0` | **BRANCH** | `` | `(ram, 0x7d3b3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 252 | `0x7d3db5` | **CALL** | `` | `(ram, 0x7e6560, 8), (unique, 0x1000028c, 4), (unique, 0x1...` | Direct function call |
| 253 | `0x7d3db5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7d3db5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x7d3dbd` | **BRANCH** | `` | `(ram, 0x7d3b3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 256 | `0x7d3dc2` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(unique, 0x1000028c, 4), (const, 0x126, 4)` | Integer addition |
| 257 | `0x7d3dc2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 258 | `0x7d3dc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 259 | `0x7d3dc2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x7d3dc9` | **CBRANCH** | `` | `(ram, 0x7d3e19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x7d3dcb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000240, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 262 | `0x7d3dcb` | **INT_AND** | `(unique, 0x10000240, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 263 | `0x7d3dcd` | **CBRANCH** | `` | `(ram, 0x7d3e19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x7d3dd5` | **CALL** | `` | `(ram, 0x7d34f0, 8), (unique, 0x1000028c, 4), (unique, 0x1...` | Direct function call |
| 265 | `0x7d3dd5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7d3dd5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7d3dd5` | **PTRSUB** | `(unique, 0x10000278, 4)` | `(const, 0x0, 4), (const, 0x8df938, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 268 | `0x7d3de1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 269 | `0x7d3de2` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(unique, 0x1000028c, 4), (const, 0x68, 4)` | Integer addition |
| 270 | `0x7d3de2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x7d3de2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x7d3de5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000250, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 273 | `0x7d3de5` | **INT_AND** | `(unique, 0x10000250, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 274 | `0x7d3de7` | **CBRANCH** | `` | `(ram, 0x7d3df0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x7d3de9` | **PTRSUB** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4), (const, 0x8df954, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 276 | `0x7d3dee` | **BRANCH** | `` | `(ram, 0x7d3e02, 1)` | Unconditional jump to target address |
| | | | | | |
| 277 | `0x7d3df0` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(unique, 0x1000028c, 4), (const, 0x126, 4)` | Integer addition |
| 278 | `0x7d3df0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 279 | `0x7d3df0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 280 | `0x7d3df0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x7d3df7` | **CBRANCH** | `` | `(ram, 0x7d3e0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x7d3df9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000259, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 283 | `0x7d3df9` | **INT_AND** | `(unique, 0x10000259, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 284 | `0x7d3dfb` | **CBRANCH** | `` | `(ram, 0x7d3e0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x7d3dfd` | **PTRSUB** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4), (const, 0x8df938, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 286 | `0x7d3e02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 287 | `0x7d3e03` | **CALL** | `` | `(ram, 0x7d34f0, 8), (unique, 0x1000028c, 4), (stack, 0xff...` | Direct function call |
| 288 | `0x7d3e03` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7d3e03` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 290 | `0x7d3e0b` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(unique, 0x1000028c, 4), (const, 0x68, 4)` | Integer addition |
| 291 | `0x7d3e0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x7d3e0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x7d3e0e` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(unique, 0x1000028c, 4), (const, 0x10c, 4)` | Integer addition |
| 294 | `0x7d3e0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 295 | `0x7d3e0e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x7d3e14` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 297 | `0x7d3e16` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(unique, 0x1000028c, 4), (const, 0x68, 4)` | Integer addition |
| 298 | `0x7d3e16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 299 | `0x7d3e16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x7d3e1d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 301 | `0x7d3e1d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |