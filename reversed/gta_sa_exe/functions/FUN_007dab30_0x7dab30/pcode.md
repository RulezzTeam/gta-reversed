# P-code Listing: `FUN_007dab30`

> **Function:** `FUN_007dab30` | **Entry:** `0x7dab30` | **Total ops:** 550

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
| `FUN_007d2be0` | `0x7d2be0` | — | [method.md](../FUN_007d2be0_0x7d2be0/method.md) | No |
| `FUN_007d2e10` | `0x7d2e10` | — | [method.md](../FUN_007d2e10_0x7d2e10/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007df4b0` | `0x7df4b0` | — | [method.md](../FUN_007df4b0_0x7df4b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| byte | byte | — |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dab30` | **COPY** | `(unique, 0x10000209, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x7dab30` | **COPY** | `(unique, 0x1000020d, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7dab46` | **BRANCHIND** | `` | `(stack, 0x14, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 3 | `0x7dab5d` | **BRANCHIND** | `` | `(stack, 0x10, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 4 | `0x7dab64` | **PTRSUB** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4), (const, 0x8dfd68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x7dab69` | **BRANCH** | `` | `(ram, 0x7dac10, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x7dab72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x7dab75` | **CBRANCH** | `` | `(ram, 0x7dab8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7dab77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x7dab7a` | **CBRANCH** | `` | `(ram, 0x7dab8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7dab82` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x100001d1, 4)` | Direct function call |
| 11 | `0x7dab82` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7dab82` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7dab82` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7dab82` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7dab82` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7dab82` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7dab82` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7dab82` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7dab82` | **PTRSUB** | `(unique, 0x100001d1, 4)` | `(const, 0x0, 4), (const, 0x8dfd48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x7dab8a` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(unique, 0x10000209, 4), (const, 0x12a, 4)` | Integer addition |
| 21 | `0x7dab8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 22 | `0x7dab8a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7dab8a` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7dab8a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7dab8a` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7dab8a` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7dab8a` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7dab8a` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7dab8a` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7dab8a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7dab91` | **BRANCH** | `` | `(ram, 0x7dac1d, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x7daba6` | **BRANCHIND** | `` | `(stack, 0x10, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 33 | `0x7dabb1` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(stack, 0x4, 4), (const, 0x12a, 4)` | Integer addition |
| 34 | `0x7dabb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 35 | `0x7dabb1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7dabb8` | **BRANCH** | `` | `(ram, 0x7dac1d, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x7dabba` | **PTRSUB** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4), (const, 0x8dfd20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x7dabbf` | **BRANCH** | `` | `(ram, 0x7dac10, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x7dabc5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x7dabc8` | **CBRANCH** | `` | `(ram, 0x7dabdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x7dabca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x7dabcd` | **CBRANCH** | `` | `(ram, 0x7dabdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x7dabd5` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x100001cd, 4)` | Direct function call |
| 44 | `0x7dabd5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7dabd5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7dabd5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7dabd5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7dabd5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7dabd5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7dabd5` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7dabd5` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7dabd5` | **PTRSUB** | `(unique, 0x100001cd, 4)` | `(const, 0x0, 4), (const, 0x8dfcf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x7dabdd` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(unique, 0x10000209, 4), (const, 0x12a, 4)` | Integer addition |
| 54 | `0x7dabdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 55 | `0x7dabdd` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7dabdd` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7dabdd` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7dabdd` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7dabdd` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7dabdd` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7dabdd` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7dabdd` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7dabdd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7dabe4` | **BRANCH** | `` | `(ram, 0x7dac1d, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x7dabea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x7dabed` | **CBRANCH** | `` | `(ram, 0x7dac02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x7dabef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x7dabf2` | **CBRANCH** | `` | `(ram, 0x7dac02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x7dabfa` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x100001c9, 4)` | Direct function call |
| 70 | `0x7dabfa` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7dabfa` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7dabfa` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7dabfa` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7dabfa` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7dabfa` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7dabfa` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7dabfa` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7dabfa` | **PTRSUB** | `(unique, 0x100001c9, 4)` | `(const, 0x0, 4), (const, 0x8dfcd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x7dac02` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(unique, 0x10000209, 4), (const, 0x12a, 4)` | Integer addition |
| 80 | `0x7dac02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 1)` | Store value to memory address |
| 81 | `0x7dac02` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x7dac02` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7dac02` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7dac02` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7dac02` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7dac02` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x7dac02` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x7dac02` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7dac02` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7dac09` | **BRANCH** | `` | `(ram, 0x7dac1d, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x7dac0b` | **PTRSUB** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4), (const, 0x8dfcac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x7dac10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x7dac15` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 94 | `0x7dac15` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7dac15` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7dac15` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7dac15` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7dac15` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7dac15` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7dac15` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7dac15` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x7dac1d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7dac1d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7dac1d` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7dac1d` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7dac1d` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7dac1d` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x7dac1d` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7dac1d` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x7dac21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x7dac23` | **CBRANCH** | `` | `(ram, 0x7dac3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x7dac2b` | **CALL** | `` | `(ram, 0x7d3510, 8), (unique, 0x10000209, 4), (unique, 0x1...` | Direct function call |
| 113 | `0x7dac2b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7dac2b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7dac2b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7dac2b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7dac2b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7dac2b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7dac2b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7dac2b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7dac2b` | **PTRSUB** | `(unique, 0x100001c5, 4)` | `(const, 0x0, 4), (const, 0x8dfc88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x7dac33` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x7dac3b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7dac3b` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7dac3b` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7dac3b` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7dac3b` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7dac3b` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7dac3b` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7dac3b` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x7dac3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x7dac41` | **CBRANCH** | `` | `(ram, 0x7dac59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x7dac49` | **CALL** | `` | `(ram, 0x7d3510, 8), (unique, 0x10000209, 4), (unique, 0x1...` | Direct function call |
| 134 | `0x7dac49` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7dac49` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7dac49` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7dac49` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7dac49` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7dac49` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7dac49` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7dac49` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7dac49` | **PTRSUB** | `(unique, 0x100001c1, 4)` | `(const, 0x0, 4), (const, 0x8dfc68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 143 | `0x7dac51` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x7dac59` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7dac59` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7dac59` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x7dac59` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x7dac59` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x7dac59` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x7dac59` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x7dac59` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x7dac5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 153 | `0x7dac5f` | **CBRANCH** | `` | `(ram, 0x7dac7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x7dac61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x7dac64` | **CBRANCH** | `` | `(ram, 0x7dac7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x7dac6c` | **CALL** | `` | `(ram, 0x7d3510, 8), (unique, 0x10000209, 4), (unique, 0x1...` | Direct function call |
| 157 | `0x7dac6c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7dac6c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7dac6c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7dac6c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7dac6c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7dac6c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7dac6c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7dac6c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7dac6c` | **PTRSUB** | `(unique, 0x100001bd, 4)` | `(const, 0x0, 4), (const, 0x8dfc44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x7dac79` | **COPY** | `(stack, 0x20, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x7dac7d` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(unique, 0x10000209, 4), (const, 0x123, 4)` | Integer addition |
| 168 | `0x7dac7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 169 | `0x7dac7d` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 170 | `0x7dac7d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x7dac7d` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x7dac7d` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x7dac7d` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x7dac7d` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x7dac7d` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x7dac7d` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x7dac7d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x7dac83` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(unique, 0x10000209, 4), (const, 0x12a, 4)` | Integer addition |
| 179 | `0x7dac83` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 180 | `0x7dac83` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x7dac89` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x1000020d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 182 | `0x7dac89` | **INT_MULT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Integer multiplication |
| | | | | | |
| 183 | `0x7dac8b` | **SUBPIECE** | `(stack, 0x14, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 184 | `0x7dac8f` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x10000209, 4), (const, 0x129, 4)` | Integer addition |
| 185 | `0x7dac8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 186 | `0x7dac8f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x7dac95` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000209, 4), (const, 0x126, 4)` | Integer addition |
| 188 | `0x7dac95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 1)` | Store value to memory address |
| 189 | `0x7dac95` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x7dac9f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 191 | `0x7daca8` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 192 | `0x7dacab` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 193 | `0x7dacae` | **INT_ADD** | `(unique, 0x10000231, 4)` | `(unique, 0x10000209, 4), (const, 0xc8, 4)` | Integer addition |
| 194 | `0x7dacae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 195 | `0x7dacae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x7dacb4` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 197 | `0x7dacb7` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(unique, 0x10000209, 4), (const, 0xd8, 4)` | Integer addition |
| 198 | `0x7dacb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 199 | `0x7dacb7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x7dacbd` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(unique, 0x10000209, 4), (const, 0x12a, 4)` | Integer addition |
| 201 | `0x7dacbd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 202 | `0x7dacbd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x7dacc3` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(unique, 0x10000209, 4), (const, 0x12b, 4)` | Integer addition |
| 204 | `0x7dacc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 205 | `0x7dacc3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x7dacce` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x100001e5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 207 | `0x7dacce` | **INT_RIGHT** | `(unique, 0x100001e5, 4)` | `(unique, 0x10000241, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 208 | `0x7dacce` | **CAST** | `(unique, 0x10000241, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x7dacd7` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x100001e9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 210 | `0x7dacd7` | **INT_RIGHT** | `(unique, 0x100001e9, 4)` | `(unique, 0x10000245, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 211 | `0x7dacd7` | **CAST** | `(unique, 0x10000245, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x7dace0` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(unique, 0x10000209, 4), (const, 0xd4, 4)` | Integer addition |
| 213 | `0x7dace0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 214 | `0x7dace0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x7dace6` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x100001ed, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 216 | `0x7dace6` | **INT_RIGHT** | `(unique, 0x100001ed, 4)` | `(unique, 0x1000024d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 217 | `0x7dace6` | **CAST** | `(unique, 0x1000024d, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x7dacea` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 219 | `0x7dacf2` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(unique, 0x10000209, 4), (const, 0xcc, 4)` | Integer addition |
| 220 | `0x7dacf2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 221 | `0x7dacf2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x7dacfe` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100001f1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 223 | `0x7dacfe` | **INT_RIGHT** | `(unique, 0x100001f1, 4)` | `(unique, 0x10000255, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 224 | `0x7dacfe` | **CAST** | `(unique, 0x10000255, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x7dad02` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x100001f5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 226 | `0x7dad02` | **INT_RIGHT** | `(unique, 0x100001f5, 4)` | `(unique, 0x10000259, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 227 | `0x7dad02` | **CAST** | `(unique, 0x10000259, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x7dad06` | **SUBPIECE** | `(stack, 0x18, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 229 | `0x7dad0c` | **SUBPIECE** | `(register, 0x8, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 230 | `0x7dad17` | **COPY** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0x18, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x7dad1b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 232 | `0x7dad1f` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000209, 4), (const, 0x127, 4)` | Integer addition |
| 233 | `0x7dad1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 234 | `0x7dad1f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x7dad25` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(unique, 0x10000209, 4), (const, 0x128, 4)` | Integer addition |
| 236 | `0x7dad25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 237 | `0x7dad25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x7dad2b` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100001f9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 239 | `0x7dad2b` | **INT_RIGHT** | `(unique, 0x100001f9, 4)` | `(unique, 0x10000265, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 240 | `0x7dad2b` | **CAST** | `(unique, 0x10000265, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x7dad2f` | **SUBPIECE** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 242 | `0x7dad37` | **COPY** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0x14, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x7dad45` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0x1c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x7dad59` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xd000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x7dad5e` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x10000209, 4), (unique, 0x7...` | Direct function call |
| 246 | `0x7dad5e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7dad5e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7dad5e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7dad5e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7dad5e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7dad5e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7dad5e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7dad5e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7dad5e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(register, 0x0, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7dad5e` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(register, 0x0, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7dad5e` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(register, 0x0, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7dad5e` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(register, 0x4, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7dad5e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(register, 0x4, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7dad5e` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(register, 0x0, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7dad5e` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(register, 0x4, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7dad5e` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(register, 0x8, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7dad5e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(register, 0xc, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7dad5e` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7dad5e` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7dad5e` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7dad5e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(register, 0x0, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x7dad6b` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x10000209, 4), (unique, 0x1...` | Direct function call |
| 268 | `0x7dad6b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7dad6b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7dad6b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7dad6b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7dad6b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7dad6b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7dad6b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7dad6b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7dad6b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7dad6b` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7dad6b` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7dad6b` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7dad6b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7dad6b` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7dad6b` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7dad6b` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7dad6b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7dad6b` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7dad6b` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7dad6b` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7dad6b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7dad6b` | **PTRSUB** | `(unique, 0x100001b1, 4)` | `(const, 0x0, 4), (const, 0x8830e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 290 | `0x7dad71` | **CALL** | `` | `(ram, 0x7d2e10, 8), (unique, 0x10000209, 4)` | Direct function call |
| 291 | `0x7dad71` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7dad71` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7dad71` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7dad71` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7dad71` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7dad71` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7dad71` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7dad71` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7dad71` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7dad71` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7dad71` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7dad71` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7dad71` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7dad71` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7dad71` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7dad71` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7dad71` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7dad71` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7dad71` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7dad71` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x7dad71` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x7dad7e` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000209, 4), (unique, 0x1...` | Direct function call |
| 313 | `0x7dad7e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7dad7e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7dad7e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7dad7e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7dad7e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7dad7e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7dad7e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7dad7e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7dad7e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7dad7e` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7dad7e` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7dad7e` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7dad7e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7dad7e` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7dad7e` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7dad7e` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7dad7e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7dad7e` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7dad7e` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7dad7e` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7dad7e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7dad7e` | **PTRSUB** | `(unique, 0x100001b5, 4)` | `(const, 0x0, 4), (const, 0x8830e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 335 | `0x7dad83` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 336 | `0x7dad8b` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000209, 4), (unique, 0x7...` | Direct function call |
| 337 | `0x7dad8b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7dad8b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7dad8b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7dad8b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7dad8b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7dad8b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7dad8b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x7dad8b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x7dad8b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x7dad8b` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x7dad8b` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7dad8b` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7dad8b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7dad8b` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7dad8b` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7dad8b` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7dad8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7dad8b` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x7dad8b` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x7dad8b` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x7dad8b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x7dad90` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 359 | `0x7dad98` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x10000209, 4), (unique, 0x7...` | Direct function call |
| 360 | `0x7dad98` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7dad98` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x7dad98` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7dad98` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7dad98` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7dad98` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7dad98` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7dad98` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7dad98` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7dad98` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7dad98` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7dad98` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7dad98` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7dad98` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7dad98` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7dad98` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7dad98` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7dad98` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7dad98` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7dad98` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7dad98` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 381 | `0x7dad9d` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(unique, 0x10000209, 4), (const, 0x110, 4)` | Integer addition |
| 382 | `0x7dad9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 383 | `0x7dad9d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x7dadb0` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100001fd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 385 | `0x7dadb0` | **INT_RIGHT** | `(unique, 0x100001fd, 4)` | `(unique, 0x1000026d, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 386 | `0x7dadb0` | **CAST** | `(unique, 0x1000026d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x7dadb4` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000201, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 388 | `0x7dadb4` | **PIECE** | `(stack, 0x4, 2)` | `(register, 0x8, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 389 | `0x7dadb4` | **INT_RIGHT** | `(unique, 0x10000201, 4)` | `(unique, 0x10000271, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 390 | `0x7dadb4` | **CAST** | `(unique, 0x10000271, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x7dadba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 392 | `0x7dadc5` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000205, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 393 | `0x7dadc5` | **PIECE** | `(stack, 0x4, 3)` | `(register, 0x4, 1), (stack, 0x4, 2)` | Concatenate two values into a larger one |
| 394 | `0x7dadc5` | **INT_RIGHT** | `(unique, 0x10000205, 4)` | `(unique, 0x10000275, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 395 | `0x7dadc5` | **CAST** | `(unique, 0x10000275, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x7dadc9` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 397 | `0x7dadc9` | **PIECE** | `(stack, 0x4, 4)` | `(register, 0x0, 1), (stack, 0x4, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 398 | `0x7dadcd` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x10000209, 4), (unique, 0x7...` | Direct function call |
| 399 | `0x7dadcd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7dadcd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7dadcd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7dadcd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x7dadcd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7dadcd` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x7dadcd` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x7dadcd` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x7dadcd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7dadcd` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x7dadcd` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7dadcd` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7dadcd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x7dadcd` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x7dadcd` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x7dadcd` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x7dadcd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7dadcd` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x7dadcd` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7dadcd` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x7dadcd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 420 | `0x7dadd2` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(unique, 0x10000209, 4), (const, 0x125, 4)` | Integer addition |
| 421 | `0x7dadd2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 422 | `0x7dadd2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x7daddb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 424 | `0x7daddd` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(unique, 0x10000209, 4), (const, 0x94, 4)` | Integer addition |
| 425 | `0x7daddd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 426 | `0x7daddd` | **PTRSUB** | `(unique, 0x100001a9, 4)` | `(const, 0x0, 4), (const, 0x7d2da0, 4)` | Pointer subtraction or struct field offset access |
| 427 | `0x7daddd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x7dade7` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(unique, 0x10000209, 4), (const, 0x98, 4)` | Integer addition |
| 429 | `0x7dade7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 430 | `0x7dade7` | **PTRSUB** | `(unique, 0x100001ad, 4)` | `(const, 0x0, 4), (const, 0x7d2e00, 4)` | Pointer subtraction or struct field offset access |
| 431 | `0x7dade7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x7dadf1` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(unique, 0x10000209, 4), (const, 0x9c, 4)` | Integer addition |
| 433 | `0x7dadf1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 434 | `0x7dadf1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x7dadfc` | **CBRANCH** | `` | `(ram, 0x7dae1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 436 | `0x7dadfe` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(unique, 0x10000209, 4), (const, 0x126, 4)` | Integer addition |
| 437 | `0x7dadfe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 438 | `0x7dadfe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 439 | `0x7dadfe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x7dae05` | **CBRANCH** | `` | `(ram, 0x7dae18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x7dae07` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(unique, 0x10000209, 4), (const, 0x127, 4)` | Integer addition |
| 442 | `0x7dae07` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 443 | `0x7dae07` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 444 | `0x7dae07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x7dae0d` | **CBRANCH** | `` | `(ram, 0x7dae18, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x7dae0f` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(unique, 0x10000209, 4), (const, 0x125, 4)` | Integer addition |
| 447 | `0x7dae0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xf8, 1)` | Store value to memory address |
| 448 | `0x7dae0f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x7dae16` | **BRANCH** | `` | `(ram, 0x7dae1e, 1)` | Unconditional jump to target address |
| | | | | | |
| 450 | `0x7dae18` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(unique, 0x10000209, 4), (const, 0x125, 4)` | Integer addition |
| 451 | `0x7dae18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x8, 1)` | Store value to memory address |
| 452 | `0x7dae18` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x7dae1e` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(unique, 0x10000209, 4), (const, 0x6c, 4)` | Integer addition |
| 454 | `0x7dae1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 455 | `0x7dae1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x7dae21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000014d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 457 | `0x7dae21` | **INT_AND** | `(unique, 0x1000014d, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 458 | `0x7dae23` | **CBRANCH** | `` | `(ram, 0x7dae3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x7dae25` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(unique, 0x10000209, 4), (const, 0x125, 4)` | Integer addition |
| 460 | `0x7dae25` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 461 | `0x7dae25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 462 | `0x7dae25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x7dae2b` | **CBRANCH** | `` | `(ram, 0x7dae39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x7dae2d` | **INT_ADD** | `(unique, 0x100002a5, 4)` | `(unique, 0x10000209, 4), (const, 0xc4, 4)` | Integer addition |
| 465 | `0x7dae2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 466 | `0x7dae2d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x7dae37` | **BRANCH** | `` | `(ram, 0x7dae3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 468 | `0x7dae39` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(unique, 0x10000209, 4), (const, 0xc4, 4)` | Integer addition |
| 469 | `0x7dae39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 470 | `0x7dae39` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x7dae3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000152, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 472 | `0x7dae3f` | **INT_AND** | `(unique, 0x10000152, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 473 | `0x7dae41` | **CBRANCH** | `` | `(ram, 0x7dae4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 474 | `0x7dae43` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(unique, 0x10000209, 4), (const, 0xb4, 4)` | Integer addition |
| 475 | `0x7dae43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 476 | `0x7dae43` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x7dae4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000156, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 478 | `0x7dae4d` | **INT_AND** | `(unique, 0x10000156, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 479 | `0x7dae4f` | **CBRANCH** | `` | `(ram, 0x7dae57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x7dae51` | **INT_ADD** | `(unique, 0x100002ad, 4)` | `(unique, 0x10000209, 4), (const, 0xc0, 4)` | Integer addition |
| 481 | `0x7dae51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x8, 4)` | Store value to memory address |
| 482 | `0x7dae51` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x7dae57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000182, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 484 | `0x7dae57` | **INT_AND** | `(unique, 0x10000182, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 485 | `0x7dae59` | **CBRANCH** | `` | `(ram, 0x7dae65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 486 | `0x7dae5b` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(unique, 0x10000209, 4), (const, 0xbc, 4)` | Integer addition |
| 487 | `0x7dae5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xf, 4)` | Store value to memory address |
| 488 | `0x7dae5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x7dae65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000015a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 490 | `0x7dae65` | **INT_AND** | `(unique, 0x1000015a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 491 | `0x7dae67` | **CBRANCH** | `` | `(ram, 0x7dae6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 492 | `0x7dae69` | **INT_ADD** | `(unique, 0x100002b5, 4)` | `(unique, 0x10000209, 4), (const, 0xb8, 4)` | Integer addition |
| 493 | `0x7dae69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x8, 4)` | Store value to memory address |
| 494 | `0x7dae69` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x7dae6f` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(unique, 0x10000209, 4), (const, 0xc4, 4)` | Integer addition |
| 496 | `0x7dae6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 497 | `0x7dae6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x7dae75` | **INT_ADD** | `(unique, 0x100002bd, 4)` | `(unique, 0x10000209, 4), (const, 0xc0, 4)` | Integer addition |
| 499 | `0x7dae75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 500 | `0x7dae75` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x7dae7b` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(unique, 0x10000209, 4), (const, 0xbc, 4)` | Integer addition |
| 502 | `0x7dae7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 503 | `0x7dae7b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x7dae89` | **INT_ADD** | `(unique, 0x100002c5, 4)` | `(unique, 0x10000209, 4), (const, 0xb8, 4)` | Integer addition |
| 505 | `0x7dae89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 506 | `0x7dae89` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x7dae90` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(unique, 0x10000209, 4), (const, 0xb4, 4)` | Integer addition |
| 508 | `0x7dae90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 509 | `0x7dae90` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x7dae98` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000209, 4), (const, 0x74, 4)` | Integer addition |
| | | | | | |
| 511 | `0x7dae9d` | **CALL** | `` | `(ram, 0x7df4b0, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 512 | `0x7dae9d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x7dae9d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x7dae9d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x7dae9d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x7dae9d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x7dae9d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x7dae9d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x7dae9d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x7dae9d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x7dae9d` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x7dae9d` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x7dae9d` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x7dae9d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x7dae9d` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x7dae9d` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x7dae9d` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x7dae9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x7dae9d` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x7dae9d` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x7dae9d` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x7dae9d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x7dae9d` | **PTRSUB** | `(unique, 0x100001b9, 4)` | `(const, 0x0, 4), (const, 0x8df838, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 534 | `0x7daea2` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(unique, 0x10000209, 4), (const, 0xac, 4)` | Integer addition |
| 535 | `0x7daea2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 536 | `0x7daea2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x7daea8` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(unique, 0x10000209, 4), (const, 0xb0, 4)` | Integer addition |
| 538 | `0x7daea8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 539 | `0x7daea8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x7daeb1` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(unique, 0x10000209, 4), (const, 0x80, 4)` | Integer addition |
| 541 | `0x7daeb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 542 | `0x7daeb1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x7daeb7` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(unique, 0x10000209, 4), (const, 0x84, 4)` | Integer addition |
| 544 | `0x7daeb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 545 | `0x7daeb7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x7daebd` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(unique, 0x10000209, 4), (const, 0x68, 4)` | Integer addition |
| 547 | `0x7daebd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 548 | `0x7daebd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x7daec9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |