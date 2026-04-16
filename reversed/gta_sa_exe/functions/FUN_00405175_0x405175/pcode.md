# P-code Listing: `FUN_00405175`

> **Function:** `FUN_00405175` | **Entry:** `0x405175` | **Total ops:** 414

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00404700` | `0x404700` | — | [method.md](../FUN_00404700_0x404700/method.md) | No |
| `FUN_005529f0` | `0x5529f0` | — | [method.md](../FUN_005529f0_0x5529f0/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| float * | float | — |
| int * | int | — |
| char | char | — |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x8e3fb0` | `DAT_008e3fb0` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_008e3fb0/code.c) | [references.md](../../data/globals/DAT_008e3fb0/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x405178` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x40517a` | **CBRANCH** | `` | `(ram, 0x4053df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x405182` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x405182` | **INDIRECT** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x405182` | **INDIRECT** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x405182` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x405182` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x405182` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x405182` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x405182` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x405182` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x405182` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x405182` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x405182` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x405182` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x40518a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x40518c` | **CBRANCH** | `` | `(ram, 0x405213, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x405196` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x405198` | **CBRANCH** | `` | `(ram, 0x405213, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x40519e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 20 | `0x40519e` | **INDIRECT** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x40519e` | **INDIRECT** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x40519e` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x40519e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x40519e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x40519e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x40519e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x40519e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x40519e` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x40519e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x40519e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x40519e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x4051a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x4051a8` | **CBRANCH** | `` | `(ram, 0x405213, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4051aa` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 35 | `0x4051aa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4051ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x4051af` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 38 | `0x4051af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x4051af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4051b2` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Integer addition |
| 41 | `0x4051b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x4051b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4051bd` | **FLOAT_MULT** | `(unique, 0x10000043, 4)` | `(unique, 0x17200, 4), (const, 0x42a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x4051d1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x42200000, 4), (unique, 0x10000043, 4)` | Floating-point less-than |
| | | | | | |
| 45 | `0x4051d8` | **CBRANCH** | `` | `(ram, 0x4051e2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4051dc` | **COPY** | `(unique, 0x1000005b, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x4051e2` | **MULTIEQUAL** | `(unique, 0x1000004f, 4)` | `(unique, 0x10000043, 4), (unique, 0x1000005b, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x4051e2` | **FLOAT_ADD** | `(unique, 0x10000053, 4)` | `(unique, 0x1000004f, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 49 | `0x4051ee` | **FLOAT_MULT** | `(unique, 0x1000006b, 4)` | `(unique, 0x17200, 4), (const, 0x42a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x4051fa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x42200000, 4), (unique, 0x1000006b, 4)` | Floating-point less-than |
| | | | | | |
| 51 | `0x405201` | **CBRANCH** | `` | `(ram, 0x40520b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x405205` | **COPY** | `(unique, 0x10000083, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x40520b` | **MULTIEQUAL** | `(unique, 0x10000077, 4)` | `(unique, 0x1000006b, 4), (unique, 0x10000083, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x40520b` | **FLOAT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000077, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 55 | `0x405213` | **MULTIEQUAL** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4), (ram, 0x8e3ef8, 4), (ram, 0x8e3ef8, 4...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x405213` | **MULTIEQUAL** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1), (ram, 0x8e3fa8, 1), (ram, 0x8e3fa8, 1...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x405213` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x405213` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x405213` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x405213` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x405213` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (uniqu...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x405213` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (uniqu...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x405213` | **MULTIEQUAL** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (stack, 0x10, 1), (stack, 0x10, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x405213` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x405213` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x405213` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x405213` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x40521a` | **CALL** | `` | `(ram, 0x404700, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 69 | `0x40521a` | **INDIRECT** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x40521a` | **INDIRECT** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x40521a` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x40521a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x40521a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x40521a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x40521a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x40521a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x40521a` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x40521a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x40521a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x40521a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x405227` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e3fa8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x405229` | **CBRANCH** | `` | `(ram, 0x40523f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x405237` | **CALL** | `` | `(ram, 0x404700, 8), (unique, 0x1000011f, 4), (ram, 0xb729...` | Direct function call |
| 84 | `0x405237` | **INDIRECT** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x405237` | **INDIRECT** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x405237` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x405237` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x405237` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x405237` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x405237` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x405237` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x405237` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x405237` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x405237` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x405237` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x405237` | **PTRSUB** | `(unique, 0x1000011f, 4)` | `(const, 0x0, 4), (const, 0x8e3fd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x40523f` | **MULTIEQUAL** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4), (ram, 0x8e3ef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x40523f` | **MULTIEQUAL** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1), (ram, 0x8e3fa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x40523f` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x40523f` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x40523f` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x40523f` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x40523f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x40523f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x40523f` | **MULTIEQUAL** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (stack, 0x10, 1)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x40523f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x40523f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x40523f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x40524e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 110 | `0x40524e` | **COPY** | `(unique, 0x10000166, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 111 | `0x40524e` | **COPY** | `(unique, 0x10000186, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x405250` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000123, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 113 | `0x405250` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 114 | `0x405250` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000166, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x405250` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x405250` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000186, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x405250` | **MULTIEQUAL** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4), (ram, 0x8e3ef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x405250` | **MULTIEQUAL** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1), (ram, 0x8e3fa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x405250` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x405250` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x405250` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x405250` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x405250` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x405250` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x405250` | **MULTIEQUAL** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (stack, 0x10, 1)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x405250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x405250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x405250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x405250` | **PTRSUB** | `(unique, 0x10000123, 4)` | `(const, 0x0, 4), (const, 0xa90850, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x405256` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x405258` | **CBRANCH** | `` | `(ram, 0x4052ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x40525a` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(unique, 0x100001aa, 4), (register, 0x18, 4)` | Integer addition |
| 133 | `0x40525a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x40525a` | **PTRSUB** | `(unique, 0x10000127, 4)` | `(const, 0x0, 4), (const, 0xa90854, 4)` | Pointer subtraction or struct field offset access |
| 135 | `0x40525a` | **CAST** | `(unique, 0x100001aa, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| 136 | `0x40525a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x405260` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x405260` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x405265` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 140 | `0x405268` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 141 | `0x405268` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 142 | `0x405268` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Integer equality comparison (==) |
| 143 | `0x405268` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 144 | `0x405268` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x40526b` | **CBRANCH** | `` | `(ram, 0x405346, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 146 | `0x40526b` | **COPY** | `(unique, 0x1000014a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 147 | `0x40526b` | **COPY** | `(unique, 0x1000016a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x405271` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 149 | `0x405273` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 150 | `0x405279` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 151 | `0x40527b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x40527d` | **CBRANCH** | `` | `(ram, 0x405346, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 153 | `0x40527d` | **COPY** | `(unique, 0x1000014e, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 154 | `0x40527d` | **COPY** | `(unique, 0x1000016e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x405283` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Integer addition |
| 156 | `0x405283` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 157 | `0x405283` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x405289` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x40528b` | **CBRANCH** | `` | `(ram, 0x405346, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 160 | `0x40528b` | **COPY** | `(unique, 0x10000152, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 161 | `0x40528b` | **COPY** | `(unique, 0x10000172, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x405291` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 163 | `0x405291` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x405291` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x405294` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 166 | `0x405297` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x40529a` | **CBRANCH** | `` | `(ram, 0x4052ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x40529c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x40529f` | **CBRANCH** | `` | `(ram, 0x4052ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x4052a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x4052a4` | **CBRANCH** | `` | `(ram, 0x405346, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 172 | `0x4052a4` | **COPY** | `(unique, 0x10000156, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 173 | `0x4052a4` | **COPY** | `(unique, 0x10000176, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x4052ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 175 | `0x4052ae` | **CBRANCH** | `` | `(ram, 0x405346, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x4052b4` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(unique, 0x10000196, 4), (register, 0x18, 4)` | Integer addition |
| 177 | `0x4052b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x4052b4` | **PTRSUB** | `(unique, 0x1000012b, 4)` | `(const, 0x0, 4), (const, 0xa90854, 4)` | Pointer subtraction or struct field offset access |
| 179 | `0x4052b4` | **CAST** | `(unique, 0x10000196, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| 180 | `0x4052b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x4052ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x4052ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x4052bf` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 184 | `0x4052c2` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 185 | `0x4052c2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 186 | `0x4052c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Integer equality comparison (==) |
| 187 | `0x4052c2` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 188 | `0x4052c2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x4052c5` | **CBRANCH** | `` | `(ram, 0x405311, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x4052c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 191 | `0x4052c9` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 192 | `0x4052cf` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 193 | `0x4052d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x4052d3` | **CBRANCH** | `` | `(ram, 0x405346, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x4052d5` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Integer addition |
| 196 | `0x4052d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 197 | `0x4052d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x4052db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 199 | `0x4052dd` | **CBRANCH** | `` | `(ram, 0x405346, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x4052df` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(register, 0x0, 4), (const, 0x530, 4)` | Integer addition |
| 201 | `0x4052df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 202 | `0x4052df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x4052e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| | | | | | |
| 204 | `0x4052e8` | **CBRANCH** | `` | `(ram, 0x405346, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x4052ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| | | | | | |
| 206 | `0x4052ed` | **CBRANCH** | `` | `(ram, 0x405346, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x4052ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 208 | `0x4052ef` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x4052f1` | **CBRANCH** | `` | `(ram, 0x405346, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 210 | `0x4052f1` | **COPY** | `(unique, 0x1000015a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 211 | `0x4052f1` | **COPY** | `(unique, 0x1000017a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x4052f3` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| 213 | `0x4052f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x4052f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x4052f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 216 | `0x4052f6` | **INT_AND** | `(unique, 0x100000d2, 4)` | `(unique, 0x17200, 4), (const, 0x6000, 4)` | Bitwise AND |
| | | | | | |
| 217 | `0x4052f9` | **CBRANCH** | `` | `(ram, 0x405346, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 218 | `0x4052f9` | **COPY** | `(unique, 0x1000015e, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 219 | `0x4052f9` | **COPY** | `(unique, 0x1000017e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x4052fb` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 221 | `0x4052fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x4052fb` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 223 | `0x4052fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x405305` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 225 | `0x405305` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x405305` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x405308` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 228 | `0x40530a` | **CBRANCH** | `` | `(ram, 0x405315, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x40530c` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 230 | `0x40530c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x40530f` | **BRANCH** | `` | `(ram, 0x405318, 1)` | Unconditional jump to target address |
| | | | | | |
| 232 | `0x405311` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x405313` | **BRANCH** | `` | `(ram, 0x4052ef, 1)` | Unconditional jump to target address |
| | | | | | |
| 234 | `0x405315` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 235 | `0x405315` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x405318` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 237 | `0x405318` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 238 | `0x40531f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 239 | `0x405327` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x405327` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x405335` | **CALL** | `` | `(ram, 0x5529f0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 242 | `0x405335` | **INDIRECT** | `(ram, 0x8e3ef8, 4)` | `(register, 0x4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x405335` | **INDIRECT** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x405335` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x405335` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x405335` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x405335` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x405335` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x405335` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x405335` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x405335` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x405335` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x405335` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x405335` | **PTRSUB** | `(unique, 0x1000011b, 4)` | `(const, 0x0, 4), (const, 0x404690, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 255 | `0x405340` | **COPY** | `(unique, 0x10000162, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 256 | `0x405340` | **COPY** | `(unique, 0x10000182, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x405346` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 258 | `0x405346` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000014a, 4), (unique, 0x1000014e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x405346` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000016a, 4), (unique, 0x1000016e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x405346` | **MULTIEQUAL** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4), (ram, 0x8e3ef8, 4), (ram, 0x8e3ef8, 4...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x405346` | **MULTIEQUAL** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1), (ram, 0x8e3fa8, 1), (ram, 0x8e3fa8, 1...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x405346` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x405346` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x405346` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x405346` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x405346` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x405346` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x405346` | **MULTIEQUAL** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (stack, 0x10, 1), (stack, 0x10, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x405346` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x405346` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x405346` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x40534f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x258, 4)` | Signed integer less-than (<) |
| 273 | `0x40534f` | **CBRANCH** | `` | `(ram, 0x405250, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x405355` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x40535a` | **COPY** | `(register, 0x14, 4)` | `(const, 0x34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x405360` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x405360` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x405360` | **MULTIEQUAL** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4), (ram, 0x8e3ef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x405360` | **MULTIEQUAL** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1), (ram, 0x8e3fa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x405360` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x405360` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x405360` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x405360` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x405360` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x405360` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x405360` | **MULTIEQUAL** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (stack, 0x10, 1)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x405360` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x405360` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x405360` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 290 | `0x405365` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x405365` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x405368` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 293 | `0x405368` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 294 | `0x405368` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 295 | `0x405368` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x40536c` | **CBRANCH** | `` | `(ram, 0x4053c1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x40536e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x8e3fb0, 4)` | Load value from memory address |
| | | | | | |
| 298 | `0x405370` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 299 | `0x405373` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 300 | `0x405375` | **CBRANCH** | `` | `(ram, 0x4053c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x405377` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(unique, 0x6c00, 4), (const, 0x2f, 4)` | Integer addition |
| 302 | `0x405377` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x405377` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x40537a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 305 | `0x40537c` | **CBRANCH** | `` | `(ram, 0x4053c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x40537e` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(unique, 0x6c00, 4), (const, 0x2e, 4)` | Integer addition |
| 307 | `0x40537e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x40537e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x405381` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 310 | `0x405383` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(unique, 0x6c00, 4), (const, 0x2d, 4)` | Integer addition |
| 311 | `0x405383` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 312 | `0x405383` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x405386` | **CBRANCH** | `` | `(ram, 0x4053a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x405388` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 315 | `0x40538a` | **CBRANCH** | `` | `(ram, 0x40539d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x40538c` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x62a7, 4)` | Integer addition |
| | | | | | |
| 317 | `0x405395` | **CALL** | `` | `(ram, 0x4087e0, 8), (unique, 0x6800, 4), (const, 0x18, 4)` | Direct function call |
| 318 | `0x405395` | **INDIRECT** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x405395` | **INDIRECT** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x405395` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x405395` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x405395` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x405395` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x405395` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x405395` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x405395` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x405395` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x405395` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x405395` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x40539d` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x6c00, 4), (const, 0x2e, 4)` | Integer addition |
| 331 | `0x40539d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 332 | `0x40539d` | **INDIRECT** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x40539d` | **MULTIEQUAL** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4), (ram, 0x8e3ef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x40539d` | **INDIRECT** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x40539d` | **MULTIEQUAL** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1), (ram, 0x8e3fa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x40539d` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x40539d` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x40539d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x40539d` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x40539d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x40539d` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x40539d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x40539d` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x40539d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x40539d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x40539d` | **MULTIEQUAL** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (stack, 0x10, 1)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x40539d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x40539d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x40539d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x40539d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x4053a1` | **BRANCH** | `` | `(ram, 0x4053c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 352 | `0x4053a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 353 | `0x4053a5` | **CBRANCH** | `` | `(ram, 0x4053c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x4053a7` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x62a7, 4)` | Integer addition |
| | | | | | |
| 355 | `0x4053ae` | **CALL** | `` | `(ram, 0x4089a0, 8), (unique, 0x6800, 4)` | Direct function call |
| 356 | `0x4053ae` | **INDIRECT** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4053ae` | **INDIRECT** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4053ae` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4053ae` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4053ae` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4053ae` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4053ae` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4053ae` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4053ae` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4053ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4053ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4053ae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x4053b3` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x6c00, 4), (const, 0x30, 4)` | Integer addition |
| 369 | `0x4053b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 370 | `0x4053b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x4053b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 372 | `0x4053bb` | **CBRANCH** | `` | `(ram, 0x4053c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 373 | `0x4053bd` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(unique, 0x6c00, 4), (const, 0x2f, 4)` | Integer addition |
| 374 | `0x4053bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 375 | `0x4053bd` | **INDIRECT** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4053bd` | **INDIRECT** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4053bd` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4053bd` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4053bd` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4053bd` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4053bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x4053c1` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x34, 4)` | Integer addition |
| 383 | `0x4053c1` | **MULTIEQUAL** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4), (ram, 0x8e3ef8, 4), (ram, 0x8e3ef8, 4...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x4053c1` | **MULTIEQUAL** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1), (ram, 0x8e3fa8, 1), (ram, 0x8e3fa8, 1...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x4053c1` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x4053c1` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x4053c1` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x4053c1` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x4053c1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x4053c1` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x4053c1` | **MULTIEQUAL** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (stack, 0x10, 1), (stack, 0x10, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x4053c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x4053c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x4053c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 395 | `0x4053c4` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 396 | `0x4053cb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x3400, 4)` | Signed integer less-than (<) |
| 397 | `0x4053cb` | **CBRANCH** | `` | `(ram, 0x405360, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x4053d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 399 | `0x4053d6` | **CBRANCH** | `` | `(ram, 0x4053df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x4053d8` | **COPY** | `(ram, 0x8e3fa8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x4053df` | **MULTIEQUAL** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4), (ram, 0x8e3ef8, 4), (ram, 0x8e3ef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x4053df` | **MULTIEQUAL** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1), (ram, 0x8e3fa8, 1), (ram, 0x8e3fa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x4053df` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x4053df` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x4053df` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x4053df` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 407 | `0x4053e2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 408 | `0x4053e2` | **COPY** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4)` | Direct copy/assignment of a value |
| 409 | `0x4053e2` | **COPY** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1)` | Direct copy/assignment of a value |
| 410 | `0x4053e2` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| 411 | `0x4053e2` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 412 | `0x4053e2` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 413 | `0x4053e2` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |