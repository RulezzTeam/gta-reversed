# P-code Listing: `FUN_005e8627`

> **Function:** `FUN_005e8627` | **Entry:** `0x5e8627` | **Total ops:** 290

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01561870` | `0x45ec20` | — | [method.md](../thunk_FUN_01561870_0x45ec20/method.md) | No |
| `FUN_00409c90` | `0x409c90` | — | [method.md](../FUN_00409c90_0x409c90/method.md) | No |
| `thunk_FUN_01569cd0` | `0x46abc0` | — | [method.md](../thunk_FUN_01569cd0_0x46abc0/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `FUN_00587c60` | `0x587c60` | — | [method.md](../FUN_00587c60_0x587c60/method.md) | No |
| `thunk_FUN_0156adc0` | `0x43a960` | — | [method.md](../thunk_FUN_0156adc0_0x43a960/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_005393f0` | `0x5393f0` | — | [method.md](../FUN_005393f0_0x5393f0/method.md) | No |
| `FUN_00698ef0` | `0x698ef0` | — | [method.md](../FUN_00698ef0_0x698ef0/method.md) | No |
| `FUN_005e6320` | `0x5e6320` | — | [method.md](../FUN_005e6320_0x5e6320/method.md) | No |
| `FUN_00611570` | `0x611570` | — | [method.md](../FUN_00611570_0x611570/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004e6ac0` | `0x4e6ac0` | — | [method.md](../FUN_004e6ac0_0x4e6ac0/method.md) | No |
| `FUN_004e1360` | `0x4e1360` | — | [method.md](../FUN_004e1360_0x4e1360/method.md) | No |
| `FUN_00607300` | `0x607300` | — | [method.md](../FUN_00607300_0x607300/method.md) | No |
| `FUN_006074e0` | `0x6074e0` | — | [method.md](../FUN_006074e0_0x6074e0/method.md) | No |
| ``eh_vector_destructor_iterator'` | `0x821e02` | — | [method.md](../`eh_vector_destructor_iterator_0x821e02/method.md) | No |
| `FUN_004ef660` | `0x4ef660` | — | [method.md](../FUN_004ef660_0x4ef660/method.md) | No |
| `FUN_005de920` | `0x5de920` | — | [method.md](../FUN_005de920_0x5de920/method.md) | No |
| `FUN_00542450` | `0x542450` | — | [method.md](../FUN_00542450_0x542450/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint3 | uint3 | — |
| undefined1 | undefined1 | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| void * | void | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74490` | `DAT_00b74490` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74490/code.c) | [references.md](../../data/globals/DAT_00b74490/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e862d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x5e862d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5e8642` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000017...` | Store value to memory address |
| 3 | `0x5e8642` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5e8642` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5e8642` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001c0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5e8642` | **PTRSUB** | `(unique, 0x10000170, 4)` | `(const, 0x0, 4), (const, 0x86c358, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x5e8642` | **COPY** | `(unique, 0x100001c0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5e8649` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x5e8651` | **CALL** | `` | `(ram, 0x45ec20, 8)` | Direct function call |
| 10 | `0x5e8651` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5e8651` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5e8651` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5e8651` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5e8651` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x5e8656` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x100001c4, 4), (const, 0x477, 4)` | Integer addition |
| 16 | `0x5e8656` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x5e8656` | **CAST** | `(unique, 0x100001c4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 18 | `0x5e8656` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5e865f` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 20 | `0x5e865f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x5e8661` | **CBRANCH** | `` | `(ram, 0x5e86ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5e8663` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001cc, 4)` | Load value from memory address |
| 23 | `0x5e8663` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x5e8663` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1e5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5e8663` | **CAST** | `(unique, 0x100001cc, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5e866d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 27 | `0x5e866d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000174, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 28 | `0x5e866d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001d0, 4)` | Load value from memory address |
| 29 | `0x5e866d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 30 | `0x5e866d` | **PTRSUB** | `(unique, 0x10000174, 4)` | `(const, 0x0, 4), (const, 0xa90cf0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x5e866d` | **CAST** | `(unique, 0x100001d0, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5e8675` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6676, 4)` | Integer addition |
| | | | | | |
| 33 | `0x5e867b` | **CALL** | `` | `(ram, 0x409c90, 8), (register, 0x0, 4)` | Direct function call |
| 34 | `0x5e867b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5e867b` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5e867b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5e867b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5e867b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x5e8680` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x5e8680` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x5e868f` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xfeffffff, 4)` | Bitwise AND |
| | | | | | |
| 42 | `0x5e8695` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 43 | `0x5e8695` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5e8695` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5e8695` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5e8695` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x5e869d` | **CALL** | `` | `(ram, 0x46abc0, 8)` | Direct function call |
| 48 | `0x5e869d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5e869d` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5e869d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5e869d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5e869d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x5e86a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001d4, 4), (const, 0xfff...` | Store value to memory address |
| 54 | `0x5e86a5` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5e86a5` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5e86a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5e86a5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1e5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5e86a5` | **CAST** | `(unique, 0x100001d4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5e86ae` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5e86ae` | **MULTIEQUAL** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (ram, 0xc0fcb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5e86ae` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5e86ae` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5e86ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x5e86af` | **CALL** | `` | `(ram, 0x563280, 8)` | Direct function call |
| 65 | `0x5e86af` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5e86af` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5e86af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5e86af` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5e86af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x5e86ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74490, 4)` | Load value from memory address |
| | | | | | |
| 71 | `0x5e86be` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100001d8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 72 | `0x5e86be` | **CAST** | `(unique, 0x100001d8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x5e86c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x5e86c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x5e86ca` | **INT_SDIV** | `(unique, 0x1000014d, 4)` | `(register, 0x4, 4), (const, 0x7c4, 4)` | Signed integer division |
| | | | | | |
| 76 | `0x5e86d4` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(unique, 0x17200, 4), (unique, 0x1000014d, 4)` | Integer addition |
| 77 | `0x5e86d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 78 | `0x5e86d4` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0x5e86d4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5e86d8` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x1000014d, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 81 | `0x5e86db` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 82 | `0x5e86e0` | **CALL** | `` | `(ram, 0x587c60, 8), (const, 0x2, 4), (register, 0x0, 4)` | Direct function call |
| 83 | `0x5e86e0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5e86e0` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5e86e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5e86e0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5e86e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x5e86e6` | **CALL** | `` | `(ram, 0x43a960, 8)` | Direct function call |
| 89 | `0x5e86e6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5e86e6` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5e86e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5e86e6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5e86e6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x5e86eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 95 | `0x5e86eb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x163, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x5e86f1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x163, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x5e86fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x5e86fc` | **CBRANCH** | `` | `(ram, 0x5e8704, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x5e86ff` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 100 | `0x5e86ff` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5e86ff` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5e86ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5e86ff` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5e86ff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x5e8704` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 106 | `0x5e8704` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x5e8704` | **MULTIEQUAL** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (ram, 0xc0fcb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x5e8704` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x5e8704` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5e8704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5e8704` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1cc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x5e870a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x5e870c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 114 | `0x5e870c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5e870c` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5e870c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x5e8712` | **CBRANCH** | `` | `(ram, 0x5e8719, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x5e8714` | **CALL** | `` | `(ram, 0x5393f0, 8)` | Direct function call |
| 119 | `0x5e8714` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5e8714` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5e8714` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5e8714` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5e8714` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x5e8719` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 125 | `0x5e8719` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5e8719` | **MULTIEQUAL** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (ram, 0xc0fcb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5e8719` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5e8719` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x5e8719` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x5e8719` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1e2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x5e871f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x5e8721` | **CBRANCH** | `` | `(ram, 0x5e8733, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x5e8724` | **CALL** | `` | `(ram, 0x698ef0, 8)` | Direct function call |
| 134 | `0x5e8724` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5e8724` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5e8724` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5e8724` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5e8724` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x5e8729` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 140 | `0x5e8729` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5e8729` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5e8729` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5e8729` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1e2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x5e8733` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5e8733` | **MULTIEQUAL** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (ram, 0xc0fcb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5e8733` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5e8733` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5e8733` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x5e8735` | **CALL** | `` | `(ram, 0x5e6320, 8)` | Direct function call |
| 150 | `0x5e8735` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5e8735` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5e8735` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5e8735` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5e8735` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x5e873a` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x100001e0, 4), (const, 0x472, 4)` | Integer addition |
| 156 | `0x5e873a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 157 | `0x5e873a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 158 | `0x5e873a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 159 | `0x5e873a` | **CAST** | `(unique, 0x100001e0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 160 | `0x5e873a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x5e8741` | **CBRANCH** | `` | `(ram, 0x5e8749, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x5e8743` | **INT_ADD** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 163 | `0x5e8749` | **MULTIEQUAL** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (ram, 0xc0fcb8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x5e874c` | **CALL** | `` | `(ram, 0x611570, 8)` | Direct function call |
| 165 | `0x5e874c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5e874c` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5e874c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5e874c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5e874c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x5e8751` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 171 | `0x5e8751` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xa5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x5e8757` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xa5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x5e8762` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 174 | `0x5e8762` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x5e8762` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 176 | `0x5e8762` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5e8762` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5e8762` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5e8762` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5e8762` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5e8762` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x5e8765` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x5e876d` | **CALL** | `` | `(ram, 0x4e6ac0, 8)` | Direct function call |
| 184 | `0x5e876d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5e876d` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5e876d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5e876d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5e876d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x5e877a` | **CALL** | `` | `(ram, 0x4e1360, 8)` | Direct function call |
| 190 | `0x5e877a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5e877a` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5e877a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5e877a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5e877a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x5e877f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 196 | `0x5e877f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x5e8785` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 198 | `0x5e878b` | **CBRANCH** | `` | `(ram, 0x5e879f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x5e878d` | **CALL** | `` | `(ram, 0x607300, 8)` | Direct function call |
| 200 | `0x5e878d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5e878d` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5e878d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5e878d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5e878d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x5e8797` | **CALL** | `` | `(ram, 0x6074e0, 8), (unique, 0x17200, 4)` | Direct function call |
| 206 | `0x5e8797` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5e8797` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5e8797` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5e8797` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5e8797` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x5e879f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 212 | `0x5e879f` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x5e879f` | **MULTIEQUAL** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (ram, 0xc0fcb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x5e879f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x5e879f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x5e879f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x5e879f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ce, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x5e87a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 219 | `0x5e87a7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ce, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x5e87ad` | **CBRANCH** | `` | `(ram, 0x5e87b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x5e87b0` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 222 | `0x5e87b0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5e87b0` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5e87b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5e87b0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5e87b0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x5e87b5` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x5e87b5` | **MULTIEQUAL** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (ram, 0xc0fcb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x5e87b5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x5e87b5` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x5e87b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 232 | `0x5e87be` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x168, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x5e87c5` | **SUBPIECE** | `(stack, 0x5, 3)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 234 | `0x5e87c5` | **COPY** | `(stack, 0x4, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x5e87ca` | **CALL** | `` | `(ram, 0x821e02, 8), (unique, 0x6800, 4), (const, 0x1c, 4)...` | Direct function call |
| 236 | `0x5e87ca` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5e87ca` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5e87ca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5e87ca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5e87ca` | **INDIRECT** | `(stack, 0x4, 1)` | `(stack, 0x4, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5e87ca` | **INDIRECT** | `(stack, 0x5, 3)` | `(stack, 0x5, 3), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5e87ca` | **PTRSUB** | `(unique, 0x10000164, 4)` | `(const, 0x0, 4), (const, 0x4411a0, 4)` | Pointer subtraction or struct field offset access |
| 243 | `0x5e87ca` | **CAST** | `(unique, 0x100001ec, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x5e87d2` | **COPY** | `(stack, 0x4, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x5e87d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 246 | `0x5e87d7` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5e87d7` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5e87d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5e87d7` | **PTRSUB** | `(unique, 0x10000168, 4)` | `(const, 0x0, 4), (const, 0x859988, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 250 | `0x5e87de` | **CALL** | `` | `(ram, 0x4ef660, 8)` | Direct function call |
| 251 | `0x5e87de` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5e87de` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5e87de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5e87de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5e87de` | **INDIRECT** | `(stack, 0x4, 1)` | `(stack, 0x4, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5e87de` | **INDIRECT** | `(stack, 0x5, 3)` | `(stack, 0x5, 3), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x5e87e6` | **COPY** | `(stack, 0x4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x5e87eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 259 | `0x5e87eb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5e87eb` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5e87eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5e87eb` | **PTRSUB** | `(unique, 0x1000016c, 4)` | `(const, 0x0, 4), (const, 0x859988, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 263 | `0x5e87f1` | **CALL** | `` | `(ram, 0x4ef660, 8)` | Direct function call |
| 264 | `0x5e87f1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5e87f1` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5e87f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5e87f1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5e87f1` | **INDIRECT** | `(stack, 0x4, 1)` | `(stack, 0x4, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5e87f1` | **INDIRECT** | `(stack, 0x5, 3)` | `(stack, 0x5, 3), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x5e87f8` | **INT_LEFT** | `(stack, 0x4, 4)` | `(unique, 0x10000160, 4), (const, 0x8, 4)` | Left bit shift |
| 271 | `0x5e87f8` | **INT_ZEXT** | `(unique, 0x10000160, 4)` | `(stack, 0x5, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 272 | `0x5e87fd` | **CALL** | `` | `(ram, 0x5de920, 8)` | Direct function call |
| 273 | `0x5e87fd` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5e87fd` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5e87fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5e87fd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5e87fd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 278 | `0x5e8804` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x5e880c` | **CALL** | `` | `(ram, 0x542450, 8)` | Direct function call |
| 280 | `0x5e880c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5e880c` | **INDIRECT** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5e880c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5e880c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5e880c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x5e8819` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x5e8823` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 287 | `0x5e8823` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 288 | `0x5e8823` | **COPY** | `(ram, 0xc0fcb8, 4)` | `(ram, 0xc0fcb8, 4)` | Direct copy/assignment of a value |
| 289 | `0x5e8823` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALLIND** | Indirect (virtual/computed) function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |