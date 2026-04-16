_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00512b10`

> **Function:** `FUN_00512b10` | **Entry:** `0x512b10` | **Total ops:** 1143

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_006eb690` | `0x6eb690` | — | [method.md](../FUN_006eb690_0x6eb690/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| undefined4 * | undefined4 | — |
| float10 | float10 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x512b16` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 1 | `0x512b16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x428c000...` | Store value to memory address |
| 2 | `0x512b16` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x512b16` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x512b16` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x512b16` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x512b16` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x512b16` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x512b16` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x512b16` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x512b16` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x512b16` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x512b16` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x512b16` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x512b16` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x512b16` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x512b16` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x512b16` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x512b2c` | **FLOAT_MULT** | `(unique, 0x100001e0, 4)` | `(ram, 0xb6f978, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x512b32` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(ram, 0xb6f984, 4), (const, 0x14, 4)` | Integer addition |
| 20 | `0x512b32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x512b32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x512b35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x512b38` | **INT_ADD** | `(unique, 0x10000288, 4)` | `(ram, 0xb6f984, 4), (const, 0x14, 4)` | Integer addition |
| 24 | `0x512b38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x512b42` | **CBRANCH** | `` | `(ram, 0x512b54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x512b44` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 27 | `0x512b44` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x512b44` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x512b44` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x512b44` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x512b44` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x512b44` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x512b44` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x512b44` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x512b44` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x512b44` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x512b44` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x512b44` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x512b44` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x512b44` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x512b44` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x512b44` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001e0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x512b44` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x512b44` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x512b44` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x512b49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x512b4f` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 48 | `0x512b4f` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x512b4f` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x512b4f` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x512b4f` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x512b4f` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x512b4f` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x512b4f` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x512b4f` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x512b4f` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x512b4f` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x512b4f` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x512b4f` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x512b4f` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x512b4f` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x512b4f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x512b4f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x512b4f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x512b4f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x512b4f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x512b54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x512b54` | **MULTIEQUAL** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (ram, 0x8cc7a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x512b54` | **MULTIEQUAL** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (ram, 0x8cc7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x512b54` | **MULTIEQUAL** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (ram, 0xb6f054, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x512b54` | **MULTIEQUAL** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x512b54` | **MULTIEQUAL** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x512b54` | **MULTIEQUAL** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x512b54` | **MULTIEQUAL** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x512b54` | **MULTIEQUAL** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x512b54` | **MULTIEQUAL** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (ram, 0xb6f978, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x512b54` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x512b54` | **MULTIEQUAL** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (ram, 0xb6f984, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x512b54` | **MULTIEQUAL** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (ram, 0xb7c508, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x512b54` | **MULTIEQUAL** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (ram, 0xb7c50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x512b54` | **MULTIEQUAL** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (ram, 0xb7c510, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x512b54` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x512b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001e0, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x512b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x512b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x512b54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x512b5b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x512b61` | **CALL** | `(unique, 0x1000028c, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 89 | `0x512b61` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x512b61` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x512b61` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x512b61` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x512b61` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x512b61` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x512b61` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x512b61` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x512b61` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x512b61` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x512b61` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x512b61` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x512b61` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x512b61` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x512b61` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x512b61` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x512b61` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x512b61` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x512b61` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x512b61` | **PTRSUB** | `(unique, 0x10000220, 4)` | `(const, 0x0, 4), (const, 0xb6f960, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x512b61` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x512b66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 111 | `0x512b68` | **INT_ADD** | `(unique, 0x10000290, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 112 | `0x512b68` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x512b70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 114 | `0x512b70` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x512b70` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x512b70` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x512b70` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x512b70` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x512b70` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x512b70` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x512b70` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x512b70` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x512b70` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x512b70` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x512b70` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x512b70` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x512b70` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x512b70` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x512b72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x512b72` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x512b75` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 132 | `0x512b75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 133 | `0x512b75` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x512b75` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x512b75` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x512b75` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x512b75` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x512b75` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x512b75` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x512b75` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x512b75` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x512b75` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x512b75` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x512b75` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x512b75` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x512b75` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x512b75` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x512b75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x512b78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x512b78` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x512b7b` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 152 | `0x512b7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 153 | `0x512b7b` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x512b7b` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x512b7b` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x512b7b` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x512b7b` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x512b7b` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x512b7b` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x512b7b` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x512b7b` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x512b7b` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x512b7b` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x512b7b` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x512b7b` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x512b7b` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x512b7b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x512b7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x512b84` | **INT_ADD** | `(unique, 0x1000029c, 4)` | `(ram, 0xb6f984, 4), (const, 0x14, 4)` | Integer addition |
| 170 | `0x512b84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x512b84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x512b8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x512b8c` | **CBRANCH** | `` | `(ram, 0x512b93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x512b8e` | **INT_ADD** | `(unique, 0x100002a4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 175 | `0x512b8e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x512b91` | **BRANCH** | `` | `(ram, 0x512b96, 1)` | Unconditional jump to target address |
| | | | | | |
| 177 | `0x512b93` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(ram, 0xb6f984, 4), (const, 0x4, 4)` | Integer addition |
| 178 | `0x512b93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x512b96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 180 | `0x512b96` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x512b98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 182 | `0x512b98` | **FLOAT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 183 | `0x512b9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 184 | `0x512b9a` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x512b9a` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x512b9a` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x512b9a` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x512b9a` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x512b9a` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x512b9a` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x512b9a` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x512b9a` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x512b9a` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x512b9a` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x512b9a` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x512b9a` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x512b9a` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x512b9a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x512b9c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x512b9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x512b9f` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 202 | `0x512b9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x512b9f` | **FLOAT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 204 | `0x512b9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x512ba2` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 206 | `0x512ba2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 207 | `0x512ba2` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x512ba2` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x512ba2` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x512ba2` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x512ba2` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x512ba2` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x512ba2` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x512ba2` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x512ba2` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x512ba2` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x512ba2` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x512ba2` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x512ba2` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x512ba2` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x512ba2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x512ba2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x512ba5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x512ba5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x512ba8` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 226 | `0x512ba8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x512ba8` | **FLOAT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 228 | `0x512ba8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x512bab` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 230 | `0x512bab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 231 | `0x512bab` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x512bab` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x512bab` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x512bab` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x512bab` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x512bab` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x512bab` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x512bab` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x512bab` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x512bab` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x512bab` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x512bab` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x512bab` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x512bab` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x512bab` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x512bab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x512bb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f054, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 248 | `0x512bb5` | **CBRANCH** | `` | `(ram, 0x512c53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x512bc1` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(ram, 0xb6f984, 4), (const, 0x14, 4)` | Integer addition |
| 250 | `0x512bc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x512bc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x512bc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 253 | `0x512bc6` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(ram, 0xb6f984, 4), (const, 0x14, 4)` | Integer addition |
| 254 | `0x512bc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x512bcc` | **CBRANCH** | `` | `(ram, 0x512bde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x512bce` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 257 | `0x512bce` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x512bce` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x512bce` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x512bce` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x512bce` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x512bce` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x512bce` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x512bce` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x512bce` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x512bce` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x512bce` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x512bce` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x512bce` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x512bce` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x512bce` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x512bce` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x512bce` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x512bce` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x512bce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x512bd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 277 | `0x512bd9` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 278 | `0x512bd9` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x512bd9` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x512bd9` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x512bd9` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x512bd9` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x512bd9` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x512bd9` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x512bd9` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x512bd9` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x512bd9` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x512bd9` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x512bd9` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x512bd9` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x512bd9` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x512bd9` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x512bd9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x512bd9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x512bd9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x512bd9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 297 | `0x512bde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x512bde` | **MULTIEQUAL** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (ram, 0x8cc7a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x512bde` | **MULTIEQUAL** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (ram, 0x8cc7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x512bde` | **MULTIEQUAL** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (ram, 0xb6f054, 1)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x512bde` | **MULTIEQUAL** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x512bde` | **MULTIEQUAL** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x512bde` | **MULTIEQUAL** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x512bde` | **MULTIEQUAL** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x512bde` | **MULTIEQUAL** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x512bde` | **MULTIEQUAL** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (ram, 0xb6f978, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x512bde` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x512bde` | **MULTIEQUAL** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (ram, 0xb6f984, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x512bde` | **MULTIEQUAL** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (ram, 0xb7c508, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x512bde` | **MULTIEQUAL** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (ram, 0xb7c50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x512bde` | **MULTIEQUAL** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (ram, 0xb7c510, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x512bde` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x512bde` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x512bde` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x512bde` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x512bde` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 317 | `0x512be5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 318 | `0x512beb` | **CALL** | `(unique, 0x100002e0, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 319 | `0x512beb` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x512beb` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x512beb` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x512beb` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x512beb` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x512beb` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x512beb` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x512beb` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x512beb` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x512beb` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x512beb` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x512beb` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x512beb` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x512beb` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x512beb` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x512beb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x512beb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x512beb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x512beb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x512beb` | **PTRSUB** | `(unique, 0x10000224, 4)` | `(const, 0x0, 4), (const, 0xb6f96c, 4)` | Pointer subtraction or struct field offset access |
| 339 | `0x512beb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x512bf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 341 | `0x512bf2` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| 342 | `0x512bf2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x512bfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 344 | `0x512bfa` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x512bfa` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x512bfa` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x512bfa` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x512bfa` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x512bfa` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x512bfa` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x512bfa` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x512bfa` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x512bfa` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x512bfa` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x512bfa` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x512bfa` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x512bfa` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x512bfa` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 359 | `0x512bfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x512bfc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 361 | `0x512bff` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 362 | `0x512bff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 363 | `0x512bff` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x512bff` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x512bff` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x512bff` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x512bff` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x512bff` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x512bff` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x512bff` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x512bff` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x512bff` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x512bff` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x512bff` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x512bff` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x512bff` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x512bff` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x512bff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x512c02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x512c02` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 381 | `0x512c05` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 382 | `0x512c05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 383 | `0x512c05` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x512c05` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x512c05` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x512c05` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x512c05` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x512c05` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x512c05` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x512c05` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x512c05` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x512c05` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x512c05` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x512c05` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x512c05` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x512c05` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x512c05` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x512c05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x512c0e` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(ram, 0xb6f984, 4), (const, 0x14, 4)` | Integer addition |
| 400 | `0x512c0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x512c0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x512c14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 403 | `0x512c17` | **CBRANCH** | `` | `(ram, 0x512c1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 404 | `0x512c19` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 405 | `0x512c19` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x512c1c` | **BRANCH** | `` | `(ram, 0x512c21, 1)` | Unconditional jump to target address |
| | | | | | |
| 407 | `0x512c1e` | **INT_ADD** | `(unique, 0x100002f4, 4)` | `(ram, 0xb6f984, 4), (const, 0x4, 4)` | Integer addition |
| 408 | `0x512c1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x512c21` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 410 | `0x512c21` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 411 | `0x512c23` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 412 | `0x512c23` | **FLOAT_ADD** | `(unique, 0x100000ce, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 413 | `0x512c25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 414 | `0x512c25` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x512c25` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x512c25` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x512c25` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x512c25` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x512c25` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x512c25` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x512c25` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x512c25` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x512c25` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x512c25` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x512c25` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x512c25` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x512c25` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x512c25` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 429 | `0x512c27` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x512c27` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 431 | `0x512c2a` | **INT_ADD** | `(unique, 0x100002fc, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 432 | `0x512c2a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 433 | `0x512c2a` | **FLOAT_ADD** | `(unique, 0x100000da, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 434 | `0x512c2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x512c2d` | **INT_ADD** | `(unique, 0x10000300, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 436 | `0x512c2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 437 | `0x512c2d` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x512c2d` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x512c2d` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x512c2d` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x512c2d` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x512c2d` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x512c2d` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x512c2d` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x512c2d` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x512c2d` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x512c2d` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x512c2d` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x512c2d` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x512c2d` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x512c2d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x512c2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x512c30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 454 | `0x512c30` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 455 | `0x512c33` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 456 | `0x512c33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 457 | `0x512c33` | **FLOAT_ADD** | `(unique, 0x100000e6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 458 | `0x512c33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x512c36` | **INT_ADD** | `(unique, 0x10000308, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 460 | `0x512c36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 461 | `0x512c36` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x512c36` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x512c36` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x512c36` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x512c36` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x512c36` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x512c36` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x512c36` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x512c36` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x512c36` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x512c36` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x512c36` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x512c36` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x512c36` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x512c36` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x512c36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x512c39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 478 | `0x512c3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 479 | `0x512c3b` | **FLOAT_SUB** | `(unique, 0x100000f2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 480 | `0x512c3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 481 | `0x512c3d` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x512c3d` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x512c3d` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x512c3d` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x512c3d` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x512c3d` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x512c3d` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x512c3d` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x512c3d` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x512c3d` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x512c3d` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x512c3d` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x512c3d` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x512c3d` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x512c3d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 496 | `0x512c3f` | **INT_ADD** | `(unique, 0x1000030c, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 497 | `0x512c3f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 498 | `0x512c3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x512c42` | **INT_ADD** | `(unique, 0x10000310, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 500 | `0x512c42` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 501 | `0x512c42` | **FLOAT_SUB** | `(unique, 0x100000fe, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 502 | `0x512c42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x512c45` | **INT_ADD** | `(unique, 0x10000314, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 504 | `0x512c45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 505 | `0x512c45` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x512c45` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x512c45` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x512c45` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x512c45` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x512c45` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x512c45` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x512c45` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x512c45` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x512c45` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x512c45` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x512c45` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x512c45` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x512c45` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x512c45` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x512c45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x512c48` | **INT_ADD** | `(unique, 0x10000318, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 522 | `0x512c48` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 523 | `0x512c48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000318, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x512c4b` | **INT_ADD** | `(unique, 0x1000031c, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 525 | `0x512c4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x512c4b` | **FLOAT_SUB** | `(unique, 0x1000010a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 527 | `0x512c4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x512c4e` | **INT_ADD** | `(unique, 0x10000320, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 529 | `0x512c4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 530 | `0x512c4e` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x512c4e` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x512c4e` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x512c4e` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x512c4e` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x512c4e` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x512c4e` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x512c4e` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x512c4e` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x512c4e` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x512c4e` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x512c4e` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x512c4e` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x512c4e` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x512c4e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x512c4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000320, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x512c51` | **BRANCH** | `` | `(ram, 0x512ca0, 1)` | Unconditional jump to target address |
| | | | | | |
| 547 | `0x512c59` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(ram, 0xb6f980, 4), (const, 0x14, 4)` | Integer addition |
| 548 | `0x512c59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 549 | `0x512c59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x512c5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 551 | `0x512c5e` | **CBRANCH** | `` | `(ram, 0x512c65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 552 | `0x512c60` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 553 | `0x512c60` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x512c63` | **BRANCH** | `` | `(ram, 0x512c68, 1)` | Unconditional jump to target address |
| | | | | | |
| 555 | `0x512c65` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(ram, 0xb6f980, 4), (const, 0x4, 4)` | Integer addition |
| 556 | `0x512c65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x512c68` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 558 | `0x512c68` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 559 | `0x512c6a` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| 560 | `0x512c6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x512c70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 562 | `0x512c70` | **FLOAT_SUB** | `(unique, 0x10000116, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 563 | `0x512c7c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 564 | `0x512c7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 565 | `0x512c7f` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 566 | `0x512c7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 567 | `0x512c7f` | **FLOAT_SUB** | `(unique, 0x10000122, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 568 | `0x512c7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x512c86` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 570 | `0x512c86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 571 | `0x512c8d` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 572 | `0x512c8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x512c8d` | **FLOAT_SUB** | `(unique, 0x1000012e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 574 | `0x512c8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x512c90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 576 | `0x512c90` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x512c90` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x512c90` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x512c90` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x512c90` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x512c90` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x512c90` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x512c90` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x512c90` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x512c90` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x512c90` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x512c90` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x512c90` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x512c90` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x512c90` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 591 | `0x512c92` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 592 | `0x512c92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 593 | `0x512c92` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x512c92` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x512c92` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x512c92` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x512c92` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x512c92` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x512c92` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x512c92` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x512c92` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x512c92` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x512c92` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x512c92` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x512c92` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x512c92` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x512c92` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x512c92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x512c9d` | **INT_ADD** | `(unique, 0x100002d4, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 610 | `0x512c9d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 611 | `0x512c9d` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x512c9d` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x512c9d` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x512c9d` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x512c9d` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x512c9d` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x512c9d` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x512c9d` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x512c9d` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x512c9d` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x512c9d` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x512c9d` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x512c9d` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x512c9d` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x512c9d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x512c9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x512ca0` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| 628 | `0x512ca0` | **MULTIEQUAL** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (ram, 0x8cc7a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x512ca0` | **MULTIEQUAL** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (ram, 0x8cc7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x512ca0` | **MULTIEQUAL** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (ram, 0xb6f054, 1)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x512ca0` | **MULTIEQUAL** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x512ca0` | **MULTIEQUAL** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x512ca0` | **MULTIEQUAL** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x512ca0` | **MULTIEQUAL** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x512ca0` | **MULTIEQUAL** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x512ca0` | **MULTIEQUAL** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (ram, 0xb6f978, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x512ca0` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x512ca0` | **MULTIEQUAL** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (ram, 0xb6f984, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x512ca0` | **MULTIEQUAL** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (ram, 0xb7c508, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x512ca0` | **MULTIEQUAL** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (ram, 0xb7c50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x512ca0` | **MULTIEQUAL** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (ram, 0xb7c510, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x512ca0` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x512ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x512ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000116, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x512ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000122, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x512ca0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x1000012e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 647 | `0x512ca2` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 648 | `0x512ca2` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x512ca2` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x512ca2` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x512ca2` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x512ca2` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x512ca2` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x512ca2` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x512ca2` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x512ca2` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x512ca2` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x512ca2` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x512ca2` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x512ca2` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x512ca2` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x512ca2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x512ca2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x512ca2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x512ca2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x512ca2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 667 | `0x512ca7` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 668 | `0x512cb3` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 669 | `0x512cb7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 670 | `0x512cbb` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 671 | `0x512cc8` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 672 | `0x512ccc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 673 | `0x512cd0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 674 | `0x512cde` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 675 | `0x512ce2` | **CALL** | `(unique, 0x10000324, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (register, 0x18,...` | Direct function call |
| 676 | `0x512ce2` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x512ce2` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x512ce2` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x512ce2` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x512ce2` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x512ce2` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x512ce2` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x512ce2` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x512ce2` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x512ce2` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x512ce2` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x512ce2` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x512ce2` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x512ce2` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x512ce2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x512ce2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x512ce2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x512ce2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x512ce2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x512ce2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x512ce2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x512ce2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x512ce2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 699 | `0x512ce7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 700 | `0x512ced` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 701 | `0x512ced` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 702 | `0x512cf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 703 | `0x512cf4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 704 | `0x512d02` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 705 | `0x512d02` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x512d02` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x512d02` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x512d02` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x512d02` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x512d02` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x512d02` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x512d02` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x512d02` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x512d02` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x512d02` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x512d02` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x512d02` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x512d02` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x512d02` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x512d02` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x512d02` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x512d02` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x512d02` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x512d02` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x512d02` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x512d02` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x512d02` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x512d02` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x512d02` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 730 | `0x512d08` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 731 | `0x512d0d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 732 | `0x512d12` | **CALL** | `(unique, 0x10000328, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 733 | `0x512d12` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x512d12` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x512d12` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x512d12` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x512d12` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x512d12` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x512d12` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x512d12` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x512d12` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x512d12` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x512d12` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x512d12` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x512d12` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x512d12` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x512d12` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x512d12` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x512d12` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x512d12` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x512d12` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x512d12` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x512d12` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x512d12` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x512d12` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x512d12` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x512d12` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x512d12` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000328, 4)` | Type cast without changing bit representation |
| | | | | | |
| 759 | `0x512d17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 760 | `0x512d1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 761 | `0x512d1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 762 | `0x512d24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 763 | `0x512d24` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 764 | `0x512d32` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 765 | `0x512d32` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x512d32` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x512d32` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x512d32` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x512d32` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x512d32` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x512d32` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x512d32` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x512d32` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x512d32` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x512d32` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x512d32` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x512d32` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x512d32` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x512d32` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x512d32` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x512d32` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x512d32` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x512d32` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x512d32` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x512d32` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x512d32` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x512d32` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x512d32` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x512d32` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 790 | `0x512d37` | **INT_ADD** | `(unique, 0x1000032c, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 791 | `0x512d37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 792 | `0x512d37` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 793 | `0x512d3d` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 794 | `0x512d3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 795 | `0x512d3d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 796 | `0x512d47` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 797 | `0x512d4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 798 | `0x512d51` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 799 | `0x512d59` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6eb690, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 800 | `0x512d59` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x512d59` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x512d59` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x512d59` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x512d59` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x512d59` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x512d59` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x512d59` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x512d59` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x512d59` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x512d59` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x512d59` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x512d59` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x512d59` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x512d59` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x512d59` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x512d59` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x512d59` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x512d59` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x512d59` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x512d59` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x512d59` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x512d59` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x512d59` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x512d59` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x512d59` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 826 | `0x512d61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 827 | `0x512d63` | **CBRANCH** | `` | `(ram, 0x512e4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 828 | `0x512d6d` | **FLOAT_SUB** | `(unique, 0x10000182, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3e99999a, 4)` | Floating-point subtraction |
| | | | | | |
| 829 | `0x512d73` | **INT_ADD** | `(unique, 0x10000334, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 830 | `0x512d73` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 831 | `0x512d73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 832 | `0x512d7b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000182, 4)` | Floating-point less-than |

---

[Next part →](pcode_2.md)