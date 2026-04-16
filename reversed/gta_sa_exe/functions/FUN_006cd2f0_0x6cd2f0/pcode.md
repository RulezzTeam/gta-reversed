_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006cd2f0`

> **Function:** `FUN_006cd2f0` | **Entry:** `0x6cd2f0` | **Total ops:** 2731

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006cca50` | `0x6cca50` | — | [method.md](../FUN_006cca50_0x6cca50/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_006cd090` | `0x6cd090` | — | [method.md](../FUN_006cd090_0x6cd090/method.md) | No |
| `FUN_006e2d50` | `0x6e2d50` | — | [method.md](../FUN_006e2d50_0x6e2d50/method.md) | No |
| `FUN_006c4190` | `0x6c4190` | — | [method.md](../FUN_006c4190_0x6c4190/method.md) | No |
| `FUN_004241c0` | `0x4241c0` | — | [method.md](../FUN_004241c0_0x4241c0/method.md) | No |
| `FUN_006c4130` | `0x6c4130` | — | [method.md](../FUN_006c4130_0x6c4130/method.md) | No |
| `FUN_0042f5a0` | `0x42f5a0` | — | [method.md](../FUN_0042f5a0_0x42f5a0/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `thunk_FUN_0156c740` | `0x441130` | — | [method.md](../thunk_FUN_0156c740_0x441130/method.md) | No |
| `thunk_FUN_01567620` | `0x41bdd0` | — | [method.md](../thunk_FUN_01567620_0x41bdd0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_00566da0` | `0x566da0` | — | [method.md](../FUN_00566da0_0x566da0/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_004b2600` | `0x4b2600` | — | [method.md](../FUN_004b2600_0x4b2600/method.md) | No |
| `FUN_005f7470` | `0x5f7470` | — | [method.md](../FUN_005f7470_0x5f7470/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b26a0` | `0x4b26a0` | — | [method.md](../FUN_004b26a0_0x4b26a0/method.md) | No |
| `FUN_00566c90` | `0x566c90` | — | [method.md](../FUN_00566c90_0x566c90/method.md) | No |
| `FUN_006c8e20` | `0x6c8e20` | — | [method.md](../FUN_006c8e20_0x6c8e20/method.md) | No |
| `FUN_006cac20` | `0x6cac20` | — | [method.md](../FUN_006cac20_0x6cac20/method.md) | No |
| `FUN_00409c10` | `0x409c10` | — | [method.md](../FUN_00409c10_0x409c10/method.md) | No |
| `FUN_00409c70` | `0x409c70` | — | [method.md](../FUN_00409c70_0x409c70/method.md) | No |
| `FUN_006ccaa0` | `0x6ccaa0` | — | [method.md](../FUN_006ccaa0_0x6ccaa0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `thunk_FUN_0156d300` | `0x41be60` | — | [method.md](../thunk_FUN_0156d300_0x41be60/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `thunk_FUN_015638f0` | `0x41cc10` | — | [method.md](../thunk_FUN_015638f0_0x41cc10/method.md) | No |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |
| `thunk_FUN_0156aa10` | `0x464d50` | — | [method.md](../thunk_FUN_0156aa10_0x464d50/method.md) | No |
| `FUN_00441c10` | `0x441c10` | — | [method.md](../FUN_00441c10_0x441c10/method.md) | No |
| `FUN_006ccbb0` | `0x6ccbb0` | — | [method.md](../FUN_006ccbb0_0x6ccbb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |
| char | char | — |
| void * | void | — |
| undefined2 | undefined2 | — |
| float | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cd2f6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6cd2f8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848606, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6cd2fd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6cd2fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6cd30f` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x10000154, 1), (const, 0x1f, 1)` | Bitwise AND |
| | | | | | |
| 5 | `0x6cd312` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1e, 1)` | Integer inequality comparison (!=) |
| 6 | `0x6cd312` | **SUBPIECE** | `(unique, 0x10000154, 1)` | `(ram, 0xb7cb4c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 7 | `0x6cd316` | **CBRANCH** | `` | `(ram, 0x6cdbf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6cd321` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d33bc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x6cd323` | **CBRANCH** | `` | `(ram, 0x6cdbf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x6cd329` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6cca50, 8)` | Direct function call |
| 11 | `0x6cd329` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6cd329` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6cd329` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6cd329` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6cd329` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6cd329` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6cd329` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6cd329` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6cd329` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6cd329` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6cd329` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6cd329` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6cd329` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6cd329` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100004dc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6cd329` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6cd329` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6cd329` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6cd329` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6cd329` | **COPY** | `(unique, 0x100004dc, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x6cd335` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x6cd337` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1cadc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x6cd33d` | **CBRANCH** | `` | `(ram, 0x6cd81d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x6cd343` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1cadc, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x6cd344` | **CBRANCH** | `` | `(ram, 0x6cdbf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x6cd352` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xc1cad8, 4), (const, 0x14, 4)` | Integer multiplication |
| 36 | `0x6cd352` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000046b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 37 | `0x6cd352` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 38 | `0x6cd352` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 39 | `0x6cd352` | **PTRSUB** | `(unique, 0x1000046b, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x6cd35a` | **CBRANCH** | `` | `(ram, 0x6cd37a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x6cd35f` | **CALL** | `` | `(ram, 0x4087e0, 8), (ram, 0xc1cad8, 4), (const, 0x8, 4)` | Direct function call |
| 42 | `0x6cd35f` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6cd35f` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6cd35f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6cd35f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6cd35f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6cd35f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6cd35f` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6cd35f` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6cd35f` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6cd35f` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6cd35f` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6cd35f` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6cd35f` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6cd35f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6cd35f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6cd35f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6cd35f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6cd35f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x6cd36b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x6cd379` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 62 | `0x6cd379` | **COPY** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1)` | Direct copy/assignment of a value |
| 63 | `0x6cd379` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 64 | `0x6cd379` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 65 | `0x6cd379` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 66 | `0x6cd379` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 67 | `0x6cd379` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 68 | `0x6cd379` | **COPY** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1)` | Direct copy/assignment of a value |
| 69 | `0x6cd379` | **COPY** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4)` | Direct copy/assignment of a value |
| 70 | `0x6cd379` | **COPY** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4)` | Direct copy/assignment of a value |
| 71 | `0x6cd379` | **COPY** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4)` | Direct copy/assignment of a value |
| 72 | `0x6cd379` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| 73 | `0x6cd379` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| 74 | `0x6cd379` | **COPY** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |
| 75 | `0x6cd379` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x6cd37a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1cad8, 4), (const, 0x1f1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x6cd37f` | **CBRANCH** | `` | `(ram, 0x6cd678, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x6cd386` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x6cd38b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x6cd390` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x6cd395` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x6cd39a` | **CALL** | `` | `(ram, 0x6cd090, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 83 | `0x6cd39a` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6cd39a` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6cd39a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6cd39a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6cd39a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6cd39a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6cd39a` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6cd39a` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6cd39a` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6cd39a` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6cd39a` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6cd39a` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6cd39a` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6cd39a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6cd39a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6cd39a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6cd39a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6cd39a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6cd39a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x6cd3a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0xa18, 4)` | Direct function call |
| 103 | `0x6cd3a4` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6cd3a4` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6cd3a4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6cd3a4` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6cd3a4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6cd3a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6cd3a4` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6cd3a4` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6cd3a4` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6cd3a4` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6cd3a4` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6cd3a4` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6cd3a4` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6cd3a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6cd3a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6cd3a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6cd3a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6cd3a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6cd3a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x6cd3b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x6cd3b2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x6cd3b6` | **CBRANCH** | `` | `(ram, 0x6cd3cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x6cd3c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c4190, 8), (ram, 0xc1cad8, 4), (const, 0x1, 4)` | Direct function call |
| 126 | `0x6cd3c3` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6cd3c3` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6cd3c3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6cd3c3` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6cd3c3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6cd3c3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6cd3c3` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6cd3c3` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6cd3c3` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6cd3c3` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6cd3c3` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6cd3c3` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6cd3c3` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6cd3c3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6cd3c3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6cd3c3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6cd3c3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6cd3c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6cd3c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6cd3c3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x6cd3ca` | **BRANCH** | `` | `(ram, 0x6cd3ce, 1)` | Unconditional jump to target address |
| | | | | | |
| 147 | `0x6cd3cc` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x6cd3ce` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x6cd3ce` | **MULTIEQUAL** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (ram, 0x8d33bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x6cd3ce` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x6cd3ce` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x6cd3ce` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x6cd3ce` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x6cd3ce` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x6cd3ce` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x6cd3ce` | **MULTIEQUAL** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (ram, 0xc1cad8, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x6cd3ce` | **MULTIEQUAL** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (ram, 0xc1cadc, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x6cd3ce` | **MULTIEQUAL** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (ram, 0xc1cae0, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x6cd3ce` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x6cd3ce` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x6cd3ce` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x6cd3ce` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x6cd3ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x6cd3ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x6cd3ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x6cd3ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x6cd3ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x6cd3ce` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x6cd3d5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x6cd3e0` | **CALL** | `` | `(ram, 0x4241c0, 8), (unique, 0x7600, 4)` | Direct function call |
| 171 | `0x6cd3e0` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6cd3e0` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6cd3e0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6cd3e0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6cd3e0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6cd3e0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6cd3e0` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6cd3e0` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6cd3e0` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6cd3e0` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6cd3e0` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6cd3e0` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6cd3e0` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6cd3e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6cd3e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6cd3e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6cd3e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6cd3e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6cd3e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6cd3e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x6cd3ec` | **CALL** | `` | `(ram, 0x6c4130, 8), (stack, 0xffffffffffffff90, 4)` | Direct function call |
| 192 | `0x6cd3ec` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6cd3ec` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6cd3ec` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6cd3ec` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6cd3ec` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6cd3ec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6cd3ec` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6cd3ec` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6cd3ec` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6cd3ec` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6cd3ec` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6cd3ec` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6cd3ec` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6cd3ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6cd3ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6cd3ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6cd3ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6cd3ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6cd3ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6cd3ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x6cd3f2` | **CALL** | `` | `(ram, 0x42f5a0, 8), (register, 0x18, 4)` | Direct function call |
| 213 | `0x6cd3f2` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6cd3f2` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6cd3f2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6cd3f2` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6cd3f2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6cd3f2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6cd3f2` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6cd3f2` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6cd3f2` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6cd3f2` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6cd3f2` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6cd3f2` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6cd3f2` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6cd3f2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6cd3f2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6cd3f2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6cd3f2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6cd3f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6cd3f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6cd3f2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x6cd3f7` | **INT_ADD** | `(unique, 0x10000534, 4)` | `(register, 0x18, 4), (const, 0x36, 4)` | Integer addition |
| 234 | `0x6cd3f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x6cd3f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000534, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x6cd3fa` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 237 | `0x6cd3fd` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 238 | `0x6cd401` | **INT_ADD** | `(unique, 0x10000538, 4)` | `(register, 0x18, 4), (const, 0x84c, 4)` | Integer addition |
| 239 | `0x6cd401` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3e6147a...` | Store value to memory address |
| 240 | `0x6cd401` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6cd401` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6cd401` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6cd401` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6cd401` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6cd401` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6cd401` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6cd401` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6cd401` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6cd401` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6cd401` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6cd401` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6cd401` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6cd401` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6cd401` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000538, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x6cd40b` | **INT_ADD** | `(unique, 0x1000053c, 4)` | `(register, 0x18, 4), (const, 0x36, 4)` | Integer addition |
| 256 | `0x6cd40b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 257 | `0x6cd40b` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6cd40b` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6cd40b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6cd40b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6cd40b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6cd40b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6cd40b` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6cd40b` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6cd40b` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6cd40b` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6cd40b` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6cd40b` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6cd40b` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6cd40b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6cd40b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x6cd40e` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x18, 4)` | Direct function call |
| 273 | `0x6cd40e` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6cd40e` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6cd40e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6cd40e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6cd40e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6cd40e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6cd40e` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6cd40e` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6cd40e` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6cd40e` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6cd40e` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6cd40e` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6cd40e` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6cd40e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6cd40e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6cd40e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6cd40e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6cd40e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6cd40e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6cd40e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 293 | `0x6cd413` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff90, 4)` | P-code operation |
| | | | | | |
| 294 | `0x6cd417` | **CALLOTHER** | `(unique, 0x10000540, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 295 | `0x6cd417` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000540, 10)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x6cd42a` | **INT_ADD** | `(unique, 0x1000054a, 4)` | `(register, 0x18, 4), (const, 0x9b0, 4)` | Integer addition |
| 297 | `0x6cd42a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 298 | `0x6cd42a` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6cd42a` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6cd42a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6cd42a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6cd42a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6cd42a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6cd42a` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6cd42a` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6cd42a` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6cd42a` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6cd42a` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6cd42a` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6cd42a` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6cd42a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6cd42a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x6cd432` | **INT_ADD** | `(unique, 0x1000054e, 4)` | `(register, 0x18, 4), (const, 0x3ba, 4)` | Integer addition |
| 314 | `0x6cd432` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x26, 1)` | Store value to memory address |
| 315 | `0x6cd432` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6cd432` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6cd432` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6cd432` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6cd432` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6cd432` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6cd432` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6cd432` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6cd432` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6cd432` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6cd432` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6cd432` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6cd432` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6cd432` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6cd432` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x6cd439` | **INT_ADD** | `(unique, 0x10000552, 4)` | `(register, 0x18, 4), (const, 0x9b4, 4)` | Integer addition |
| 331 | `0x6cd439` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 332 | `0x6cd439` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6cd439` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6cd439` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6cd439` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6cd439` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6cd439` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6cd439` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6cd439` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6cd439` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6cd439` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6cd439` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6cd439` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6cd439` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6cd439` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6cd439` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000552, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x6cd43f` | **INT_ADD** | `(unique, 0x10000556, 4)` | `(register, 0x18, 4), (const, 0x9a8, 4)` | Integer addition |
| 348 | `0x6cd43f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 349 | `0x6cd43f` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6cd43f` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6cd43f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6cd43f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6cd43f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6cd43f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6cd43f` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6cd43f` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6cd43f` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6cd43f` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6cd43f` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6cd43f` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6cd43f` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6cd43f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6cd43f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000556, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x6cd445` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff90, 4)` | P-code operation |
| | | | | | |
| 365 | `0x6cd449` | **CALLOTHER** | `(unique, 0x1000055a, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 366 | `0x6cd449` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000055a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x6cd44b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f2aaaab, 4)` | P-code operation |
| 368 | `0x6cd44b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 369 | `0x6cd451` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 370 | `0x6cd455` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f2aaaab, 4)` | P-code operation |
| 371 | `0x6cd455` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 372 | `0x6cd45b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 373 | `0x6cd45e` | **CALL** | `` | `(ram, 0x441130, 8), (unique, 0xa900, 4), (unique, 0xa900,...` | Direct function call |
| 374 | `0x6cd45e` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6cd45e` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6cd45e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6cd45e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6cd45e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6cd45e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6cd45e` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6cd45e` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6cd45e` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6cd45e` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6cd45e` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6cd45e` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6cd45e` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6cd45e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6cd45e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6cd45e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6cd45e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6cd45e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6cd45e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 393 | `0x6cd463` | **INT_ADD** | `(unique, 0x10000564, 4)` | `(register, 0x18, 4), (const, 0x42c, 4)` | Integer addition |
| 394 | `0x6cd463` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 395 | `0x6cd463` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000564, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x6cd469` | **INT_OR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise OR |
| | | | | | |
| 397 | `0x6cd470` | **INT_ADD** | `(unique, 0x10000568, 4)` | `(register, 0x18, 4), (const, 0x42c, 4)` | Integer addition |
| 398 | `0x6cd470` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 399 | `0x6cd470` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6cd470` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6cd470` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6cd470` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6cd470` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6cd470` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6cd470` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6cd470` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6cd470` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6cd470` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6cd470` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6cd470` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6cd470` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6cd470` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6cd470` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000568, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x6cd476` | **INT_ADD** | `(unique, 0x1000056c, 4)` | `(register, 0x18, 4), (const, 0x4a6, 4)` | Integer addition |
| 415 | `0x6cd476` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 2)` | Store value to memory address |
| 416 | `0x6cd476` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6cd476` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6cd476` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6cd476` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6cd476` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6cd476` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6cd476` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6cd476` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6cd476` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6cd476` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6cd476` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6cd476` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6cd476` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6cd476` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6cd476` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000056c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x6cd47f` | **INT_ADD** | `(unique, 0x10000570, 4)` | `(register, 0x18, 4), (const, 0x3d0, 4)` | Integer addition |
| 432 | `0x6cd47f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x32, 1)` | Store value to memory address |
| 433 | `0x6cd47f` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6cd47f` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6cd47f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6cd47f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6cd47f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6cd47f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6cd47f` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6cd47f` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6cd47f` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6cd47f` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6cd47f` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6cd47f` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6cd47f` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6cd47f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6cd47f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000570, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x6cd486` | **CALL** | `` | `(ram, 0x41bdd0, 8), (const, 0x1, 4)` | Direct function call |
| 449 | `0x6cd486` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6cd486` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6cd486` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6cd486` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6cd486` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6cd486` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6cd486` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6cd486` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6cd486` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6cd486` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6cd486` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6cd486` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6cd486` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6cd486` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6cd486` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6cd486` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6cd486` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6cd486` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6cd486` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 468 | `0x6cd48b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 469 | `0x6cd48b` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6cd48b` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6cd48b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6cd48b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6cd48b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6cd48b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6cd48b` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6cd48b` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6cd48b` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6cd48b` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6cd48b` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6cd48b` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6cd48b` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6cd48b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6cd48b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6cd48b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6cd48b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6cd48b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6cd48b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 488 | `0x6cd490` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80000001, 4)` | Bitwise AND |
| 489 | `0x6cd490` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000574, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 490 | `0x6cd490` | **CAST** | `(unique, 0x10000574, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x6cd495` | **CBRANCH** | `` | `(ram, 0x6cd49c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 492 | `0x6cd497` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 493 | `0x6cd498` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Bitwise OR |
| | | | | | |
| 494 | `0x6cd49b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 495 | `0x6cd49c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 496 | `0x6cd49c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 497 | `0x6cd49e` | **CBRANCH** | `` | `(ram, 0x6cd5ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x6cd4a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 499 | `0x6cd4a5` | **CBRANCH** | `` | `(ram, 0x6cd7f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 500 | `0x6cd4ab` | **INT_ADD** | `(unique, 0x100005a0, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 501 | `0x6cd4ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 502 | `0x6cd4ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x6cd4ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 504 | `0x6cd4b0` | **INT_ADD** | `(unique, 0x100005a4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 505 | `0x6cd4b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x6cd4b3` | **CBRANCH** | `` | `(ram, 0x6cd4b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 507 | `0x6cd4b5` | **INT_ADD** | `(unique, 0x100005a8, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 508 | `0x6cd4b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x6cd4b8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x6cd4b8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 511 | `0x6cd4bf` | **CALL** | `(unique, 0x100005ac, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 512 | `0x6cd4bf` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6cd4bf` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6cd4bf` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6cd4bf` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6cd4bf` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6cd4bf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6cd4bf` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6cd4bf` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6cd4bf` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6cd4bf` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6cd4bf` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6cd4bf` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6cd4bf` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6cd4bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6cd4bf` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6cd4bf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6cd4bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6cd4bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6cd4bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6cd4bf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x6cd4c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 533 | `0x6cd4cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x6cd4cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 535 | `0x6cd4ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 536 | `0x6cd4ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 537 | `0x6cd4d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 538 | `0x6cd4d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 539 | `0x6cd4d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 540 | `0x6cd4e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 541 | `0x6cd4e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 542 | `0x6cd4ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x566da0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 543 | `0x6cd4ec` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6cd4ec` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6cd4ec` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6cd4ec` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6cd4ec` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6cd4ec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6cd4ec` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6cd4ec` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6cd4ec` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6cd4ec` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6cd4ec` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6cd4ec` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6cd4ec` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6cd4ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6cd4ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6cd4ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6cd4ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6cd4ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6cd4ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 562 | `0x6cd4f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 563 | `0x6cd4f8` | **CBRANCH** | `` | `(ram, 0x6cd7f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 564 | `0x6cd4fe` | **INT_ADD** | `(unique, 0x100005b0, 4)` | `(register, 0x18, 4), (const, 0x41c, 4)` | Integer addition |
| 565 | `0x6cd4fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x6cd507` | **INT_ADD** | `(unique, 0x100005b4, 4)` | `(register, 0x18, 4), (const, 0x3ba, 4)` | Integer addition |
| 567 | `0x6cd507` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x27, 1)` | Store value to memory address |
| 568 | `0x6cd507` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6cd507` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6cd507` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6cd507` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6cd507` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6cd507` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6cd507` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6cd507` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6cd507` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6cd507` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6cd507` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6cd507` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6cd507` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6cd507` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6cd507` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x6cd50e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 584 | `0x6cd50e` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x6cd50e` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6cd50e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6cd50e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6cd50e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x6cd50e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6cd50e` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x6cd50e` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6cd50e` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x6cd50e` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x6cd50e` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x6cd50e` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x6cd50e` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6cd50e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 598 | `0x6cd510` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 599 | `0x6cd510` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6cd510` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6cd510` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6cd510` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6cd510` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6cd510` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6cd510` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6cd510` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6cd510` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6cd510` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6cd510` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6cd510` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6cd510` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6cd510` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6cd510` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6cd510` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6cd510` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6cd510` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6cd510` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 618 | `0x6cd515` | **INT_ADD** | `(unique, 0x100005b8, 4)` | `(register, 0x18, 4), (const, 0x988, 4)` | Integer addition |
| 619 | `0x6cd515` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 620 | `0x6cd515` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x6cd51b` | **INT_ADD** | `(unique, 0x100005bc, 4)` | `(register, 0x18, 4), (const, 0x3db, 4)` | Integer addition |
| 622 | `0x6cd51b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 623 | `0x6cd51b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x6cd526` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 625 | `0x6cd528` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xa0, 1)` | Bitwise OR |
| | | | | | |
| 626 | `0x6cd52b` | **INT_ADD** | `(unique, 0x100005c0, 4)` | `(register, 0x18, 4), (const, 0x988, 4)` | Integer addition |
| 627 | `0x6cd52b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 628 | `0x6cd52b` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6cd52b` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6cd52b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6cd52b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6cd52b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6cd52b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6cd52b` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6cd52b` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6cd52b` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6cd52b` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6cd52b` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6cd52b` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6cd52b` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6cd52b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6cd52b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x6cd531` | **INT_ADD** | `(unique, 0x100005c4, 4)` | `(register, 0x18, 4), (const, 0x3db, 4)` | Integer addition |
| 644 | `0x6cd531` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 645 | `0x6cd531` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6cd531` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6cd531` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6cd531` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6cd531` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6cd531` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6cd531` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6cd531` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6cd531` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6cd531` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6cd531` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6cd531` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6cd531` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6cd531` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6cd531` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 660 | `0x6cd537` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (register, 0x0, 4)` | Direct function call |
| 661 | `0x6cd537` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6cd537` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6cd537` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6cd537` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x6cd537` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6cd537` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6cd537` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6cd537` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6cd537` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6cd537` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6cd537` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6cd537` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6cd537` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6cd537` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6cd537` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6cd537` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6cd537` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6cd537` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6cd537` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 680 | `0x6cd541` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 681 | `0x6cd543` | **CBRANCH** | `` | `(ram, 0x6cd57e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 682 | `0x6cd545` | **INT_ADD** | `(unique, 0x100005c8, 4)` | `(register, 0x0, 4), (const, 0x2d0, 4)` | Integer addition |
| 683 | `0x6cd545` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 684 | `0x6cd545` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 685 | `0x6cd545` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x6cd54c` | **CBRANCH** | `` | `(ram, 0x6cd57e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 687 | `0x6cd558` | **CALL** | `` | `(ram, 0x4b2600, 8), (register, 0x18, 4), (const, 0x434800...` | Direct function call |
| 688 | `0x6cd558` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6cd558` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6cd558` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6cd558` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6cd558` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6cd558` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6cd558` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6cd558` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6cd558` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6cd558` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6cd558` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6cd558` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6cd558` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6cd558` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6cd558` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6cd558` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6cd558` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6cd558` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6cd558` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 707 | `0x6cd55d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 708 | `0x6cd565` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 709 | `0x6cd570` | **COPY** | `(stack, 0xffffffffffffffe6, 2)` | `(const, 0x5e1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 710 | `0x6cd577` | **CALL** | `` | `(ram, 0x5f7470, 8), (unique, 0x7600, 4)` | Direct function call |
| 711 | `0x6cd577` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6cd577` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6cd577` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6cd577` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6cd577` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6cd577` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6cd577` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6cd577` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6cd577` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6cd577` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6cd577` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6cd577` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6cd577` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6cd577` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6cd577` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6cd577` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6cd577` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6cd577` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x6cd577` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6cd577` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 731 | `0x6cd57c` | **BRANCH** | `` | `(ram, 0x6cd5d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 732 | `0x6cd580` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 733 | `0x6cd580` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x6cd580` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6cd580` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6cd580` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6cd580` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6cd580` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6cd580` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6cd580` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6cd580` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6cd580` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6cd580` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6cd580` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6cd580` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6cd580` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6cd580` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x6cd580` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6cd580` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x6cd580` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x6cd580` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6cd580` | **COPY** | `(unique, 0x100004d4, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 753 | `0x6cd585` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 754 | `0x6cd587` | **CBRANCH** | `` | `(ram, 0x6cd7f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 755 | `0x6cd58d` | **INT_ADD** | `(unique, 0x100005cc, 4)` | `(register, 0x0, 4), (const, 0x484, 4)` | Integer addition |
| 756 | `0x6cd58d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 757 | `0x6cd58d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 758 | `0x6cd58d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 759 | `0x6cd593` | **CBRANCH** | `` | `(ram, 0x6cd7f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 760 | `0x6cd599` | **INT_ADD** | `(unique, 0x100005d0, 4)` | `(register, 0x0, 4), (const, 0x598, 4)` | Integer addition |
| 761 | `0x6cd599` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 762 | `0x6cd599` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 763 | `0x6cd599` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 764 | `0x6cd5a0` | **CBRANCH** | `` | `(ram, 0x6cd7f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 765 | `0x6cd5b0` | **CALL** | `` | `(ram, 0x4b2600, 8), (register, 0x18, 4), (const, 0x434800...` | Direct function call |
| 766 | `0x6cd5b0` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x6cd5b0` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x6cd5b0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x6cd5b0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x6cd5b0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x6cd5b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x6cd5b0` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x6cd5b0` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x6cd5b0` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x6cd5b0` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x6cd5b0` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x6cd5b0` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x6cd5b0` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x6cd5b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x6cd5b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x6cd5b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x6cd5b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x6cd5b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x6cd5b0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 785 | `0x6cd5bd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 786 | `0x6cd5c5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 787 | `0x6cd5cc` | **COPY** | `(stack, 0xffffffffffffffe6, 2)` | `(const, 0x38f, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 788 | `0x6cd5d3` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 789 | `0x6cd5d3` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x6cd5d3` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x6cd5d3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x6cd5d3` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x6cd5d3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x6cd5d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x6cd5d3` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x6cd5d3` | **INDIRECT** | `(ram, 0xc1cad8, 4)` | `(ram, 0xc1cad8, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x6cd5d3` | **INDIRECT** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x6cd5d3` | **INDIRECT** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x6cd5d3` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x6cd5d3` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x6cd5d3` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x6cd5d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x6cd5d3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x6cd5d3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x6cd5d3` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)