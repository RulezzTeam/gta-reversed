# P-code Listing: `thunk_FUN_0156b440`

> **Function:** `thunk_FUN_0156b440` | **Entry:** `0x46af50` | **Total ops:** 780

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00464080` | `0x464080` | — | [method.md](../FUN_00464080_0x464080/method.md) | No |
| `FUN_00463d50` | `0x463d50` | — | [method.md](../FUN_00463d50_0x463d50/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_006913a0` | `0x6913a0` | — | [method.md](../FUN_006913a0_0x6913a0/method.md) | No |
| `FUN_00691470` | `0x691470` | — | [method.md](../FUN_00691470_0x691470/method.md) | No |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `FUN_00681b60` | `0x681b60` | — | [method.md](../FUN_00681b60_0x681b60/method.md) | No |
| `FUN_00608540` | `0x608540` | — | [method.md](../FUN_00608540_0x608540/method.md) | No |
| `FUN_006083e0` | `0x6083e0` | — | [method.md](../FUN_006083e0_0x6083e0/method.md) | No |
| `FUN_00691270` | `0x691270` | — | [method.md](../FUN_00691270_0x691270/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char * | char | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| uint | uint | — |
| byte | byte | — |
| bool | bool | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74490` | `DAT_00b74490` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74490/code.c) | [references.md](../../data/globals/DAT_00b74490/references.md) |
| `0xb7449c` | `DAT_00b7449c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b7449c/code.c) | [references.md](../../data/globals/DAT_00b7449c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156b440` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156b442` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x837e91, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x156b44d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x156b44d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x156b45c` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x156b460` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x156b465, 4)` | Direct copy/assignment of a value |
| 6 | `0x156b460` | **CALL** | `` | `(ram, 0x464080, 8)` | Direct function call |
| 7 | `0x156b460` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x156b460` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x156b460` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x156b460` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x156b460` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x156b460` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x156b460` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x156b460` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x156b460` | **INDIRECT** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x156b460` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x156b460` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x156b460` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x156b460` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x156b460` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x156b460` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x156b460` | **INDIRECT** | `(ram, 0xa43c8c, 1)` | `(ram, 0xa43c8c, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x156b460` | **INDIRECT** | `(ram, 0xa43c90, 1)` | `(ram, 0xa43c90, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x156b460` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x156b460` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x156b460` | **INDIRECT** | `(ram, 0x1560560, 4)` | `(ram, 0x1560560, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x156b460` | **INDIRECT** | `(ram, 0x1560564, 4)` | `(ram, 0x1560564, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x156b460` | **INDIRECT** | `(ram, 0x1560568, 4)` | `(ram, 0x1560568, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x156b460` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000028f, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x156b460` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x156b460` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x156b460` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x156b460` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x156b460` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x156b460` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x156b460` | **COPY** | `(unique, 0x10000265, 1)` | `(ram, 0xa43c8c, 1)` | Direct copy/assignment of a value |
| 37 | `0x156b460` | **COPY** | `(unique, 0x10000266, 1)` | `(ram, 0xa43c90, 1)` | Direct copy/assignment of a value |
| 38 | `0x156b460` | **COPY** | `(unique, 0x1000028f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x156b476` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x156b476` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x156b47f` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(ram, 0xa43c7c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 42 | `0x156b482` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 43 | `0x156b482` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 44 | `0x156b482` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Integer equality comparison (==) |
| 45 | `0x156b482` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0xa43c7c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 46 | `0x156b482` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x156b485` | **CBRANCH** | `` | `(ram, 0x156b497, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x156b487` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb7449c, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x156b489` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x19c, 4)` | Integer multiplication |
| | | | | | |
| 50 | `0x156b48f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 51 | `0x156b495` | **BRANCH** | `` | `(ram, 0x156b49f, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x156b497` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x156b49f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x156b4b4` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x156b4be` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x156b4c2` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x156b4ca` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x156b4d4` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x156b4d6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x156b4da` | **SUBPIECE** | `(stack, 0xffffffffffffffa5, 3)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 61 | `0x156b4da` | **PIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa5, 3), (ram, 0xa43c8c, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 62 | `0x156b4e5` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x156b4ea, 4)` | Direct copy/assignment of a value |
| 63 | `0x156b4e5` | **CALL** | `` | `(ram, 0x463d50, 8)` | Direct function call |
| 64 | `0x156b4e5` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x156b4e5` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x156b4e5` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x156b4e5` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x156b4e5` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x156b4e5` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x156b4e5` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x156b4e5` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x156b4e5` | **INDIRECT** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x156b4e5` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x156b4e5` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x156b4e5` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x156b4e5` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x156b4e5` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x156b4e5` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x156b4e5` | **INDIRECT** | `(ram, 0xa43c8c, 1)` | `(ram, 0xa43c8c, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x156b4e5` | **INDIRECT** | `(ram, 0xa43c90, 1)` | `(ram, 0xa43c90, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x156b4e5` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x156b4e5` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x156b4e5` | **INDIRECT** | `(ram, 0x1560560, 4)` | `(ram, 0x1560560, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x156b4e5` | **INDIRECT** | `(ram, 0x1560564, 4)` | `(ram, 0x1560564, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x156b4e5` | **INDIRECT** | `(ram, 0x1560568, 4)` | `(ram, 0x1560568, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x156b4e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x156b4e5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x156b4e5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x7600, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x156b4e5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x156b4e5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x156b4e5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x156b4e5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x156b4e5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x156b4e5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x156b4e5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x156b4e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x156b4e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x156b4e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x156b4ea` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x156b4ec` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x156b4f3` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x156b4f8, 4)` | Direct copy/assignment of a value |
| 102 | `0x156b4f3` | **CALL** | `` | `(ram, 0x463d50, 8)` | Direct function call |
| 103 | `0x156b4f3` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x156b4f3` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x156b4f3` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x156b4f3` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x156b4f3` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x156b4f3` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x156b4f3` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x156b4f3` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x156b4f3` | **INDIRECT** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x156b4f3` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x156b4f3` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x156b4f3` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x156b4f3` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x156b4f3` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x156b4f3` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x156b4f3` | **INDIRECT** | `(ram, 0xa43c8c, 1)` | `(ram, 0xa43c8c, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x156b4f3` | **INDIRECT** | `(ram, 0xa43c90, 1)` | `(ram, 0xa43c90, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x156b4f3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x156b4f3` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x156b4f3` | **INDIRECT** | `(ram, 0x1560560, 4)` | `(ram, 0x1560560, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x156b4f3` | **INDIRECT** | `(ram, 0x1560564, 4)` | `(ram, 0x1560564, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x156b4f3` | **INDIRECT** | `(ram, 0x1560568, 4)` | `(ram, 0x1560568, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x156b4f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x156b4f3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x156b4f3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x7600, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x156b4f3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x156b4f3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x156b4f3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x156b4f3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x156b4f3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x156b4f3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x156b4f3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x156b4f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x156b4f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x156b4f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x156b4f8` | **COPY** | `(unique, 0x1000017f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x156b4fa` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x859e24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x156b4ff` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x156b503` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x156b508` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 143 | `0x156b508` | **COPY** | `(unique, 0x10000277, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 144 | `0x156b508` | **COPY** | `(unique, 0x10000287, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x156b50a` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 146 | `0x156b50a` | **CBRANCH** | `` | `(ram, 0x156b50c, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 147 | `0x156b50a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 148 | `0x156b50a` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x156b50a` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x156b50a` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 151 | `0x156b50a` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 152 | `0x156b50a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 153 | `0x156b50a` | **CBRANCH** | `` | `(ram, 0x156b50a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 154 | `0x156b50a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x156b50a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000277, 4), (unique, 0x1000027b, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x156b50a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000287, 4), (unique, 0x1000028b, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x156b50a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x156b50a` | **COPY** | `(unique, 0x1000027b, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 159 | `0x156b50a` | **COPY** | `(unique, 0x1000028b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x156b50c` | **CBRANCH** | `` | `(ram, 0x156b522, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 161 | `0x156b50c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x156b50e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x859e24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x156b513` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0x156b517` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x156b51c` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 166 | `0x156b51c` | **COPY** | `(unique, 0x1000026f, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 167 | `0x156b51c` | **COPY** | `(unique, 0x1000027f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x156b51e` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 169 | `0x156b51e` | **CBRANCH** | `` | `(ram, 0x156b520, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 170 | `0x156b51e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 171 | `0x156b51e` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 172 | `0x156b51e` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 173 | `0x156b51e` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 174 | `0x156b51e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 175 | `0x156b51e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 176 | `0x156b51e` | **CBRANCH** | `` | `(ram, 0x156b51e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 177 | `0x156b51e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x156b51e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000026f, 4), (unique, 0x10000273, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x156b51e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000027f, 4), (unique, 0x10000283, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x156b51e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x156b51e` | **COPY** | `(unique, 0x10000273, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 182 | `0x156b51e` | **COPY** | `(unique, 0x10000283, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x156b520` | **CBRANCH** | `` | `(ram, 0x156b524, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 184 | `0x156b520` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x156b522` | **COPY** | `(unique, 0x1000017e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x156b524` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 187 | `0x156b524` | **MULTIEQUAL** | `(unique, 0x1000017c, 1)` | `(unique, 0x1000017f, 1), (unique, 0x1000017e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x156b528` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x156b52d, 4)` | Direct copy/assignment of a value |
| 189 | `0x156b528` | **CALL** | `` | `(ram, 0x464080, 8)` | Direct function call |
| 190 | `0x156b528` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x156b528` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x156b528` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x156b528` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x156b528` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x156b528` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x156b528` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x156b528` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x156b528` | **INDIRECT** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x156b528` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x156b528` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x156b528` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x156b528` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x156b528` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x156b528` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x156b528` | **INDIRECT** | `(ram, 0xa43c8c, 1)` | `(ram, 0xa43c8c, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x156b528` | **INDIRECT** | `(ram, 0xa43c90, 1)` | `(ram, 0xa43c90, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x156b528` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x156b528` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x156b528` | **INDIRECT** | `(ram, 0x1560560, 4)` | `(ram, 0x1560560, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x156b528` | **INDIRECT** | `(ram, 0x1560564, 4)` | `(ram, 0x1560564, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x156b528` | **INDIRECT** | `(ram, 0x1560568, 4)` | `(ram, 0x1560568, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x156b528` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x156b528` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x156b528` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x156b528` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x156b528` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x156b528` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x156b528` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x156b528` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x156b528` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x156b528` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x156b528` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x156b528` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x156b528` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x156b532` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43c78, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 226 | `0x156b534` | **COPY** | `(register, 0x18, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x156b539` | **CBRANCH** | `` | `(ram, 0x156b540, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x156b53b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x156b540` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3c, 4)` | Direct copy/assignment of a value |
| 230 | `0x156b540` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 231 | `0x156b542` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x156b547, 4)` | Direct copy/assignment of a value |
| 232 | `0x156b542` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8)` | Direct function call |
| 233 | `0x156b542` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x156b542` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x156b542` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x156b542` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x156b542` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x156b542` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x156b542` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x156b542` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x156b542` | **INDIRECT** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x156b542` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x156b542` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x156b542` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x156b542` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x156b542` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x156b542` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x156b542` | **INDIRECT** | `(ram, 0xa43c8c, 1)` | `(ram, 0xa43c8c, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x156b542` | **INDIRECT** | `(ram, 0xa43c90, 1)` | `(ram, 0xa43c90, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x156b542` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x156b542` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x156b542` | **INDIRECT** | `(ram, 0x1560560, 4)` | `(ram, 0x1560560, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x156b542` | **INDIRECT** | `(ram, 0x1560564, 4)` | `(ram, 0x1560564, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x156b542` | **INDIRECT** | `(ram, 0x1560568, 4)` | `(ram, 0x1560568, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x156b542` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x156b542` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x156b542` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x156b542` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x156b542` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x156b542` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x156b542` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x156b542` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x156b542` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x156b542` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x156b542` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x156b542` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x156b542` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x156b550` | **CBRANCH** | `` | `(ram, 0x156b596, 1), (unique, 0x1000017c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x156b552` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 270 | `0x156b554` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x156b55c` | **CBRANCH** | `` | `(ram, 0x156b5ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x156b567` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 273 | `0x156b567` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 274 | `0x156b567` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 275 | `0x156b567` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 276 | `0x156b567` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 277 | `0x156b567` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 278 | `0x156b56e` | **INT_NEGATE** | `(register, 0x18, 4)` | `(ram, 0x1560560, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 279 | `0x156b570` | **INT_XOR** | `(unique, 0x100002b3, 4)` | `(register, 0x18, 4), (ram, 0x4c4572, 4)` | Bitwise exclusive OR |
| 280 | `0x156b570` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x156b576` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 282 | `0x156b576` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 283 | `0x156b576` | **INT_NOTEQUAL** | `(unique, 0x1000018b, 1)` | `(unique, 0x44700, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 284 | `0x156b576` | **INT_NOTEQUAL** | `(unique, 0x10000195, 1)` | `(unique, 0x45200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 285 | `0x156b576` | **INT_NOTEQUAL** | `(unique, 0x1000019f, 1)` | `(unique, 0x45600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 286 | `0x156b576` | **INT_NOTEQUAL** | `(unique, 0x100001a9, 1)` | `(unique, 0x46200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 287 | `0x156b576` | **INT_NOTEQUAL** | `(unique, 0x100001b3, 1)` | `(unique, 0x46e00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 288 | `0x156b576` | **INT_NOTEQUAL** | `(unique, 0x100001be, 1)` | `(unique, 0x47a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 289 | `0x156b577` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 290 | `0x156b577` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 291 | `0x156b57a` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x156b587` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 293 | `0x156b58f` | **CALL** | `(unique, 0x100002b7, 4)` | `(ram, 0x6913a0, 8), (register, 0x14, 4), (unique, 0x7600,...` | Direct function call |
| 294 | `0x156b58f` | **INDIRECT** | `(register, 0x204, 1)` | `(unique, 0x100001a9, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x156b58f` | **INDIRECT** | `(register, 0x208, 1)` | `(unique, 0x1000019f, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x156b58f` | **INDIRECT** | `(register, 0x209, 1)` | `(unique, 0x10000195, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x156b58f` | **INDIRECT** | `(register, 0x20d, 1)` | `(unique, 0x1000018b, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x156b58f` | **INDIRECT** | `(register, 0x211, 1)` | `(unique, 0x100001be, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x156b58f` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x156b58f` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x156b58f` | **INDIRECT** | `(register, 0x214, 1)` | `(unique, 0x100001b3, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x156b58f` | **INDIRECT** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x156b58f` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x156b58f` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x156b58f` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x156b58f` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x156b58f` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x156b58f` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x156b58f` | **INDIRECT** | `(ram, 0xa43c8c, 1)` | `(ram, 0xa43c8c, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x156b58f` | **INDIRECT** | `(ram, 0xa43c90, 1)` | `(ram, 0xa43c90, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x156b58f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x156b58f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x156b58f` | **INDIRECT** | `(ram, 0x1560560, 4)` | `(ram, 0x1560560, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x156b58f` | **INDIRECT** | `(ram, 0x1560564, 4)` | `(ram, 0x1560564, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x156b58f` | **INDIRECT** | `(ram, 0x1560568, 4)` | `(ram, 0x1560568, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x156b58f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x156b58f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x156b58f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x18, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x156b58f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x156b58f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x156b58f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x156b58f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x156b58f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x156b58f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x156b58f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x156b58f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x156b58f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x156b58f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x156b58f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x156b594` | **BRANCH** | `` | `(ram, 0x156b5cc, 1)` | Unconditional jump to target address |
| | | | | | |
| 331 | `0x156b596` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 332 | `0x156b598` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x156b5a0` | **CBRANCH** | `` | `(ram, 0x156b5ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x156b5a3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 335 | `0x156b5ac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 336 | `0x156b5bb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 337 | `0x156b5c3` | **CALL** | `(unique, 0x100002af, 4)` | `(ram, 0x691470, 8), (register, 0x14, 4), (unique, 0x7600,...` | Direct function call |
| 338 | `0x156b5c3` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x156b5c3` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x156b5c3` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x156b5c3` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x156b5c3` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x156b5c3` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x156b5c3` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x156b5c3` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x156b5c3` | **INDIRECT** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x156b5c3` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x156b5c3` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x156b5c3` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x156b5c3` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x156b5c3` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x156b5c3` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x156b5c3` | **INDIRECT** | `(ram, 0xa43c8c, 1)` | `(ram, 0xa43c8c, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x156b5c3` | **INDIRECT** | `(ram, 0xa43c90, 1)` | `(ram, 0xa43c90, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x156b5c3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x156b5c3` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x156b5c3` | **INDIRECT** | `(ram, 0x1560560, 4)` | `(ram, 0x1560560, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x156b5c3` | **INDIRECT** | `(ram, 0x1560564, 4)` | `(ram, 0x1560564, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x156b5c3` | **INDIRECT** | `(ram, 0x1560568, 4)` | `(ram, 0x1560568, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x156b5c3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x156b5c3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x7600, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x156b5c3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000297, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x156b5c3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x156b5c3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x156b5c3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x156b5c3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x156b5c3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x156b5c3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x156b5c3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x156b5c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x156b5c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x156b5c3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x156b5c3` | **COPY** | `(unique, 0x10000297, 4)` | `(unique, 0x100002ab, 4)` | Direct copy/assignment of a value |
| 374 | `0x156b5c3` | **CAST** | `(unique, 0x100002ab, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 375 | `0x156b5c3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x156b5c8` | **BRANCH** | `` | `(ram, 0x156b5cc, 1)` | Unconditional jump to target address |
| | | | | | |
| 377 | `0x156b5ca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x156b5cc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x156b5cc` | **MULTIEQUAL** | `(register, 0x204, 1)` | `(register, 0x204, 1), (register, 0x204, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x156b5cc` | **MULTIEQUAL** | `(register, 0x208, 1)` | `(register, 0x208, 1), (register, 0x208, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x156b5cc` | **MULTIEQUAL** | `(register, 0x209, 1)` | `(register, 0x209, 1), (register, 0x209, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x156b5cc` | **MULTIEQUAL** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (register, 0x20d, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x156b5cc` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x156b5cc` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x156b5cc` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x156b5cc` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x156b5cc` | **MULTIEQUAL** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (ram, 0x4c4572, 4), (ram, 0x4c4572, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x156b5cc` | **MULTIEQUAL** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (ram, 0x8d2e98, 4), (ram, 0x8d2e98, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x156b5cc` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x156b5cc` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x156b5cc` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x156b5cc` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x156b5cc` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x156b5cc` | **MULTIEQUAL** | `(ram, 0xa43c8c, 1)` | `(ram, 0xa43c8c, 1), (ram, 0xa43c8c, 1), (ram, 0xa43c8c, 1)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x156b5cc` | **MULTIEQUAL** | `(ram, 0xa43c90, 1)` | `(ram, 0xa43c90, 1), (ram, 0xa43c90, 1), (ram, 0xa43c90, 1)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x156b5cc` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x156b5cc` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x156b5cc` | **MULTIEQUAL** | `(ram, 0x1560560, 4)` | `(ram, 0x1560560, 4), (ram, 0x1560560, 4), (ram, 0x1560560...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x156b5cc` | **MULTIEQUAL** | `(ram, 0x1560564, 4)` | `(ram, 0x1560564, 4), (ram, 0x1560564, 4), (ram, 0x1560564...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x156b5cc` | **MULTIEQUAL** | `(ram, 0x1560568, 4)` | `(ram, 0x1560568, 4), (ram, 0x1560568, 4), (ram, 0x1560568...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x156b5cc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x156b5cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x156b5cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x156b5cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x156b5cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x156b5cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x156b5cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x156b5cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x156b5cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x156b5cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x156b5cc` | **COPY** | `(unique, 0x10000267, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x156b5d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 413 | `0x156b5d5` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 414 | `0x156b5db` | **CBRANCH** | `` | `(ram, 0x156b664, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x156b5e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x156b5e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 417 | `0x156b5ec` | **INT_SEXT** | `(unique, 0x100002c3, 4)` | `(stack, 0xffffffffffffffa5, 3)` | Sign-extend integer to a larger bit-width |
| 418 | `0x156b5ec` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x156b5ef` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(unique, 0x17200, 4), (unique, 0x100002c7, 4)` | Integer addition |
| 420 | `0x156b5ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 421 | `0x156b5ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x10000265, 1)` | Integer equality comparison (==) |
| 422 | `0x156b5ef` | **CAST** | `(unique, 0x100002c7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 423 | `0x156b5ef` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x156b5f2` | **CBRANCH** | `` | `(ram, 0x156b602, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 425 | `0x156b5f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74490, 4)` | Load value from memory address |
| | | | | | |
| 426 | `0x156b5f6` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x100002cf, 4), (const, 0x7c4, 4)` | Integer multiplication |
| 427 | `0x156b5f6` | **CAST** | `(unique, 0x100002cf, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x156b5fc` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 429 | `0x156b5fc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x156b600` | **BRANCH** | `` | `(ram, 0x156b604, 1)` | Unconditional jump to target address |
| 431 | `0x156b600` | **COPY** | `(unique, 0x1000026b, 4)` | `(unique, 0x100002d7, 4)` | Direct copy/assignment of a value |
| 432 | `0x156b600` | **CAST** | `(unique, 0x100002d7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x156b602` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x156b604` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x156b604` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000026b, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 436 | `0x156b611` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x70a, 4)` | Unsigned integer less-than (<) |
| 437 | `0x156b611` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(unique, 0x100002db, 4), (const, 0x70a, 4)` | Produce signed borrow flag from subtraction |
| 438 | `0x156b611` | **INT_SUB** | `(unique, 0x65d00, 4)` | `(unique, 0x100002df, 4), (const, 0x70a, 4)` | Integer subtraction |
| 439 | `0x156b611` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100002e3, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 440 | `0x156b611` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x65d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 441 | `0x156b611` | **INT_AND** | `(unique, 0x49800, 4)` | `(unique, 0x65d00, 4), (const, 0xff, 4)` | Bitwise AND |
| 442 | `0x156b611` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 443 | `0x156b611` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 444 | `0x156b611` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 445 | `0x156b611` | **CAST** | `(unique, 0x100002db, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 446 | `0x156b611` | **CAST** | `(unique, 0x100002df, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 447 | `0x156b611` | **CAST** | `(unique, 0x100002e3, 4)` | `(unique, 0x65d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x156b617` | **CBRANCH** | `` | `(ram, 0x156b62e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x156b622` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(ram, 0x1560564, 4), (const, 0x2a09f1, 4)` | Integer addition |
| 450 | `0x156b622` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x156b629` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 452 | `0x156b629` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 453 | `0x156b62c` | **BRANCH** | `` | `(ram, 0x156b645, 1)` | Unconditional jump to target address |
| | | | | | |
| 454 | `0x156b630` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 455 | `0x156b630` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 456 | `0x156b630` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 457 | `0x156b630` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(register, 0x20b, 1)` | Zero-extend integer to a larger bit-width |
| 458 | `0x156b630` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 459 | `0x156b630` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 460 | `0x156b630` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 461 | `0x156b630` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 462 | `0x156b630` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 463 | `0x156b630` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 464 | `0x156b630` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 465 | `0x156b630` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 466 | `0x156b630` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 467 | `0x156b630` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 468 | `0x156b630` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 469 | `0x156b630` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 470 | `0x156b630` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 471 | `0x156b630` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 472 | `0x156b630` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 473 | `0x156b630` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 474 | `0x156b630` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 475 | `0x156b630` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 476 | `0x156b630` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 477 | `0x156b630` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 478 | `0x156b630` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 479 | `0x156b630` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 480 | `0x156b630` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 481 | `0x156b630` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 482 | `0x156b630` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 483 | `0x156b630` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 484 | `0x156b630` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 485 | `0x156b630` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 486 | `0x156b630` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 487 | `0x156b630` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 488 | `0x156b630` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 489 | `0x156b630` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 490 | `0x156b630` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 491 | `0x156b630` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 492 | `0x156b630` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 493 | `0x156b630` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 494 | `0x156b630` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 495 | `0x156b630` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 496 | `0x156b630` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 497 | `0x156b630` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 498 | `0x156b630` | **INT_OR** | `(unique, 0x100002e7, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 499 | `0x156b630` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 500 | `0x156b630` | **CAST** | `(register, 0x280, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x156b63d` | **CALL** | `(unique, 0x100002eb, 4)` | `(ram, 0xcb73e0, 8), (unique, 0x10000230, 4), (register, 0...` | Direct function call |
| 502 | `0x156b63d` | **INDIRECT** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x156b63d` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x156b63d` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x156b63d` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x156b63d` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x156b63d` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x156b63d` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x156b63d` | **INDIRECT** | `(ram, 0xa43c8c, 1)` | `(ram, 0xa43c8c, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x156b63d` | **INDIRECT** | `(ram, 0xa43c90, 1)` | `(ram, 0xa43c90, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x156b63d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x156b63d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x156b63d` | **INDIRECT** | `(ram, 0x1560560, 4)` | `(ram, 0x1560560, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x156b63d` | **INDIRECT** | `(ram, 0x1560564, 4)` | `(ram, 0x1560564, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x156b63d` | **INDIRECT** | `(ram, 0x1560568, 4)` | `(ram, 0x1560568, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x156b63d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x156b63d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x280, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x156b63d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x156b63d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x156b63d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x156b63d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x156b63d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x156b63d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x156b63d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x156b63d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x156b63d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x156b63d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x156b63d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x156b63d` | **PTRSUB** | `(unique, 0x10000230, 4)` | `(const, 0x0, 4), (const, 0x1560028, 4)` | Pointer subtraction or struct field offset access |
| 530 | `0x156b63d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x156b642` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 532 | `0x156b642` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 533 | `0x156b645` | **MULTIEQUAL** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (ram, 0x4c4572, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x156b645` | **MULTIEQUAL** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (ram, 0x8d2e98, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x156b645` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x156b645` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x156b645` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x156b645` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x156b645` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x156b645` | **MULTIEQUAL** | `(ram, 0xa43c8c, 1)` | `(ram, 0xa43c8c, 1), (ram, 0xa43c8c, 1)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x156b645` | **MULTIEQUAL** | `(ram, 0xa43c90, 1)` | `(ram, 0xa43c90, 1), (ram, 0xa43c90, 1)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x156b645` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x156b645` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x156b645` | **MULTIEQUAL** | `(ram, 0x1560560, 4)` | `(ram, 0x1560560, 4), (ram, 0x1560560, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x156b645` | **MULTIEQUAL** | `(ram, 0x1560564, 4)` | `(ram, 0x1560564, 4), (ram, 0x1560564, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x156b645` | **MULTIEQUAL** | `(ram, 0x1560568, 4)` | `(ram, 0x1560568, 4), (ram, 0x1560568, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x156b645` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x156b645` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x156b645` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x156b645` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x156b645` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x156b645` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x156b645` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x156b645` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x156b645` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x156b645` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x156b645` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x156b645` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 559 | `0x156b646` | **CALL** | `` | `(ram, 0x681b60, 8)` | Direct function call |
| 560 | `0x156b646` | **INDIRECT** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x156b646` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x156b646` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x156b646` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x156b646` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x156b646` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x156b646` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x156b646` | **INDIRECT** | `(ram, 0xa43c8c, 1)` | `(ram, 0xa43c8c, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x156b646` | **INDIRECT** | `(ram, 0xa43c90, 1)` | `(ram, 0xa43c90, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x156b646` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x156b646` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x156b646` | **INDIRECT** | `(ram, 0x1560560, 4)` | `(ram, 0x1560560, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x156b646` | **INDIRECT** | `(ram, 0x1560564, 4)` | `(ram, 0x1560564, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x156b646` | **INDIRECT** | `(ram, 0x1560568, 4)` | `(ram, 0x1560568, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x156b646` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x156b646` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000293, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x156b646` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x156b646` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x156b646` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x156b646` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x156b646` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x156b646` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x156b646` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x156b646` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x156b646` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x156b646` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x156b646` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x156b646` | **COPY** | `(unique, 0x10000293, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 588 | `0x156b64b` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x156b650, 4)` | Direct copy/assignment of a value |
| 589 | `0x156b64b` | **CALL** | `` | `(ram, 0x608540, 8)` | Direct function call |
| 590 | `0x156b64b` | **INDIRECT** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x156b64b` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x156b64b` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x156b64b` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x156b64b` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x156b64b` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x156b64b` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x156b64b` | **INDIRECT** | `(ram, 0xa43c8c, 1)` | `(ram, 0xa43c8c, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x156b64b` | **INDIRECT** | `(ram, 0xa43c90, 1)` | `(ram, 0xa43c90, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x156b64b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x156b64b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x156b64b` | **INDIRECT** | `(ram, 0x1560560, 4)` | `(ram, 0x1560560, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x156b64b` | **INDIRECT** | `(ram, 0x1560564, 4)` | `(ram, 0x1560564, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x156b64b` | **INDIRECT** | `(ram, 0x1560568, 4)` | `(ram, 0x1560568, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x156b64b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x156b64b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x156b64b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x156b64b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x156b64b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x156b64b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x156b64b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x156b64b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x156b64b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x156b64b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x156b64b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x156b64b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x156b64b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 617 | `0x156b651` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000267, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 618 | `0x156b65d` | **CALL** | `` | `(ram, 0x6083e0, 8), (register, 0x18, 4)` | Direct function call |
| 619 | `0x156b65d` | **INDIRECT** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x156b65d` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x156b65d` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x156b65d` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x156b65d` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x156b65d` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x156b65d` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x156b65d` | **INDIRECT** | `(ram, 0xa43c8c, 1)` | `(ram, 0xa43c8c, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x156b65d` | **INDIRECT** | `(ram, 0xa43c90, 1)` | `(ram, 0xa43c90, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x156b65d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x156b65d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x156b65d` | **INDIRECT** | `(ram, 0x1560560, 4)` | `(ram, 0x1560560, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x156b65d` | **INDIRECT** | `(ram, 0x1560564, 4)` | `(ram, 0x1560564, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x156b65d` | **INDIRECT** | `(ram, 0x1560568, 4)` | `(ram, 0x1560568, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x156b65d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x156b65d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x156b65d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000029f, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x156b65d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x156b65d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x156b65d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x156b65d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x156b65d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x156b65d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x156b65d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x156b65d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x156b65d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x156b65d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x156b65d` | **COPY** | `(unique, 0x1000029f, 4)` | `(unique, 0x100002f3, 4)` | Direct copy/assignment of a value |
| 647 | `0x156b65d` | **CAST** | `(unique, 0x100002f3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 648 | `0x156b662` | **BRANCH** | `` | `(ram, 0x156b6ce, 1)` | Unconditional jump to target address |
| | | | | | |
| 649 | `0x156b664` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x70a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 650 | `0x156b66c` | **CBRANCH** | `` | `(ram, 0x156b6ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 651 | `0x156b66e` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 652 | `0x156b670` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x156b675, 4)` | Direct copy/assignment of a value |
| 653 | `0x156b670` | **CALL** | `(unique, 0x100002bb, 4)` | `(ram, 0x61a5a0, 8)` | Direct function call |
| 654 | `0x156b670` | **INDIRECT** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x156b670` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x156b670` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x156b670` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x156b670` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x156b670` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x156b670` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x156b670` | **INDIRECT** | `(ram, 0xa43c8c, 1)` | `(ram, 0xa43c8c, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x156b670` | **INDIRECT** | `(ram, 0xa43c90, 1)` | `(ram, 0xa43c90, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x156b670` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x156b670` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x156b670` | **INDIRECT** | `(ram, 0x1560560, 4)` | `(ram, 0x1560560, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x156b670` | **INDIRECT** | `(ram, 0x1560564, 4)` | `(ram, 0x1560564, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x156b670` | **INDIRECT** | `(ram, 0x1560568, 4)` | `(ram, 0x1560568, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x156b670` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x156b670` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x156b670` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x156b670` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x156b670` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x156b670` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x156b670` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x156b670` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x156b670` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x156b670` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x156b670` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x156b670` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x156b670` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x156b67c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 682 | `0x156b67e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 683 | `0x156b686` | **CBRANCH** | `` | `(ram, 0x156b696, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 684 | `0x156b689` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 685 | `0x156b68f` | **CALL** | `` | `(ram, 0x691270, 8), (const, 0x1, 4)` | Direct function call |
| 686 | `0x156b68f` | **INDIRECT** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x156b68f` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x156b68f` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x156b68f` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x156b68f` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x156b68f` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x156b68f` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x156b68f` | **INDIRECT** | `(ram, 0xa43c8c, 1)` | `(ram, 0xa43c8c, 1), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x156b68f` | **INDIRECT** | `(ram, 0xa43c90, 1)` | `(ram, 0xa43c90, 1), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x156b68f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x156b68f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x156b68f` | **INDIRECT** | `(ram, 0x1560560, 4)` | `(ram, 0x1560560, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x156b68f` | **INDIRECT** | `(ram, 0x1560564, 4)` | `(ram, 0x1560564, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x156b68f` | **INDIRECT** | `(ram, 0x1560568, 4)` | `(ram, 0x1560568, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x156b68f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x156b68f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x156b68f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000029b, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x156b68f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x156b68f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x156b68f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x156b68f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x156b68f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x156b68f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x156b68f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x156b68f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x156b68f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x156b68f` | **COPY** | `(unique, 0x1000029b, 4)` | `(unique, 0x100002bf, 4)` | Direct copy/assignment of a value |
| 713 | `0x156b68f` | **CAST** | `(unique, 0x100002bf, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 714 | `0x156b694` | **BRANCH** | `` | `(ram, 0x156b698, 1)` | Unconditional jump to target address |
| | | | | | |
| 715 | `0x156b698` | **MULTIEQUAL** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (ram, 0x4c4572, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x156b698` | **MULTIEQUAL** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (ram, 0x8d2e98, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x156b698` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x156b698` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x156b698` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x156b698` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x156b698` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x156b698` | **MULTIEQUAL** | `(ram, 0xa43c8c, 1)` | `(ram, 0xa43c8c, 1), (ram, 0xa43c8c, 1)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x156b698` | **MULTIEQUAL** | `(ram, 0xa43c90, 1)` | `(ram, 0xa43c90, 1), (ram, 0xa43c90, 1)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x156b698` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x156b698` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x156b698` | **MULTIEQUAL** | `(ram, 0x1560560, 4)` | `(ram, 0x1560560, 4), (ram, 0x1560560, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x156b698` | **MULTIEQUAL** | `(ram, 0x1560564, 4)` | `(ram, 0x1560564, 4), (ram, 0x1560564, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x156b698` | **MULTIEQUAL** | `(ram, 0x1560568, 4)` | `(ram, 0x1560568, 4), (ram, 0x1560568, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x156b698` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 730 | `0x156b6c2` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 731 | `0x156b6c2` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 732 | `0x156b6cd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 733 | `0x156b6cd` | **COPY** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4)` | Direct copy/assignment of a value |
| 734 | `0x156b6cd` | **COPY** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4)` | Direct copy/assignment of a value |
| 735 | `0x156b6cd` | **COPY** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4)` | Direct copy/assignment of a value |
| 736 | `0x156b6cd` | **COPY** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| 737 | `0x156b6cd` | **COPY** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 738 | `0x156b6cd` | **COPY** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| 739 | `0x156b6cd` | **COPY** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| 740 | `0x156b6cd` | **COPY** | `(ram, 0xa43c8c, 1)` | `(ram, 0xa43c8c, 1)` | Direct copy/assignment of a value |
| 741 | `0x156b6cd` | **COPY** | `(ram, 0xa43c90, 1)` | `(ram, 0xa43c90, 1)` | Direct copy/assignment of a value |
| 742 | `0x156b6cd` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 743 | `0x156b6cd` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 744 | `0x156b6cd` | **COPY** | `(ram, 0x1560560, 4)` | `(ram, 0x1560560, 4)` | Direct copy/assignment of a value |
| 745 | `0x156b6cd` | **COPY** | `(ram, 0x1560564, 4)` | `(ram, 0x1560564, 4)` | Direct copy/assignment of a value |
| 746 | `0x156b6cd` | **COPY** | `(ram, 0x1560568, 4)` | `(ram, 0x1560568, 4)` | Direct copy/assignment of a value |
| 747 | `0x156b6cd` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 748 | `0x156b6ce` | **MULTIEQUAL** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (ram, 0x4c4572, 4)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x156b6ce` | **MULTIEQUAL** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (ram, 0x8d2e98, 4)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x156b6ce` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x156b6ce` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x156b6ce` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x156b6ce` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x156b6ce` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x156b6ce` | **MULTIEQUAL** | `(ram, 0xa43c8c, 1)` | `(ram, 0xa43c8c, 1), (ram, 0xa43c8c, 1)` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x156b6ce` | **MULTIEQUAL** | `(ram, 0xa43c90, 1)` | `(ram, 0xa43c90, 1), (ram, 0xa43c90, 1)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x156b6ce` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x156b6ce` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x156b6ce` | **MULTIEQUAL** | `(ram, 0x1560560, 4)` | `(ram, 0x1560560, 4), (ram, 0x1560560, 4)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x156b6ce` | **MULTIEQUAL** | `(ram, 0x1560564, 4)` | `(ram, 0x1560564, 4), (ram, 0x1560564, 4)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x156b6ce` | **MULTIEQUAL** | `(ram, 0x1560568, 4)` | `(ram, 0x1560568, 4), (ram, 0x1560568, 4)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x156b6ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 763 | `0x156b6d6` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 764 | `0x156b6e0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 765 | `0x156b6e0` | **COPY** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4)` | Direct copy/assignment of a value |
| 766 | `0x156b6e0` | **COPY** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4)` | Direct copy/assignment of a value |
| 767 | `0x156b6e0` | **COPY** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4)` | Direct copy/assignment of a value |
| 768 | `0x156b6e0` | **COPY** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| 769 | `0x156b6e0` | **COPY** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 770 | `0x156b6e0` | **COPY** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| 771 | `0x156b6e0` | **COPY** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| 772 | `0x156b6e0` | **COPY** | `(ram, 0xa43c8c, 1)` | `(ram, 0xa43c8c, 1)` | Direct copy/assignment of a value |
| 773 | `0x156b6e0` | **COPY** | `(ram, 0xa43c90, 1)` | `(ram, 0xa43c90, 1)` | Direct copy/assignment of a value |
| 774 | `0x156b6e0` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 775 | `0x156b6e0` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 776 | `0x156b6e0` | **COPY** | `(ram, 0x1560560, 4)` | `(ram, 0x1560560, 4)` | Direct copy/assignment of a value |
| 777 | `0x156b6e0` | **COPY** | `(ram, 0x1560564, 4)` | `(ram, 0x1560564, 4)` | Direct copy/assignment of a value |
| 778 | `0x156b6e0` | **COPY** | `(ram, 0x1560568, 4)` | `(ram, 0x1560568, 4)` | Direct copy/assignment of a value |
| 779 | `0x156b6e0` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PIECE** | Concatenate two values into a larger one |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_XOR** | Bitwise exclusive OR |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SBORROW** | Produce signed borrow flag from subtraction |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |