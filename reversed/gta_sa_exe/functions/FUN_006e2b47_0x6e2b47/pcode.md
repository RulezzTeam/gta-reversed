# P-code Listing: `FUN_006e2b47`

> **Function:** `FUN_006e2b47` | **Entry:** `0x6e2b47` | **Total ops:** 381

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156dab0` | `0x45ebb0` | — | [method.md](../thunk_FUN_0156dab0_0x45ebb0/method.md) | No |
| `FUN_006d6410` | `0x6d6410` | — | [method.md](../FUN_006d6410_0x6d6410/method.md) | No |
| `FUN_00587c60` | `0x587c60` | — | [method.md](../FUN_00587c60_0x587c60/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005393f0` | `0x5393f0` | — | [method.md](../FUN_005393f0_0x5393f0/method.md) | No |
| `FUN_00424000` | `0x424000` | — | [method.md](../FUN_00424000_0x424000/method.md) | No |
| `FUN_004a9810` | `0x4a9810` | — | [method.md](../FUN_004a9810_0x4a9810/method.md) | No |
| `FUN_007f3820` | `0x7f3820` | — | [method.md](../FUN_007f3820_0x7f3820/method.md) | No |
| `FUN_00556000` | `0x556000` | — | [method.md](../FUN_00556000_0x556000/method.md) | No |
| `FUN_00556780` | `0x556780` | — | [method.md](../FUN_00556780_0x556780/method.md) | No |
| `FUN_0043df20` | `0x43df20` | — | [method.md](../FUN_0043df20_0x43df20/method.md) | No |
| `FUN_006d0a10` | `0x6d0a10` | — | [method.md](../FUN_006d0a10_0x6d0a10/method.md) | No |
| `FUN_00542450` | `0x542450` | — | [method.md](../FUN_00542450_0x542450/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| void * | void | — |
| uint | uint | — |
| ushort | ushort | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74494` | `DAT_00b74494` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74494/code.c) | [references.md](../../data/globals/DAT_00b74494/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e2b4d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x6e2b4d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6e2b5f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000012...` | Store value to memory address |
| 3 | `0x6e2b5f` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6e2b5f` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6e2b5f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6e2b5f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000019f, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6e2b5f` | **PTRSUB** | `(unique, 0x1000012f, 4)` | `(const, 0x0, 4), (const, 0x871e80, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x6e2b5f` | **COPY** | `(unique, 0x1000019f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6e2b66` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x6e2b6e` | **CALL** | `` | `(ram, 0x45ebb0, 8)` | Direct function call |
| 11 | `0x6e2b6e` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6e2b6e` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6e2b6e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6e2b6e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6e2b6e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6e2b6e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x6e2b7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001a3, 4), (const, 0x0, 2)` | Store value to memory address |
| 18 | `0x6e2b7a` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6e2b7a` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6e2b7a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6e2b7a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6e2b7a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x117, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6e2b7a` | **CAST** | `(unique, 0x100001a3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6e2b81` | **CALL** | `` | `(ram, 0x6d6410, 8)` | Direct function call |
| 25 | `0x6e2b81` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6e2b81` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6e2b81` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6e2b81` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6e2b81` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6e2b81` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x6e2b8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x6e2b90` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100001a7, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 33 | `0x6e2b90` | **CAST** | `(unique, 0x100001a7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6e2b99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x6e2b99` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x6e2b9c` | **INT_SDIV** | `(unique, 0x1000010d, 4)` | `(register, 0x4, 4), (const, 0xa18, 4)` | Signed integer division |
| | | | | | |
| 37 | `0x6e2ba6` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0x17200, 4), (unique, 0x1000010d, 4)` | Integer addition |
| 38 | `0x6e2ba6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 39 | `0x6e2ba6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x6e2ba6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6e2baa` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x1000010d, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 42 | `0x6e2bad` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 43 | `0x6e2bb2` | **CALL** | `` | `(ram, 0x587c60, 8), (const, 0x1, 4), (register, 0x0, 4)` | Direct function call |
| 44 | `0x6e2bb2` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6e2bb2` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6e2bb2` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6e2bb2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6e2bb2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6e2bb2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x6e2bb7` | **LOAD** | `(unique, 0x100001af, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x6e2bb7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x118, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6e2bb7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6e2bc0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x6e2bc2` | **CBRANCH** | `` | `(ram, 0x6e2bc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x6e2bc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x6e2bc6` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 57 | `0x6e2bc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x6e2bc6` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 59 | `0x6e2bc6` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6e2bc6` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6e2bc6` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6e2bc6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6e2bc6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6e2bc6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6e2bc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x6e2bc9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001b7, 4)` | Load value from memory address |
| 67 | `0x6e2bc9` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x6e2bc9` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x6e2bc9` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x6e2bc9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x6e2bc9` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x6e2bc9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x6e2bc9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x122, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6e2bc9` | **CAST** | `(unique, 0x100001b7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x6e2bcf` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x6e2bd3` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x6e2bd3` | **CBRANCH** | `` | `(ram, 0x6e2c01, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x6e2be0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x1c, 2)` | Zero-extend integer to a larger bit-width |
| 79 | `0x6e2be0` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x6e2be0` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x6e2be0` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x6e2be0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x6e2be0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x6e2be0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x6e2be0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x6e2be3` | **LOAD** | `(unique, 0x100001bb, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 87 | `0x6e2be3` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(register, 0x0, 4), (const, 0x119, 4)` | Integer addition |
| 88 | `0x6e2be3` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x1000014f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6e2be3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x6e2bea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x6e2bec` | **CBRANCH** | `` | `(ram, 0x6e2bf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x6e2bee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 93 | `0x6e2bf0` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 94 | `0x6e2bf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x6e2bf0` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 96 | `0x6e2bf0` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6e2bf0` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6e2bf0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6e2bf0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6e2bf0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6e2bf0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6e2bf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x6e2bf3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001c3, 4)` | Load value from memory address |
| 104 | `0x6e2bf3` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x6e2bf3` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x6e2bf3` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x6e2bf3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x6e2bf3` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x6e2bf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x6e2bf3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x122, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x6e2bf3` | **CAST** | `(unique, 0x100001c3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x6e2bfb` | **INT_ADD** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 113 | `0x6e2bfc` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 2), (register, 0x0, 2)` | Unsigned integer less-than (<) |
| 114 | `0x6e2bfc` | **INT_ZEXT** | `(register, 0x0, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 115 | `0x6e2bff` | **CBRANCH** | `` | `(ram, 0x6e2be0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x6e2c01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 117 | `0x6e2c01` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x6e2c01` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x6e2c01` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x6e2c01` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x6e2c01` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x6e2c01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x6e2c01` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x124, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x6e2c07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x6e2c09` | **CBRANCH** | `` | `(ram, 0x6e2c16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x6e2c0b` | **CALL** | `` | `(ram, 0x5393f0, 8)` | Direct function call |
| 127 | `0x6e2c0b` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6e2c0b` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6e2c0b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6e2c0b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6e2c0b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6e2c0b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x6e2c10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 134 | `0x6e2c10` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6e2c10` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6e2c10` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6e2c10` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6e2c10` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x124, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x6e2c16` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x6e2c16` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x6e2c16` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x6e2c16` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x6e2c16` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x6e2c16` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x6e2c19` | **CALL** | `` | `(ram, 0x424000, 8)` | Direct function call |
| 146 | `0x6e2c19` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6e2c19` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6e2c19` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6e2c19` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6e2c19` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6e2c19` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x6e2c1e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001c7, 4)` | Load value from memory address |
| 153 | `0x6e2c1e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 154 | `0x6e2c1e` | **CAST** | `(unique, 0x100001c7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x6e2c27` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 156 | `0x6e2c27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 157 | `0x6e2c29` | **CBRANCH** | `` | `(ram, 0x6e2c38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x6e2c2b` | **INT_ADD** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 159 | `0x6e2c31` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x100001cb, 4)` | Load value from memory address |
| 160 | `0x6e2c31` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 161 | `0x6e2c31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001cf, 4), (unique, 0xa1...` | Store value to memory address |
| 162 | `0x6e2c31` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6e2c31` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6e2c31` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6e2c31` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6e2c31` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 167 | `0x6e2c31` | **CAST** | `(unique, 0x100001cb, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 168 | `0x6e2c31` | **CAST** | `(unique, 0x100001cf, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x6e2c38` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001d3, 4)` | Load value from memory address |
| 170 | `0x6e2c38` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 171 | `0x6e2c38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 172 | `0x6e2c38` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x6e2c38` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x6e2c38` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x6e2c38` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x6e2c38` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x6e2c38` | **CAST** | `(unique, 0x100001d3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x6e2c3f` | **CBRANCH** | `` | `(ram, 0x6e2c4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x6e2c41` | **INT_ADD** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 180 | `0x6e2c47` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x100001d7, 4)` | Load value from memory address |
| 181 | `0x6e2c47` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 182 | `0x6e2c47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001db, 4), (unique, 0xa1...` | Store value to memory address |
| 183 | `0x6e2c47` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6e2c47` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6e2c47` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6e2c47` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6e2c47` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x6e2c47` | **CAST** | `(unique, 0x100001d7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 189 | `0x6e2c47` | **CAST** | `(unique, 0x100001db, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x6e2c4e` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(unique, 0x100001df, 4), (const, 0x48b, 4)` | Integer addition |
| 191 | `0x6e2c4e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 192 | `0x6e2c4e` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x6e2c4e` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x6e2c4e` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x6e2c4e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x6e2c4e` | **CAST** | `(unique, 0x100001df, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 197 | `0x6e2c4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x6e2c56` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 199 | `0x6e2c56` | **CBRANCH** | `` | `(ram, 0x6e2c69, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x6e2c58` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 201 | `0x6e2c5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 4)` | Store value to memory address |
| 202 | `0x6e2c5b` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6e2c5b` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6e2c5b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6e2c5b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6e2c5b` | **PTRSUB** | `(unique, 0x10000133, 4)` | `(const, 0x0, 4), (const, 0xc1cc08, 4)` | Pointer subtraction or struct field offset access |
| 207 | `0x6e2c5b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000133, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x6e2c62` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(unique, 0x100001e7, 4), (const, 0x48b, 4)` | Integer addition |
| 209 | `0x6e2c62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 210 | `0x6e2c62` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6e2c62` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6e2c62` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6e2c62` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6e2c62` | **CAST** | `(unique, 0x100001e7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 215 | `0x6e2c62` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x6e2c69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 217 | `0x6e2c69` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x6e2c69` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x6e2c69` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x6e2c69` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x6e2c69` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x6e2c6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 223 | `0x6e2c71` | **CBRANCH** | `` | `(ram, 0x6e2c84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x6e2c79` | **CALL** | `` | `(ram, 0x4a9810, 8), (unique, 0x17200, 4)` | Direct function call |
| 225 | `0x6e2c79` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6e2c79` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6e2c79` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6e2c79` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6e2c79` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6e2c79` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x6e2c7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 232 | `0x6e2c7e` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6e2c7e` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6e2c7e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6e2c7e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6e2c7e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x6e2c84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 238 | `0x6e2c84` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x6e2c84` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x6e2c84` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x6e2c84` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x6e2c84` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x6e2c84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x6e2c84` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x6e2c8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 246 | `0x6e2c8c` | **CBRANCH** | `` | `(ram, 0x6e2c9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x6e2c94` | **CALL** | `` | `(ram, 0x4a9810, 8), (unique, 0x17200, 4)` | Direct function call |
| 248 | `0x6e2c94` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6e2c94` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6e2c94` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6e2c94` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6e2c94` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6e2c94` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x6e2c99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 255 | `0x6e2c99` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6e2c99` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6e2c99` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6e2c99` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6e2c99` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x6e2c9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 261 | `0x6e2c9f` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x6e2c9f` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x6e2c9f` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x6e2c9f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x6e2c9f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x6e2c9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x6e2c9f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x160, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x6e2ca5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 269 | `0x6e2ca7` | **CBRANCH** | `` | `(ram, 0x6e2cba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x6e2caf` | **CALL** | `` | `(ram, 0x4a9810, 8), (unique, 0x17200, 4)` | Direct function call |
| 271 | `0x6e2caf` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6e2caf` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6e2caf` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6e2caf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6e2caf` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6e2caf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x6e2cb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 278 | `0x6e2cb4` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6e2cb4` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6e2cb4` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6e2cb4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6e2cb4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x160, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x6e2cba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 284 | `0x6e2cba` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x6e2cba` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x6e2cba` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x6e2cba` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x6e2cba` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x6e2cba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x6e2cba` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x162, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x6e2cc0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 292 | `0x6e2cc2` | **CBRANCH** | `` | `(ram, 0x6e2cd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x6e2cc5` | **CALL** | `` | `(ram, 0x7f3820, 8), (unique, 0x17200, 4)` | Direct function call |
| 294 | `0x6e2cc5` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6e2cc5` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6e2cc5` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6e2cc5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6e2cc5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6e2cc5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x6e2ccd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 301 | `0x6e2ccd` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6e2ccd` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6e2ccd` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6e2ccd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6e2ccd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x162, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x6e2cd3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4), (const, 0x1d, 4)` | Integer addition |
| 307 | `0x6e2cd3` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x6e2cd3` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x6e2cd3` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x6e2cd3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x6e2cd3` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x6e2cd3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x6e2cd3` | **CAST** | `(unique, 0x100001ef, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x6e2cd7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x556000, 8), (unique, 0x6600, 4)` | Direct function call |
| 315 | `0x6e2cd7` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6e2cd7` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6e2cd7` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6e2cd7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6e2cd7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6e2cd7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 321 | `0x6e2cdf` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 322 | `0x6e2ce1` | **CBRANCH** | `` | `(ram, 0x6e2cf6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x6e2cf1` | **CALL** | `` | `(ram, 0x556780, 8)` | Direct function call |
| 324 | `0x6e2cf1` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6e2cf1` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6e2cf1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6e2cf1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6e2cf1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6e2cf1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x6e2cf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x6e2cf6` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 332 | `0x6e2cf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 333 | `0x6e2cf6` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x6e2cf6` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x6e2cf6` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x6e2cf6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x6e2cf6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x6e2cf6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x6e2cf6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x6e2cfd` | **CBRANCH** | `` | `(ram, 0x6e2d1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x6e2cff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 342 | `0x6e2cff` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x130, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x6e2d05` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001f3, 4), (const, 0x437a0000, 4)` | Floating-point less-than |
| 344 | `0x6e2d05` | **CAST** | `(unique, 0x100001f3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x6e2d10` | **CBRANCH** | `` | `(ram, 0x6e2d1c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x6e2d14` | **CALL** | `` | `(ram, 0x43df20, 8)` | Direct function call |
| 347 | `0x6e2d14` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6e2d14` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6e2d14` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6e2d14` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6e2d14` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6e2d14` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 353 | `0x6e2d1c` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x6e2d1c` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x6e2d1c` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x6e2d1c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x6e2d1c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x6e2d1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 359 | `0x6e2d22` | **INT_AND** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 360 | `0x6e2d26` | **CALL** | `` | `(ram, 0x6d0a10, 8)` | Direct function call |
| 361 | `0x6e2d26` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6e2d26` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6e2d26` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6e2d26` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6e2d26` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6e2d26` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 367 | `0x6e2d2d` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x6e2d35` | **CALL** | `` | `(ram, 0x542450, 8)` | Direct function call |
| 369 | `0x6e2d35` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6e2d35` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6e2d35` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6e2d35` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6e2d35` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6e2d35` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 375 | `0x6e2d41` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x6e2d4b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 377 | `0x6e2d4b` | **COPY** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4)` | Direct copy/assignment of a value |
| 378 | `0x6e2d4b` | **COPY** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4)` | Direct copy/assignment of a value |
| 379 | `0x6e2d4b` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 380 | `0x6e2d4b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |