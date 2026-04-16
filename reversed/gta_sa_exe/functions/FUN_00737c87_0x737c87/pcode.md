_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00737c87`

> **Function:** `FUN_00737c87` | **Entry:** `0x737c87` | **Total ops:** 2418

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0059af40` | `0x59af40` | — | [method.md](../FUN_0059af40_0x59af40/method.md) | No |
| `FUN_0059b390` | `0x59b390` | — | [method.md](../FUN_0059b390_0x59b390/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |
| `FUN_00411990` | `0x411990` | — | [method.md](../FUN_00411990_0x411990/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_005a1ee0` | `0x5a1ee0` | — | [method.md](../FUN_005a1ee0_0x5a1ee0/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_005a4030` | `0x5a4030` | — | [method.md](../FUN_005a4030_0x5a4030/method.md) | No |
| `thunk_FUN_01561730` | `0x40f870` | — | [method.md](../thunk_FUN_01561730_0x40f870/method.md) | No |
| `FUN_0040fd10` | `0x40fd10` | — | [method.md](../FUN_0040fd10_0x40fd10/method.md) | No |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_0054f610` | `0x54f610` | — | [method.md](../FUN_0054f610_0x54f610/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `thunk_FUN_01565110` | `0x46a2d0` | — | [method.md](../thunk_FUN_01565110_0x46a2d0/method.md) | No |
| `FUN_004a9be0` | `0x4a9be0` | — | [method.md](../FUN_004a9be0_0x4a9be0/method.md) | No |
| `FUN_004aa2f0` | `0x4aa2f0` | — | [method.md](../FUN_004aa2f0_0x4aa2f0/method.md) | No |
| `FUN_005839a0` | `0x5839a0` | — | [method.md](../FUN_005839a0_0x5839a0/method.md) | No |
| `FUN_00583cc0` | `0x583cc0` | — | [method.md](../FUN_00583cc0_0x583cc0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00583ab0` | `0x583ab0` | — | [method.md](../FUN_00583ab0_0x583ab0/method.md) | No |
| `FUN_00506f40` | `0x506f40` | — | [method.md](../FUN_00506f40_0x506f40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |
| short * | short | — |
| float10 | float10 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb7449c` | `DAT_00b7449c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b7449c/code.c) | [references.md](../../data/globals/DAT_00b7449c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x737c8d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x737c8d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x737c8d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x737c8d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x737c8d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x737c8d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x737c8d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x737c8d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x737c8d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x737c8d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x737c8d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x737ca1` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x737ca5` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x737cc0` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x737cc7` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x737ccf` | **COPY** | `(stack, 0xffffffffffffff63, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x737cd4` | **COPY** | `(stack, 0xffffffffffffff62, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x737ce6` | **BRANCHIND** | `` | `(stack, 0x10, 4)` | Indirect (computed) branch; target from registe... |
| 18 | `0x737ce6` | **COPY** | `(unique, 0x100006dc, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x737cfa` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 20 | `0x737d00` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 21 | `0x737d0f` | **CBRANCH** | `` | `(ram, 0x737d1b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x737d11` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x737d19` | **BRANCH** | `` | `(ram, 0x737d32, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x737d22` | **FLOAT_MULT** | `(unique, 0x1000011d, 4)` | `(stack, 0x20, 4), (const, 0x3e6147ae, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x737d28` | **FLOAT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0x1000011d, 4), (const, 0x3e19999a, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x737d32` | **INT_ADD** | `(unique, 0x1000074c, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 27 | `0x737d32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x737d32` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10000121, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x737d32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x737d35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x737d37` | **CBRANCH** | `` | `(ram, 0x737d4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x737d39` | **INT_ADD** | `(unique, 0x10000754, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 33 | `0x737d39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x737d39` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 35 | `0x737d39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000754, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x737d3c` | **INT_ADD** | `(unique, 0x10000758, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 37 | `0x737d3c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x737d3c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 39 | `0x737d3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000758, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x737d3f` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 41 | `0x737d43` | **CALLOTHER** | `(unique, 0x1000075c, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 42 | `0x737d43` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000075c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x737d45` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 44 | `0x737d49` | **BRANCH** | `` | `(ram, 0x737d52, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x737d4b` | **INT_ADD** | `(unique, 0x10000750, 4)` | `(stack, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 46 | `0x737d4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x737d4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000750, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x737d52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x737d59` | **CALL** | `` | `(ram, 0x59af40, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 50 | `0x737d59` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x737d59` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x737d59` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x737d59` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x737d59` | **INDIRECT** | `(ram, 0xc891b8, 1)` | `(ram, 0xc891b8, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x737d59` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006d4, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x737d59` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x737d59` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x737d59` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x737d59` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x737d59` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x737d59` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x737d59` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x737d59` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x737d59` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x737d59` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x737d59` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x737d59` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x737d59` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x737d59` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x737d59` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x737d59` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x737d59` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x737d59` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x737d59` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x737d59` | **COPY** | `(unique, 0x100006d4, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x737d67` | **CALL** | `` | `(ram, 0x59b390, 8), (stack, 0xffffffffffffff5c, 4)` | Direct function call |
| 77 | `0x737d67` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x737d67` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x737d67` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x737d67` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x737d67` | **INDIRECT** | `(ram, 0xc891b8, 1)` | `(ram, 0xc891b8, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x737d67` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x737d67` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x737d67` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x737d67` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x737d67` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x737d67` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x737d67` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x737d67` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x737d67` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x737d67` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x737d67` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x737d67` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x737d67` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x737d67` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x737d67` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x737d67` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x737d67` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x737d67` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x737d67` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x737d67` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x737d70` | **FLOAT_ADD** | `(unique, 0x1000014d, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0x14, 4)` | Floating-point addition |
| | | | | | |
| 103 | `0x737d77` | **COPY** | `(stack, 0xffffffffffffff62, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x737d7c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x737d8c` | **FLOAT_ADD** | `(unique, 0x10000159, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0x18, 4)` | Floating-point addition |
| | | | | | |
| 106 | `0x737d9b` | **FLOAT_ADD** | `(unique, 0x10000165, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0x1c, 4)` | Floating-point addition |
| | | | | | |
| 107 | `0x737da6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff5c, 4)` | P-code operation |
| | | | | | |
| 108 | `0x737daa` | **CALLOTHER** | `(unique, 0x10000766, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 109 | `0x737daa` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000766, 10)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x737dac` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff5c, 4)` | P-code operation |
| | | | | | |
| 111 | `0x737db0` | **CALLOTHER** | `(unique, 0x10000770, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 112 | `0x737db0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000770, 10)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x737db2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff58, 4)` | P-code operation |
| 114 | `0x737db2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x737db8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff58, 4)` | P-code operation |
| 116 | `0x737db8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x737dbc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| 118 | `0x737dbc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x737dc2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 120 | `0x737dce` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 121 | `0x737de1` | **FLOAT_ADD** | `(unique, 0x10000171, 4)` | `(stack, 0x20, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 122 | `0x737de7` | **FLOAT_MULT** | `(unique, 0x10000175, 4)` | `(unique, 0x10000171, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x737ded` | **FLOAT_MULT** | `(unique, 0x10000179, 4)` | `(unique, 0x10000175, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| | | | | | |
| 124 | `0x737dfd` | **BRANCH** | `` | `(ram, 0x73836a, 1)` | Unconditional jump to target address |
| | | | | | |
| 125 | `0x737e0f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 126 | `0x737e15` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d0, 4)` | Integer addition |
| | | | | | |
| 127 | `0x737e24` | **CBRANCH** | `` | `(ram, 0x737e30, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x737e26` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x737e2e` | **BRANCH** | `` | `(ram, 0x737e47, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x737e37` | **FLOAT_MULT** | `(unique, 0x10000195, 4)` | `(stack, 0x20, 4), (const, 0x3e6147ae, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x737e3d` | **FLOAT_ADD** | `(unique, 0x10000199, 4)` | `(unique, 0x10000195, 4), (const, 0x3e19999a, 4)` | Floating-point addition |
| | | | | | |
| 132 | `0x737e47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x27, 4)` | Integer equality comparison (==) |
| 133 | `0x737e47` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10000199, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x737e4a` | **CBRANCH** | `` | `(ram, 0x737e5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x737e50` | **FLOAT_MULT** | `(unique, 0x100001ad, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x737e5a` | **INT_ADD** | `(unique, 0x1000077a, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 137 | `0x737e5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x737e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x100001ad, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x737e5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x737e5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x737e5f` | **CBRANCH** | `` | `(ram, 0x737e73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x737e61` | **INT_ADD** | `(unique, 0x10000782, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 143 | `0x737e61` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x737e61` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 145 | `0x737e61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000782, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x737e64` | **INT_ADD** | `(unique, 0x10000786, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 147 | `0x737e64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x737e64` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 149 | `0x737e64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000786, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x737e67` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 151 | `0x737e6b` | **CALLOTHER** | `(unique, 0x1000078a, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 152 | `0x737e6b` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000078a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x737e6d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 154 | `0x737e71` | **BRANCH** | `` | `(ram, 0x737e7a, 1)` | Unconditional jump to target address |
| | | | | | |
| 155 | `0x737e73` | **INT_ADD** | `(unique, 0x1000077e, 4)` | `(stack, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 156 | `0x737e73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x737e73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x737e7a` | **INT_ADD** | `(unique, 0x10000794, 4)` | `(stack, 0xc, 4), (const, 0x36, 4)` | Integer addition |
| 159 | `0x737e7a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x737e7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x737e7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000794, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x737e7d` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 163 | `0x737e7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x737e81` | **CBRANCH** | `` | `(ram, 0x737e9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 165 | `0x737e81` | **COPY** | `(unique, 0x100006e0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x737e88` | **FLOAT_ADD** | `(unique, 0x100001be, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| | | | | | |
| 167 | `0x737e91` | **CALL** | `(unique, 0x10000798, 10)` | `(ram, 0x53cb50, 8), (unique, 0x100001be, 4)` | Direct function call |
| 168 | `0x737e91` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x737e91` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x737e91` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x737e91` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x737e91` | **INDIRECT** | `(ram, 0xc891b8, 1)` | `(ram, 0xc891b8, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x737e91` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006d8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x737e91` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x737e91` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x737e91` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x737e91` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x737e91` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x737e91` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x737e91` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x737e91` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x737e91` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x737e91` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x737e91` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x737e91` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x737e91` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x737e91` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x737e91` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x737e91` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x737e91` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x737e91` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x737e91` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x737e91` | **COPY** | `(unique, 0x100006d8, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 194 | `0x737e91` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000798, 10)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x737e96` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 196 | `0x737e9d` | **MULTIEQUAL** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (ram, 0x8cd75c, 2)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x737e9d` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x737e9d` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x737e9d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x737e9d` | **MULTIEQUAL** | `(ram, 0xc891b8, 1)` | `(ram, 0xc891b8, 1), (ram, 0xc891b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x737e9d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006e0, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x737e9d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x737e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x737e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x737e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x737e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x737e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x737e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x737e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x737e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x737e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x737e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x737e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x737e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x737e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x737e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x737e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x737e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x737e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x737e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x737e9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 222 | `0x737ea4` | **CALL** | `` | `(ram, 0x59af40, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 223 | `0x737ea4` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x737ea4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x737ea4` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x737ea4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x737ea4` | **INDIRECT** | `(ram, 0xc891b8, 1)` | `(ram, 0xc891b8, 1), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x737ea4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x737ea4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x737ea4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x737ea4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x737ea4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x737ea4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x737ea4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x737ea4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x737ea4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x737ea4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x737ea4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x737ea4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x737ea4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x737ea4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x737ea4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x737ea4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x737ea4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x737ea4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x737ea4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x737ea4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x737eb2` | **CALL** | `` | `(ram, 0x59b390, 8), (stack, 0xffffffffffffff5c, 4)` | Direct function call |
| 249 | `0x737eb2` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x737eb2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x737eb2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x737eb2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x737eb2` | **INDIRECT** | `(ram, 0xc891b8, 1)` | `(ram, 0xc891b8, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x737eb2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x737eb2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x737eb2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x737eb2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x737eb2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x737eb2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x737eb2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x737eb2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x737eb2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x737eb2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x737eb2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x737eb2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x737eb2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x737eb2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x737eb2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x737eb2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x737eb2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x737eb2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x737eb2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x737eb2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x737ebb` | **INT_ADD** | `(unique, 0x100007a2, 4)` | `(stack, 0xc, 4), (const, 0x22, 4)` | Integer addition |
| 275 | `0x737ebb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x737ebb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x195, 2)` | Integer equality comparison (==) |
| 277 | `0x737ebb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x737ec1` | **FLOAT_ADD** | `(unique, 0x100001ea, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0x14, 4)` | Floating-point addition |
| | | | | | |
| 279 | `0x737ed0` | **FLOAT_ADD** | `(unique, 0x100001f8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0x18, 4)` | Floating-point addition |
| | | | | | |
| 280 | `0x737edf` | **FLOAT_ADD** | `(unique, 0x10000204, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0x1c, 4)` | Floating-point addition |
| | | | | | |
| 281 | `0x737eea` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff5c, 4)` | P-code operation |
| | | | | | |
| 282 | `0x737eee` | **CALLOTHER** | `(unique, 0x100007a6, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 283 | `0x737eee` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007a6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x737ef0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff5c, 4)` | P-code operation |
| | | | | | |
| 285 | `0x737ef4` | **CALLOTHER** | `(unique, 0x100007b0, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 286 | `0x737ef4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007b0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x737ef6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff58, 4)` | P-code operation |
| 288 | `0x737ef6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 289 | `0x737efc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff58, 4)` | P-code operation |
| 290 | `0x737efc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 291 | `0x737f00` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| 292 | `0x737f00` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 293 | `0x737f06` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 294 | `0x737f12` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 295 | `0x737f25` | **FLOAT_ADD** | `(unique, 0x10000210, 4)` | `(stack, 0x20, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 296 | `0x737f2b` | **FLOAT_MULT** | `(unique, 0x10000214, 4)` | `(unique, 0x10000210, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 297 | `0x737f31` | **FLOAT_MULT** | `(unique, 0x10000218, 4)` | `(unique, 0x10000214, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| | | | | | |
| 298 | `0x737f41` | **CBRANCH** | `` | `(ram, 0x737f64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x737f47` | **INT_ADD** | `(unique, 0x100007ba, 4)` | `(stack, 0xc, 4), (const, 0x44, 4)` | Integer addition |
| 300 | `0x737f47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x737f47` | **FLOAT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 302 | `0x737f47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x737f52` | **INT_ADD** | `(unique, 0x100007be, 4)` | `(stack, 0xc, 4), (const, 0x48, 4)` | Integer addition |
| 304 | `0x737f52` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x737f52` | **FLOAT_ADD** | `(unique, 0x10000238, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 306 | `0x737f52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x737f5d` | **INT_ADD** | `(unique, 0x100007c2, 4)` | `(stack, 0xc, 4), (const, 0x4c, 4)` | Integer addition |
| 308 | `0x737f5d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x737f5d` | **FLOAT_ADD** | `(unique, 0x10000244, 4)` | `(unique, 0x10000218, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 310 | `0x737f5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x737f64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x27, 4)` | Integer equality comparison (==) |
| 312 | `0x737f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0xa900, 4), (unique, 0x1000022c, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x737f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0xa900, 4), (unique, 0x10000238, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x737f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000218, 4), (unique, 0x10000244, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 315 | `0x737f67` | **COPY** | `(stack, 0xffffffffffffff62, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x737f6c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x737f74` | **CBRANCH** | `` | `(ram, 0x73836a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x737f7a` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x3cf5c28f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x737f82` | **BRANCH** | `` | `(ram, 0x73836a, 1)` | Unconditional jump to target address |
| | | | | | |
| 320 | `0x737f94` | **FLOAT_MULT** | `(unique, 0x10000254, 4)` | `(stack, 0x20, 4), (const, 0x3e6147ae, 4)` | Floating-point multiplication |
| | | | | | |
| 321 | `0x737f9a` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d0, 4)` | Integer addition |
| | | | | | |
| 322 | `0x737fa4` | **FLOAT_ADD** | `(unique, 0x10000258, 4)` | `(unique, 0x10000254, 4), (const, 0x3e19999a, 4)` | Floating-point addition |
| | | | | | |
| 323 | `0x737fae` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000258, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 324 | `0x737fb9` | **CBRANCH** | `` | `(ram, 0x737fc3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x737fbb` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x737fc3` | **INT_ADD** | `(unique, 0x1000071e, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 327 | `0x737fc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x737fc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000258, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x737fc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x737fc6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 331 | `0x737fc8` | **CBRANCH** | `` | `(ram, 0x737fdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x737fca` | **INT_ADD** | `(unique, 0x10000726, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 333 | `0x737fca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x737fca` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 335 | `0x737fca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000726, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x737fcd` | **INT_ADD** | `(unique, 0x1000072a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 337 | `0x737fcd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x737fcd` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 339 | `0x737fcd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x737fd0` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 341 | `0x737fd4` | **CALLOTHER** | `(unique, 0x1000072e, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 342 | `0x737fd4` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000072e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x737fd6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 344 | `0x737fda` | **BRANCH** | `` | `(ram, 0x737fe3, 1)` | Unconditional jump to target address |
| | | | | | |
| 345 | `0x737fdc` | **INT_ADD** | `(unique, 0x10000722, 4)` | `(stack, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 346 | `0x737fdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 347 | `0x737fdc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000722, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x737fe3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 349 | `0x737fea` | **CALL** | `` | `(ram, 0x59af40, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 350 | `0x737fea` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x737fea` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x737fea` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x737fea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x737fea` | **INDIRECT** | `(ram, 0xc891b8, 1)` | `(ram, 0xc891b8, 1), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x737fea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006d0, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x737fea` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x737fea` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x737fea` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x737fea` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x737fea` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x737fea` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x737fea` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x737fea` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x737fea` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x737fea` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x737fea` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x737fea` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x737fea` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x737fea` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x737fea` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x737fea` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x737fea` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x737fea` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x737fea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x737fea` | **COPY** | `(unique, 0x100006d0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x737ff8` | **CALL** | `` | `(ram, 0x59b390, 8), (stack, 0xffffffffffffff5c, 4)` | Direct function call |
| 377 | `0x737ff8` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x737ff8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x737ff8` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x737ff8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x737ff8` | **INDIRECT** | `(ram, 0xc891b8, 1)` | `(ram, 0xc891b8, 1), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x737ff8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x737ff8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x737ff8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x737ff8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x737ff8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x737ff8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x737ff8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x737ff8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x737ff8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x737ff8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x737ff8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x737ff8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x737ff8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x737ff8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x737ff8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x737ff8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x737ff8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x737ff8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x737ff8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x737ff8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 402 | `0x738001` | **FLOAT_ADD** | `(unique, 0x10000288, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0x14, 4)` | Floating-point addition |
| | | | | | |
| 403 | `0x738010` | **FLOAT_ADD** | `(unique, 0x10000294, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0x18, 4)` | Floating-point addition |
| | | | | | |
| 404 | `0x73801f` | **FLOAT_ADD** | `(unique, 0x100002a0, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0x1c, 4)` | Floating-point addition |
| | | | | | |
| 405 | `0x73802a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff5c, 4)` | P-code operation |
| | | | | | |
| 406 | `0x73802e` | **CALLOTHER** | `(unique, 0x10000738, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 407 | `0x73802e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000738, 10)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x738030` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff5c, 4)` | P-code operation |
| | | | | | |
| 409 | `0x738034` | **CALLOTHER** | `(unique, 0x10000742, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 410 | `0x738034` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000742, 10)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x738036` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff58, 4)` | P-code operation |
| 412 | `0x738036` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 413 | `0x73803c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff58, 4)` | P-code operation |
| 414 | `0x73803c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 415 | `0x738040` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| 416 | `0x738040` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 417 | `0x738046` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 418 | `0x738052` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 419 | `0x738065` | **FLOAT_MULT** | `(unique, 0x100002ac, 4)` | `(stack, 0x20, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 420 | `0x73806b` | **FLOAT_ADD** | `(unique, 0x100002b0, 4)` | `(unique, 0x100002ac, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| | | | | | |
| 421 | `0x738071` | **FLOAT_MULT** | `(unique, 0x100002b4, 4)` | `(unique, 0x100002b0, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| | | | | | |
| 422 | `0x738081` | **BRANCH** | `` | `(ram, 0x73836a, 1)` | Unconditional jump to target address |
| | | | | | |
| 423 | `0x738086` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| | | | | | |
| 424 | `0x738089` | **CBRANCH** | `` | `(ram, 0x7380a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 425 | `0x738091` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbb8, 4)` | Integer addition |
| | | | | | |
| 426 | `0x73809b` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x7380a3` | **BRANCH** | `` | `(ram, 0x7380bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 428 | `0x7380aa` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2710, 4)` | Integer addition |
| | | | | | |
| 429 | `0x7380b3` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x7380bb` | **INT_ADD** | `(unique, 0x10000700, 4)` | `(stack, 0xc, 4), (const, 0x36, 4)` | Integer addition |
| 431 | `0x7380bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 432 | `0x7380bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x7380bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x7380bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000700, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x7380be` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 436 | `0x7380c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 437 | `0x7380c2` | **CBRANCH** | `` | `(ram, 0x73810b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 438 | `0x7380c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411990, 8)` | Direct function call |
| 439 | `0x7380c6` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7380c6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x7380c6` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x7380c6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x7380c6` | **INDIRECT** | `(ram, 0xc891b8, 1)` | `(ram, 0xc891b8, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x7380c6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006cc, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x7380c6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x7380c6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x7380c6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x7380c6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x7380c6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x7380c6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x7380c6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x7380c6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x7380c6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x7380c6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x7380c6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x7380c6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x7380c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x7380c6` | **COPY** | `(unique, 0x100006cc, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x7380d0` | **CALL** | `` | `(ram, 0x59bbc0, 8), (register, 0x0, 4)` | Direct function call |
| 460 | `0x7380d0` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x7380d0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x7380d0` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x7380d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7380d0` | **INDIRECT** | `(ram, 0xc891b8, 1)` | `(ram, 0xc891b8, 1), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x7380d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x7380d0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x7380d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x7380d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x7380d0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x7380d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x7380d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7380d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7380d0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7380d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7380d0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7380d0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7380d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7380d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 479 | `0x7380ea` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 480 | `0x7380f1` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x7380f5` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 482 | `0x7380f9` | **CALL** | `(unique, 0x10000710, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 483 | `0x7380f9` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7380f9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x7380f9` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x7380f9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7380f9` | **INDIRECT** | `(ram, 0xc891b8, 1)` | `(ram, 0xc891b8, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x7380f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7380f9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7380f9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7380f9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7380f9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7380f9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x7380f9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x7380f9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x7380f9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x7380f9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x7380f9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x7380f9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x7380f9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x7380f9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x7380f9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x7380f9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x7380f9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x7380f9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000710, 10)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x7380fe` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffff58, 4)` | P-code operation |
| 507 | `0x7380fe` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 508 | `0x738102` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 509 | `0x738106` | **BRANCH** | `` | `(ram, 0x738273, 1)` | Unconditional jump to target address |
| | | | | | |
| 510 | `0x73810b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 511 | `0x73810d` | **CBRANCH** | `` | `(ram, 0x7381d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 512 | `0x73810d` | **COPY** | `(unique, 0x100006e4, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 513 | `0x738115` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 514 | `0x738115` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x738115` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x738115` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x738115` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x738115` | **INDIRECT** | `(ram, 0xc891b8, 1)` | `(ram, 0xc891b8, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x738115` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006c8, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x738115` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x738115` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x738115` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x738115` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x738115` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x738115` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x738115` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x738115` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x738115` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x738115` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x738115` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x738115` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x738115` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x738115` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x738115` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x738115` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x738115` | **COPY** | `(unique, 0x100006c8, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 537 | `0x73811a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 538 | `0x73811c` | **CBRANCH** | `` | `(ram, 0x7381d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 539 | `0x738122` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 540 | `0x73812f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 541 | `0x73812f` | **PTRSUB** | `(unique, 0x1000053a, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 542 | `0x73812f` | **INT_MULT** | `(unique, 0x100005c6, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 543 | `0x73812f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000053a, 4), (unique, 0x100005c6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 544 | `0x738135` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 545 | `0x738135` | **PTRSUB** | `(unique, 0x1000054a, 4)` | `(const, 0x0, 4), (const, 0xb6f350, 4)` | Pointer subtraction or struct field offset access |
| 546 | `0x738135` | **INT_MULT** | `(unique, 0x100005ce, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 547 | `0x738135` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000054a, 4), (unique, 0x100005ce, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 548 | `0x73813b` | **PTRSUB** | `(unique, 0x1000053e, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 549 | `0x73813b` | **INT_MULT** | `(unique, 0x100005d6, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 550 | `0x73813b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000053e, 4), (unique, 0x100005d6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 551 | `0x738145` | **PTRSUB** | `(unique, 0x1000054e, 4)` | `(const, 0x0, 4), (const, 0xb6f350, 4)` | Pointer subtraction or struct field offset access |
| 552 | `0x738145` | **INT_MULT** | `(unique, 0x100005de, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 553 | `0x738145` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000054e, 4), (unique, 0x100005de, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 554 | `0x73814f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 555 | `0x73814f` | **PTRSUB** | `(unique, 0x10000542, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 556 | `0x73814f` | **INT_MULT** | `(unique, 0x100005e6, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 557 | `0x73814f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000542, 4), (unique, 0x100005e6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 558 | `0x738159` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 559 | `0x738159` | **PTRSUB** | `(unique, 0x10000552, 4)` | `(const, 0x0, 4), (const, 0xb6f354, 4)` | Pointer subtraction or struct field offset access |
| 560 | `0x738159` | **INT_MULT** | `(unique, 0x100005ee, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 561 | `0x738159` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000552, 4), (unique, 0x100005ee, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 562 | `0x738164` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 563 | `0x738164` | **PTRSUB** | `(unique, 0x10000546, 4)` | `(const, 0x0, 4), (const, 0xb6f334, 4)` | Pointer subtraction or struct field offset access |
| 564 | `0x738164` | **INT_MULT** | `(unique, 0x100005f6, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 565 | `0x738164` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000546, 4), (unique, 0x100005f6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 566 | `0x73816a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 567 | `0x73816a` | **PTRSUB** | `(unique, 0x10000556, 4)` | `(const, 0x0, 4), (const, 0xb6f358, 4)` | Pointer subtraction or struct field offset access |
| 568 | `0x73816a` | **INT_MULT** | `(unique, 0x100005fe, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 569 | `0x73816a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000556, 4), (unique, 0x100005fe, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 570 | `0x738171` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 571 | `0x738181` | **CALL** | `(unique, 0x1000070c, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x6800,...` | Direct function call |
| 572 | `0x738181` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x738181` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x738181` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x738181` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x738181` | **INDIRECT** | `(ram, 0xc891b8, 1)` | `(ram, 0xc891b8, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x738181` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x738181` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x738181` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x738181` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x738181` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x738181` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x738181` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x738181` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x738181` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x738181` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x738181` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x738181` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000070c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x738186` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 590 | `0x738188` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 591 | `0x738188` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 592 | `0x73818f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 593 | `0x73818f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 594 | `0x7381c2` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 595 | `0x7381c6` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 596 | `0x7381ca` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 597 | `0x7381ce` | **BRANCH** | `` | `(ram, 0x738273, 1)` | Unconditional jump to target address |
| | | | | | |
| 598 | `0x7381d3` | **MULTIEQUAL** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (ram, 0x8cd75c, 2)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x7381d3` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x7381d3` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x7381d3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x7381d3` | **MULTIEQUAL** | `(ram, 0xc891b8, 1)` | `(ram, 0xc891b8, 1), (ram, 0xc891b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x7381d3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006e4, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x7381d3` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x7381d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x7381d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x7381d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x7381d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x7381d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x7381d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x7381d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x7381d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x7381d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x7381d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x7381d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x7381d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x7381d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x7381d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x7381d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 620 | `0x7381da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 621 | `0x7381dc` | **CBRANCH** | `` | `(ram, 0x738262, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 622 | `0x7381e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x24, 4)` | Load value from memory address |
| | | | | | |
| 623 | `0x7381e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 624 | `0x7381e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 625 | `0x7381e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 626 | `0x7381e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 627 | `0x7381f8` | **CALL** | `(unique, 0x10000704, 4)` | `(ram, 0x411990, 8)` | Direct function call |
| 628 | `0x7381f8` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x7381f8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x7381f8` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x7381f8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x7381f8` | **INDIRECT** | `(ram, 0xc891b8, 1)` | `(ram, 0xc891b8, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x7381f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x7381f8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x7381f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x7381f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x7381f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x7381f8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x7381f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x7381f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x7381f8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000704, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x7381fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 643 | `0x738203` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 644 | `0x738203` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 645 | `0x73820a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 646 | `0x73820a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 647 | `0x73820d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 648 | `0x738212` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 649 | `0x73821b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 650 | `0x738223` | **CALL** | `(unique, 0x10000708, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 651 | `0x738223` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x738223` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x738223` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x738223` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x738223` | **INDIRECT** | `(ram, 0xc891b8, 1)` | `(ram, 0xc891b8, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x738223` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x738223` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x738223` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x17200, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x738223` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x17200, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x738223` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x17200, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x738223` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x738223` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x738223` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x738223` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x738223` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x738223` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x738223` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000708, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x738228` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 669 | `0x73822e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 670 | `0x73822e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 671 | `0x73823c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 672 | `0x73823c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 673 | `0x738254` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 674 | `0x738258` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 675 | `0x73825c` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 676 | `0x738260` | **BRANCH** | `` | `(ram, 0x738273, 1)` | Unconditional jump to target address |
| | | | | | |
| 677 | `0x738264` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411990, 8)` | Direct function call |
| 678 | `0x738264` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x738264` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x738264` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x738264` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x738264` | **INDIRECT** | `(ram, 0xc891b8, 1)` | `(ram, 0xc891b8, 1), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x738264` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x738264` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x738264` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x738264` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x738264` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x738264` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x738264` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x738264` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x738264` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x738264` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x738264` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x738264` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x738264` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x738264` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x738264` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x738264` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x738264` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 700 | `0x73826e` | **CALL** | `` | `(ram, 0x59bbc0, 8), (register, 0x0, 4)` | Direct function call |
| 701 | `0x73826e` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x73826e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x73826e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x73826e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x73826e` | **INDIRECT** | `(ram, 0xc891b8, 1)` | `(ram, 0xc891b8, 1), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x73826e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x73826e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x73826e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x73826e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x73826e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x73826e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x73826e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x73826e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x73826e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x73826e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x73826e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x73826e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x73826e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)