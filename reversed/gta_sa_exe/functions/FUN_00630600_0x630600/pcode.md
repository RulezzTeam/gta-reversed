_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00630600`

> **Function:** `FUN_00630600` | **Entry:** `0x630600` | **Total ops:** 1441

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0064f110` | `0x64f110` | — | [method.md](../FUN_0064f110_0x64f110/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_005e4500` | `0x5e4500` | — | [method.md](../FUN_005e4500_0x5e4500/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_005e3990` | `0x5e3990` | — | [method.md](../FUN_005e3990_0x5e3990/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_005f0250` | `0x5f0250` | — | [method.md](../FUN_005f0250_0x5f0250/method.md) | No |
| `FUN_004591d0` | `0x4591d0` | — | [method.md](../FUN_004591d0_0x4591d0/method.md) | No |
| `thunk_FUN_01564140` | `0x4590f0` | — | [method.md](../thunk_FUN_01564140_0x4590f0/method.md) | No |
| `FUN_004adea0` | `0x4adea0` | — | [method.md](../FUN_004adea0_0x4adea0/method.md) | No |
| `FUN_004aba50` | `0x4aba50` | — | [method.md](../FUN_004aba50_0x4aba50/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_0056cf20` | `0x56cf20` | — | [method.md](../FUN_0056cf20_0x56cf20/method.md) | No |
| `FUN_0056ce80` | `0x56ce80` | — | [method.md](../FUN_0056ce80_0x56ce80/method.md) | No |
| `FUN_004adf70` | `0x4adf70` | — | [method.md](../FUN_004adf70_0x4adf70/method.md) | No |
| `FUN_00821e70` | `0x821e70` | — | [method.md](../FUN_00821e70_0x821e70/method.md) | No |
| `FUN_006b4200` | `0x6b4200` | — | [method.md](../FUN_006b4200_0x6b4200/method.md) | No |
| `FUN_0056d230` | `0x56d230` | — | [method.md](../FUN_0056d230_0x56d230/method.md) | No |
| `FUN_006e8580` | `0x6e8580` | — | [method.md](../FUN_006e8580_0x6e8580/method.md) | No |
| `thunk_FUN_00401efa` | `0x70ba00` | — | [method.md](../thunk_FUN_00401efa_0x70ba00/method.md) | No |
| `FUN_00706f60` | `0x706f60` | — | [method.md](../FUN_00706f60_0x706f60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| byte | byte | — |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| float10 | float10 | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x630600` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x630602` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x840468, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x63060d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x63060d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x63060d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x63060d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x63061c` | **INT_ADD** | `(unique, 0x10000c2b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 7 | `0x63061c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x63061c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x630624` | **COPY** | `(unique, 0x10000ae0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x630626` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x630626` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x63062d` | **COPY** | `(unique, 0x10000b18, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x630637` | **CBRANCH** | `` | `(ram, 0x6307b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x630637` | **COPY** | `(unique, 0x10000c1f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x63063d` | **INT_ADD** | `(unique, 0x10000c2f, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 16 | `0x63063d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x63063d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x630643` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ba, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x630643` | **INT_AND** | `(unique, 0x100000ba, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x630646` | **CBRANCH** | `` | `(ram, 0x63068c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 21 | `0x630646` | **COPY** | `(unique, 0x10000c23, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x630648` | **INT_ADD** | `(unique, 0x10000c33, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 23 | `0x630648` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x630648` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x630650` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x64f110, 8), (unique, 0x17200, 4), (stack, 0x4, 4)` | Direct function call |
| 26 | `0x630650` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x630650` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x630650` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x630650` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000c1b, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x630650` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x630650` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x630650` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x630650` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x630650` | **COPY** | `(unique, 0x10000c1b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x630658` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x63065b` | **CBRANCH** | `` | `(ram, 0x630674, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x63065d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x630660` | **CBRANCH** | `` | `(ram, 0x630674, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x630662` | **INT_ADD** | `(unique, 0x10000c3b, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 40 | `0x630662` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x630662` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c3b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x63066a` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0xbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x630672` | **BRANCH** | `` | `(ram, 0x630684, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x630674` | **INT_ADD** | `(unique, 0x10000c37, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 45 | `0x630674` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x630674` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c37, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x63067c` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0xbb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x630684` | **CALL** | `` | `(ram, 0x4d4610, 8), (stack, 0xffffffffffffff9c, 4), (cons...` | Direct function call |
| 49 | `0x630684` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x630684` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x630684` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x630684` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x630684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x630684` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x630684` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x630684` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x630684` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x630684` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x63068c` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x63068c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x63068c` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x63068c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000c23, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x63068c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x63068c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x63068c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x63068c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x630690` | **CALL** | `` | `(ram, 0x5e4500, 8), (const, 0x37, 4)` | Direct function call |
| 68 | `0x630690` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x630690` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x630690` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x630690` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x630690` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x630690` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x630690` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x630690` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x630695` | **INT_ADD** | `(unique, 0x10000c3f, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 77 | `0x630695` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x630695` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 79 | `0x630695` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 80 | `0x630695` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x630695` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x630695` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x630695` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x630695` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x630699` | **INT_ADD** | `(unique, 0x10000c43, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 86 | `0x630699` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x630699` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 88 | `0x630699` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x630699` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x6306a0` | **CBRANCH** | `` | `(ram, 0x6306ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x6306a2` | **INT_ADD** | `(unique, 0x10000c47, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 92 | `0x6306a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x6306a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x6306a8` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 95 | `0x6306aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000fe, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 96 | `0x6306aa` | **INT_AND** | `(unique, 0x100000fe, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 97 | `0x6306ac` | **CBRANCH** | `` | `(ram, 0x6306b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x6306ae` | **COPY** | `(unique, 0x10000b17, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x6306b3` | **MULTIEQUAL** | `(unique, 0x10000b16, 1)` | `(unique, 0x10000b18, 1), (unique, 0x10000b17, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x6306b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x0, 4)` | Direct function call |
| 101 | `0x6306b5` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6306b5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6306b5` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6306b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6306b5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6306b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6306b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6306b5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x6306ba` | **INT_ADD** | `(unique, 0x10000c4b, 4)` | `(register, 0x0, 4), (const, 0x71c, 4)` | Integer addition |
| 110 | `0x6306ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x6306ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x6306c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x6306c5` | **CBRANCH** | `` | `(ram, 0x6306e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x6306c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x1, 4)` | Direct function call |
| 115 | `0x6306c9` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6306c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6306c9` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6306c9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6306c9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6306c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6306c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6306c9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x6306d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x6306d3` | **CBRANCH** | `` | `(ram, 0x6306eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x6306d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x1, 4)` | Direct function call |
| 126 | `0x6306d7` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6306d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6306d7` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6306d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6306d7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6306d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6306d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6306d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x6306dc` | **INT_ADD** | `(unique, 0x10000c4f, 4)` | `(register, 0x0, 4), (const, 0x71c, 4)` | Integer addition |
| 135 | `0x6306dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 136 | `0x6306dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x6306e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x6306e7` | **CBRANCH** | `` | `(ram, 0x6306eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x6306e9` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x6306e9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x6306e9` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x6306e9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x6306e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x6306e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x6306e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x6306e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x6306e9` | **COPY** | `(unique, 0x10000adf, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x6306eb` | **INT_ADD** | `(unique, 0x10000c53, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 149 | `0x6306eb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x6306eb` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 151 | `0x6306eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 152 | `0x6306eb` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x6306eb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x6306eb` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x6306eb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x6306eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x6306eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x6306eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x6306eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x6306eb` | **MULTIEQUAL** | `(unique, 0x10000add, 1)` | `(unique, 0x10000ae0, 1), (unique, 0x10000ae0, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x6306eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c53, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x6306ef` | **CBRANCH** | `` | `(ram, 0x630702, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x6306f1` | **INT_ADD** | `(unique, 0x10000c57, 4)` | `(stack, 0x4, 4), (const, 0x568, 4)` | Integer addition |
| 164 | `0x6306f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 165 | `0x6306f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x6306f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x6306f9` | **CBRANCH** | `` | `(ram, 0x630702, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x6306fd` | **CBRANCH** | `` | `(ram, 0x630702, 1), (unique, 0x10000ae1, 1)` | Conditional branch based on boolean condition |
| 169 | `0x6306fd` | **BOOL_NEGATE** | `(unique, 0x10000ae1, 1)` | `(unique, 0x10000add, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 170 | `0x6306ff` | **INT_ADD** | `(unique, 0x10000c5b, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 171 | `0x6306ff` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x6306ff` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 173 | `0x6306ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 174 | `0x6306ff` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6306ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6306ff` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6306ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6306ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x630702` | **INT_ADD** | `(unique, 0x10000c5f, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 180 | `0x630702` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 181 | `0x630702` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 182 | `0x630702` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x630702` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x630702` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x630702` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x630702` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c5f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x630709` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 188 | `0x63070c` | **INT_ADD** | `(unique, 0x10000c63, 4)` | `(stack, 0x4, 4), (const, 0x540, 4)` | Integer addition |
| 189 | `0x63070c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 190 | `0x63070c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x63070c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x63070c` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x63070c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x63070c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c63, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x630716` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 196 | `0x630716` | **INT_ADD** | `(unique, 0x10000c67, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 197 | `0x630716` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 198 | `0x630716` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000c67, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x630720` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 200 | `0x630720` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x630720` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x630720` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x630720` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x630720` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x630720` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x630720` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x630720` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x630725` | **INT_ADD** | `(unique, 0x10000c6b, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 209 | `0x630725` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x630725` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c6b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x63072e` | **CALL** | `` | `(ram, 0x5e3990, 8), (unique, 0x17200, 4)` | Direct function call |
| 212 | `0x63072e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x63072e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x63072e` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x63072e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x63072e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x63072e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x63072e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x63072e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x630735` | **INT_ADD** | `(unique, 0x10000c6f, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 221 | `0x630735` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 222 | `0x630735` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x630735` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x630735` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x630735` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x630735` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c6f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x63073c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 228 | `0x63073c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x63073c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x63073c` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x63073c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x63073c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x63073c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x63073c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x63073c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x630741` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 237 | `0x630743` | **CBRANCH** | `` | `(ram, 0x630761, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x63074e` | **CALL** | `` | `(ram, 0x5f0250, 8), (const, 0x0, 4), (const, 0xc47a0000, 4)` | Direct function call |
| 239 | `0x63074e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x63074e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x63074e` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x63074e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x63074e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x63074e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x63074e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x63074e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x630755` | **CALL** | `` | `(ram, 0x4591d0, 8)` | Direct function call |
| 248 | `0x630755` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x630755` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x630755` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x630755` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x630755` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x630755` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x630755` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x630755` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x63075c` | **CALL** | `` | `(ram, 0x4590f0, 8)` | Direct function call |
| 257 | `0x63075c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x63075c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x63075c` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x63075c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x63075c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x63075c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x63075c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x63075c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x630761` | **INT_ADD** | `(unique, 0x10000c73, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 266 | `0x630761` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x630761` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x630761` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x630761` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x630761` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x630761` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x630761` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x630761` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x630761` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x630761` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c73, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x630766` | **INT_ADD** | `(unique, 0x10000c77, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 277 | `0x630766` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x630766` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x630769` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 280 | `0x630770` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 281 | `0x630777` | **CALL** | `` | `(ram, 0x4adea0, 8), (stack, 0x4, 4), (register, 0x0, 1), ...` | Direct function call |
| 282 | `0x630777` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x630777` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x630777` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x630777` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x630777` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x630777` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x630777` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x630777` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 290 | `0x63077c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 291 | `0x630780` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x630783` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x63078b` | **CALL** | `` | `(ram, 0x4aba50, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 294 | `0x63078b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x63078b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x63078b` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x63078b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x63078b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x7600, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x63078b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x63078b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x63078b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x63078b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x63078b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 304 | `0x630792` | **CALL** | `` | `(ram, 0x4ab420, 8), (stack, 0xffffffffffffffa4, 4), (stac...` | Direct function call |
| 305 | `0x630792` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x630792` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x630792` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x630792` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x630792` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x630792` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x630792` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x630792` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x630798` | **CALL** | `` | `(ram, 0x56cf20, 8), (stack, 0x4, 4)` | Direct function call |
| 314 | `0x630798` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x630798` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x630798` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x630798` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x630798` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000c27, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x630798` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x630798` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x630798` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x630798` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x630798` | **COPY** | `(unique, 0x10000c27, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x63079f` | **CALL** | `` | `(ram, 0x56ce80, 8), (stack, 0xffffffffffffffa8, 4)` | Direct function call |
| 325 | `0x63079f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x63079f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x63079f` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x63079f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x63079f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x63079f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x63079f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x63079f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x6307a8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x6307b0` | **CALL** | `` | `(ram, 0x4adf70, 8)` | Direct function call |
| 335 | `0x6307b0` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6307b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6307b0` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6307b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6307b0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6307b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6307b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6307b0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x6307b5` | **INT_ADD** | `(unique, 0x10000c7b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 344 | `0x6307b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x6307b5` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x6307b5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x6307b5` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x6307b5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000c1f, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x6307b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x6307b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x6307b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x6307b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x6307b5` | **MULTIEQUAL** | `(unique, 0x10000ade, 1)` | `(unique, 0x10000ae0, 1), (unique, 0x10000add, 1)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x6307b5` | **MULTIEQUAL** | `(unique, 0x10000b14, 1)` | `(unique, 0x10000b18, 1), (unique, 0x10000b16, 1)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x6307b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x6307b8` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 357 | `0x6307b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 358 | `0x6307ba` | **CBRANCH** | `` | `(ram, 0x6307f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x6307bc` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 360 | `0x6307bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 361 | `0x6307be` | **CBRANCH** | `` | `(ram, 0x6307f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x6307c0` | **INT_ADD** | `(unique, 0x10000c7f, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 363 | `0x6307c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 364 | `0x6307c0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 365 | `0x6307c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 366 | `0x6307c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x6307c7` | **CBRANCH** | `` | `(ram, 0x6307f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x6307c9` | **INT_ADD** | `(unique, 0x10000c9b, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 369 | `0x6307c9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 370 | `0x6307c9` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 371 | `0x6307c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 372 | `0x6307c9` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6307c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6307c9` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6307c9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6307c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c9b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x6307cc` | **INT_ADD** | `(unique, 0x10000c9f, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 378 | `0x6307cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x6307cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c9f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x6307d4` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 381 | `0x6307d9` | **INT_ADD** | `(unique, 0x10000ca3, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 382 | `0x6307d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 383 | `0x6307d9` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6307d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6307d9` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6307d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6307d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ca3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x6307dc` | **INT_ADD** | `(unique, 0x10000ca7, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 389 | `0x6307dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 390 | `0x6307dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ca7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x6307e2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 392 | `0x6307e2` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6307e2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6307e2` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6307e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6307e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6307e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6307e2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 399 | `0x6307ea` | **INT_ADD** | `(unique, 0x10000cab, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 400 | `0x6307ea` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x6307ea` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 402 | `0x6307ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 403 | `0x6307ea` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6307ea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6307ea` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6307ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6307ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x6307ee` | **BRANCH** | `` | `(ram, 0x630858, 1)` | Unconditional jump to target address |
| | | | | | |
| 409 | `0x6307f0` | **INT_ADD** | `(unique, 0x10000c83, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 410 | `0x6307f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 411 | `0x6307f0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 412 | `0x6307f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 413 | `0x6307f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x6307f4` | **CBRANCH** | `` | `(ram, 0x63084c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x6307f6` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 416 | `0x6307f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 417 | `0x6307f8` | **CBRANCH** | `` | `(ram, 0x63084c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x6307fa` | **INT_ADD** | `(unique, 0x10000c87, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 419 | `0x6307fa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 420 | `0x6307fa` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 421 | `0x6307fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 422 | `0x6307fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x630801` | **CBRANCH** | `` | `(ram, 0x63084c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x630803` | **INT_ADD** | `(unique, 0x10000c8b, 4)` | `(stack, 0x4, 4), (const, 0x568, 4)` | Integer addition |
| 425 | `0x630803` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 426 | `0x630803` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x630809` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 428 | `0x63080b` | **CBRANCH** | `` | `(ram, 0x63084c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x63080f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x0, 4)` | Direct function call |
| 430 | `0x63080f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x63080f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x63080f` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x63080f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x63080f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x63080f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x63080f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x63080f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 438 | `0x630814` | **INT_ADD** | `(unique, 0x10000c8f, 4)` | `(register, 0x0, 4), (const, 0x71c, 4)` | Integer addition |
| 439 | `0x630814` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 440 | `0x630814` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x63081d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 442 | `0x63081f` | **CBRANCH** | `` | `(ram, 0x63084c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x630823` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x1, 4)` | Direct function call |
| 444 | `0x630823` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x630823` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x630823` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x630823` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x630823` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x630823` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x630823` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x630823` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 452 | `0x63082b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 453 | `0x63082d` | **CBRANCH** | `` | `(ram, 0x630843, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x630831` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x1, 4)` | Direct function call |
| 455 | `0x630831` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1035, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x630831` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1035, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x630831` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x1035, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x630831` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1035, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x630831` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1035, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x630831` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1035, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x630831` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1035, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x630831` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1035, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 463 | `0x630836` | **INT_ADD** | `(unique, 0x10000c93, 4)` | `(register, 0x0, 4), (const, 0x71c, 4)` | Integer addition |
| 464 | `0x630836` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 465 | `0x630836` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c93, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x63083f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 467 | `0x630841` | **CBRANCH** | `` | `(ram, 0x63084c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 468 | `0x630843` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x630843` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x630843` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x630843` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x630843` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x630843` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x630843` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x630843` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 476 | `0x630845` | **CBRANCH** | `` | `(ram, 0x63084c, 1), (unique, 0x10000ade, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x630847` | **INT_ADD** | `(unique, 0x10000c97, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 478 | `0x630847` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 479 | `0x630847` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 480 | `0x630847` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 481 | `0x630847` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x630847` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x630847` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x630847` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x630847` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c97, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x63084a` | **BRANCH** | `` | `(ram, 0x630858, 1)` | Unconditional jump to target address |
| | | | | | |
| 487 | `0x63084c` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x63084c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x63084c` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x63084c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x63084c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x63084c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x63084c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x63084c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 495 | `0x630850` | **BOOL_NEGATE** | `(unique, 0x10000b15, 1)` | `(unique, 0x10000b14, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 496 | `0x630852` | **CBRANCH** | `` | `(ram, 0x630932, 1), (unique, 0x10000b15, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x630858` | **INT_ADD** | `(unique, 0x10000caf, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 498 | `0x630858` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 499 | `0x630858` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x630858` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x630858` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x630858` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x630858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x630858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x630858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x630858` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000caf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x63085b` | **INT_ADD** | `(unique, 0x10000cb3, 4)` | `(stack, 0x4, 4), (const, 0x580, 4)` | Integer addition |
| 508 | `0x63085b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 509 | `0x63085b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cb3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x630861` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 511 | `0x630861` | **FLOAT_MULT** | `(unique, 0x100001be, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 512 | `0x630861` | **INT_ADD** | `(unique, 0x10000cb7, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 513 | `0x630861` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cb7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x630864` | **INT_ADD** | `(unique, 0x10000cbb, 4)` | `(stack, 0x4, 4), (const, 0x57c, 4)` | Integer addition |
| 515 | `0x630864` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 516 | `0x630864` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cbb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x63086a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 518 | `0x63086a` | **FLOAT_MULT** | `(unique, 0x100001e6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 519 | `0x63086a` | **INT_ADD** | `(unique, 0x10000cbf, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 520 | `0x63086a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cbf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x63086d` | **FLOAT_ADD** | `(unique, 0x100001c6, 4)` | `(unique, 0x100001e6, 4), (unique, 0x100001be, 4)` | Floating-point addition |
| | | | | | |
| 522 | `0x63086f` | **INT_ADD** | `(unique, 0x10000cc3, 4)` | `(stack, 0x4, 4), (const, 0x578, 4)` | Integer addition |
| 523 | `0x63086f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 524 | `0x63086f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cc3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x630875` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x630875` | **FLOAT_MULT** | `(unique, 0x100001da, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 527 | `0x630875` | **INT_ADD** | `(unique, 0x10000cc7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 528 | `0x630875` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cc7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x630878` | **FLOAT_ADD** | `(unique, 0x100001d2, 4)` | `(unique, 0x100001da, 4), (unique, 0x100001c6, 4)` | Floating-point addition |
| | | | | | |
| 530 | `0x6308da` | **CALL** | `(unique, 0x10000ccb, 10)` | `(ram, 0x821e70, 8)` | Direct function call |
| 531 | `0x6308da` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6308da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6308da` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6308da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6308da` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100001d2, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6308da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6308da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6308da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6308da` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000ccb, 10)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x6308df` | **INT_ADD** | `(unique, 0x10000cd5, 4)` | `(stack, 0x4, 4), (const, 0x520, 4)` | Integer addition |
| 541 | `0x6308df` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 542 | `0x6308df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 543 | `0x6308df` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6308df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6308df` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6308df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6308df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cd5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x630927` | **CALL** | `(unique, 0x10000cd9, 10)` | `(ram, 0x821e70, 8)` | Direct function call |
| 549 | `0x630927` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x630927` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x630927` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x630927` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x630927` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x630927` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x630927` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x630927` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x630927` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000cd9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 558 | `0x63092c` | **INT_ADD** | `(unique, 0x10000ce3, 4)` | `(stack, 0x4, 4), (const, 0x518, 4)` | Integer addition |
| 559 | `0x63092c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 560 | `0x63092c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 561 | `0x63092c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x63092c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x63092c` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x63092c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x63092c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ce3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x630932` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x630932` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x630932` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x630932` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x630932` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x630932` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x630932` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x630932` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 574 | `0x630934` | **CALL** | `` | `(ram, 0x6b4200, 8)` | Direct function call |
| 575 | `0x630934` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x630934` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x630934` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x630934` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x630934` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x630934` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x630934` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x630934` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 583 | `0x630939` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56d230, 8)` | Direct function call |
| 584 | `0x630939` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x630939` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x630939` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x630939` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x630939` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x630939` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x630939` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x630939` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 592 | `0x63093e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 593 | `0x63093e` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 594 | `0x630940` | **CBRANCH** | `` | `(ram, 0x630eb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 595 | `0x630940` | **COPY** | `(unique, 0x10000c0b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 596 | `0x63094a` | **INT_ADD** | `(unique, 0x10000ce7, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 597 | `0x63094a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 598 | `0x63094a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 599 | `0x63094a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 600 | `0x63094a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ce7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x63094e` | **CBRANCH** | `` | `(ram, 0x630eb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 602 | `0x63094e` | **COPY** | `(unique, 0x10000c0f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 603 | `0x63095b` | **INT_ADD** | `(unique, 0x10000ceb, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 604 | `0x63095b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 605 | `0x63095b` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 606 | `0x63095b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ceb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 607 | `0x63095e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x7d0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 608 | `0x630967` | **CBRANCH** | `` | `(ram, 0x630971, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 609 | `0x630969` | **COPY** | `(unique, 0x10000276, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 610 | `0x63096f` | **BRANCH** | `` | `(ram, 0x63099d, 1)` | Unconditional jump to target address |
| | | | | | |
| 611 | `0x630976` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x1b59, 4)` | Unsigned integer less-than (<) |
| 612 | `0x630976` | **CBRANCH** | `` | `(ram, 0x630980, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 613 | `0x630978` | **COPY** | `(unique, 0x1000093a, 4)` | `(const, 0x3f400001, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 614 | `0x63097e` | **BRANCH** | `` | `(ram, 0x63099d, 1)` | Unconditional jump to target address |
| | | | | | |
| 615 | `0x630980` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7d0, 4)` | Integer subtraction |
| | | | | | |
| 616 | `0x630985` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000cef, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 617 | `0x630985` | **CAST** | `(unique, 0x10000cef, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x63098b` | **INT2FLOAT** | `(unique, 0x10000936, 4)` | `(unique, 0x10000cf3, 4)` | P-code operation |
| 619 | `0x63098b` | **CAST** | `(unique, 0x10000cf3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x63098f` | **CBRANCH** | `` | `(ram, 0x630997, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 621 | `0x630991` | **FLOAT_ADD** | `(unique, 0x1000092e, 4)` | `(unique, 0x10000936, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 622 | `0x630997` | **FLOAT_MULT** | `(unique, 0x10000922, 4)` | `(unique, 0x1000092a, 4), (const, 0x391d4952, 4)` | Floating-point multiplication |
| 623 | `0x630997` | **MULTIEQUAL** | `(unique, 0x1000092a, 4)` | `(unique, 0x10000936, 4), (unique, 0x1000092e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 624 | `0x63099d` | **INT_ADD** | `(unique, 0x10000cf7, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 625 | `0x63099d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 626 | `0x63099d` | **MULTIEQUAL** | `(unique, 0x1000027a, 4)` | `(unique, 0x10000276, 4), (unique, 0x1000093a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x63099d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cf7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x6309a8` | **INT_ADD** | `(unique, 0x10000cfb, 4)` | `(unique, 0x17200, 4), (const, 0x138, 4)` | Integer addition |
| 629 | `0x6309a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cfb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x6309ab` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 631 | `0x6309c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 632 | `0x6309c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x6309c0` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x6309c0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x6309c0` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x6309c0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x6309c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x6309c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 639 | `0x6309c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 640 | `0x6309c5` | **CBRANCH** | `` | `(ram, 0x630a2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x6309c7` | **INT_ADD** | `(unique, 0x10000cff, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 642 | `0x6309c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 643 | `0x6309c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x6309ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 645 | `0x6309cc` | **INT_ADD** | `(unique, 0x10000d03, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 646 | `0x6309cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x6309cf` | **CBRANCH** | `` | `(ram, 0x6309d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 648 | `0x6309d1` | **INT_ADD** | `(unique, 0x10000d07, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 649 | `0x6309d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x6309d4` | **INT_ADD** | `(unique, 0x10000d0b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 651 | `0x6309d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 652 | `0x6309d4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x6309d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 654 | `0x6309d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 655 | `0x6309d9` | **CBRANCH** | `` | `(ram, 0x6309e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 656 | `0x6309db` | **INT_ADD** | `(unique, 0x10000d13, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 657 | `0x6309db` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 658 | `0x6309de` | **BRANCH** | `` | `(ram, 0x6309e3, 1)` | Unconditional jump to target address |
| | | | | | |
| 659 | `0x6309e0` | **INT_ADD** | `(unique, 0x10000d0f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 660 | `0x6309e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 661 | `0x6309e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 662 | `0x6309e3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 663 | `0x6309e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 664 | `0x6309e5` | **FLOAT_SUB** | `(unique, 0x10000342, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 665 | `0x6309e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 666 | `0x6309e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 667 | `0x6309ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 668 | `0x6309ea` | **FLOAT_SUB** | `(unique, 0x10000312, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 669 | `0x6309ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 670 | `0x6309ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 671 | `0x6309ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 672 | `0x6309f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 673 | `0x6309f0` | **FLOAT_SUB** | `(unique, 0x100002ea, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 674 | `0x6309f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 675 | `0x6309f5` | **FLOAT_MULT** | `(unique, 0x100002e2, 4)` | `(unique, 0x100002ea, 4), (unique, 0x100002ea, 4)` | Floating-point multiplication |
| | | | | | |
| 676 | `0x6309f9` | **FLOAT_MULT** | `(unique, 0x100002fe, 4)` | `(unique, 0x10000312, 4), (unique, 0x10000312, 4)` | Floating-point multiplication |
| | | | | | |
| 677 | `0x6309fb` | **FLOAT_ADD** | `(unique, 0x100002da, 4)` | `(unique, 0x100002fe, 4), (unique, 0x100002e2, 4)` | Floating-point addition |
| | | | | | |
| 678 | `0x6309ff` | **FLOAT_MULT** | `(unique, 0x10000322, 4)` | `(unique, 0x10000342, 4), (unique, 0x10000342, 4)` | Floating-point multiplication |
| | | | | | |
| 679 | `0x630a01` | **FLOAT_ADD** | `(unique, 0x100002ce, 4)` | `(unique, 0x10000322, 4), (unique, 0x100002da, 4)` | Floating-point addition |
| | | | | | |
| 680 | `0x630a05` | **FLOAT_MULT** | `(unique, 0x100002ae, 4)` | `(unique, 0x1000027a, 4), (unique, 0x1000027a, 4)` | Floating-point multiplication |
| | | | | | |
| 681 | `0x630a0f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100002ce, 4), (unique, 0x100002ae, 4)` | Floating-point less-than |
| | | | | | |
| 682 | `0x630a14` | **CBRANCH** | `` | `(ram, 0x630a2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 683 | `0x630a16` | **INT_ADD** | `(unique, 0x10000d17, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 684 | `0x630a16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 685 | `0x630a16` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x630a1c` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 687 | `0x630a1e` | **INT_ADD** | `(unique, 0x10000d1b, 4)` | `(unique, 0x17200, 4), (const, 0x750, 4)` | Integer addition |
| 688 | `0x630a1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc8, 4)` | Store value to memory address |
| 689 | `0x630a1e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x630a1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x630a1e` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x630a1e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x630a1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 694 | `0x630a24` | **INT_ADD** | `(unique, 0x10000d1f, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 695 | `0x630a24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 696 | `0x630a24` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x630a24` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x630a24` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x630a24` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x630a24` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 701 | `0x630a2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 702 | `0x630a2a` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x630a2a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x630a2a` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x630a2a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x630a2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 707 | `0x630a2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 708 | `0x630a2f` | **CBRANCH** | `` | `(ram, 0x630a94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 709 | `0x630a31` | **INT_ADD** | `(unique, 0x10000d23, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 710 | `0x630a31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 711 | `0x630a31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x630a34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 713 | `0x630a36` | **INT_ADD** | `(unique, 0x10000d27, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 714 | `0x630a36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x630a39` | **CBRANCH** | `` | `(ram, 0x630a3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 716 | `0x630a3b` | **INT_ADD** | `(unique, 0x10000d2b, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 717 | `0x630a3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x630a3e` | **INT_ADD** | `(unique, 0x10000d2f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 719 | `0x630a3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 720 | `0x630a3e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x630a3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x630a41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 723 | `0x630a43` | **CBRANCH** | `` | `(ram, 0x630a4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 724 | `0x630a45` | **INT_ADD** | `(unique, 0x10000d37, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 725 | `0x630a45` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d37, 4)` | Type cast without changing bit representation |
| | | | | | |
| 726 | `0x630a48` | **BRANCH** | `` | `(ram, 0x630a4d, 1)` | Unconditional jump to target address |
| | | | | | |
| 727 | `0x630a4a` | **INT_ADD** | `(unique, 0x10000d33, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 728 | `0x630a4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x630a4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 730 | `0x630a4d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 731 | `0x630a4f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 732 | `0x630a4f` | **FLOAT_SUB** | `(unique, 0x10000416, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |

---

[Next part →](pcode_2.md)