_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005fc9b0`

> **Function:** `FUN_005fc9b0` | **Entry:** `0x5fc9b0` | **Total ops:** 1320

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005fb800` | `0x5fb800` | — | [method.md](../FUN_005fb800_0x5fb800/method.md) | No |
| `FUN_00420d40` | `0x420d40` | — | [method.md](../FUN_00420d40_0x420d40/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_006116c0` | `0x6116c0` | — | [method.md](../FUN_006116c0_0x6116c0/method.md) | No |
| `FUN_00616860` | `0x616860` | — | [method.md](../FUN_00616860_0x616860/method.md) | No |
| `FUN_005696c0` | `0x5696c0` | — | [method.md](../FUN_005696c0_0x5696c0/method.md) | No |
| `thunk_FUN_005de5a0` | `0x611550` | — | [method.md](../thunk_FUN_005de5a0_0x611550/method.md) | No |
| `thunk_FUN_004018c3` | `0x612710` | — | [method.md](../thunk_FUN_004018c3_0x612710/method.md) | No |
| `FUN_005fb280` | `0x5fb280` | — | [method.md](../FUN_005fb280_0x5fb280/method.md) | No |
| `FUN_005fb9c0` | `0x5fb9c0` | — | [method.md](../FUN_005fb9c0_0x5fb9c0/method.md) | No |
| `FUN_005fba60` | `0x5fba60` | — | [method.md](../FUN_005fba60_0x5fba60/method.md) | No |
| `FUN_005fc4a0` | `0x5fc4a0` | — | [method.md](../FUN_005fc4a0_0x5fc4a0/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00632e50` | `0x632e50` | — | [method.md](../FUN_00632e50_0x632e50/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_004241c0` | `0x4241c0` | — | [method.md](../FUN_004241c0_0x4241c0/method.md) | No |
| `FUN_00610f20` | `0x610f20` | — | [method.md](../FUN_00610f20_0x610f20/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `thunk_FUN_01566e30` | `0x420b80` | — | [method.md](../thunk_FUN_01566e30_0x420b80/method.md) | No |
| `FUN_00732b00` | `0x732b00` | — | [method.md](../FUN_00732b00_0x732b00/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |
| `FUN_005f8020` | `0x5f8020` | — | [method.md](../FUN_005f8020_0x5f8020/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int[8] | int[8 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fc9b0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5fc9b2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83e4e6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5fc9bd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5fc9bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5fc9cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fb800, 8)` | Direct function call |
| 5 | `0x5fc9cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000042b, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5fc9cb` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5fc9cb` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5fc9cb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5fc9cb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5fc9cb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5fc9cb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5fc9cb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5fc9cb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5fc9cb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5fc9cb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5fc9cb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5fc9cb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5fc9cb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5fc9cb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5fc9cb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5fc9cb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5fc9cb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5fc9cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5fc9cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5fc9cb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5fc9cb` | **COPY** | `(unique, 0x1000042b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x5fc9d0` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 28 | `0x5fc9d6` | **CBRANCH** | `` | `(ram, 0x5fc9f1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5fc9d8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5fc9e1` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5fc9ee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 32 | `0x5fc9ee` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5fca07` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420d40, 8), (stack, 0xc, 4), (const, 0x40400000, 4)` | Direct function call |
| 34 | `0x5fca07` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5fca07` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5fca07` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5fca07` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5fca07` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5fca07` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5fca07` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5fca07` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5fca07` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5fca07` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5fca07` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5fca07` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5fca07` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5fca07` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5fca07` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5fca07` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5fca07` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5fca07` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5fca07` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5fca07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5fca07` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5fca07` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x5fca0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x5fca0e` | **CBRANCH** | `` | `(ram, 0x5fca5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x5fca12` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 59 | `0x5fca12` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5fca12` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5fca12` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5fca12` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5fca12` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5fca12` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5fca12` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5fca12` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5fca12` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5fca12` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5fca12` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5fca12` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5fca12` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5fca12` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5fca12` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5fca12` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5fca12` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5fca12` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5fca12` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5fca12` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5fca12` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x5fca17` | **INT_ADD** | `(unique, 0x1000043f, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 81 | `0x5fca17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x5fca17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x5fca1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x5fca1f` | **CBRANCH** | `` | `(ram, 0x5fca26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x5fca21` | **INT_ADD** | `(unique, 0x10000447, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 86 | `0x5fca21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000447, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x5fca24` | **BRANCH** | `` | `(ram, 0x5fca29, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x5fca26` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 89 | `0x5fca26` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000443, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x5fca29` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x5fca29` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x5fca29` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x5fca2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x5fca2c` | **FLOAT_SUB** | `(unique, 0x100000e9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 95 | `0x5fca2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x5fca2f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 97 | `0x5fca31` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 98 | `0x5fca31` | **FLOAT_SUB** | `(unique, 0x10000125, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 99 | `0x5fca35` | **FLOAT_MULT** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000125, 4), (unique, 0x10000125, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x5fca39` | **FLOAT_MULT** | `(unique, 0x100000fd, 4)` | `(unique, 0x100000e9, 4), (unique, 0x100000e9, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x5fca3b` | **FLOAT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x100000fd, 4), (unique, 0x1000011d, 4)` | Floating-point addition |
| | | | | | |
| 102 | `0x5fca41` | **FLOAT_SQRT** | `(unique, 0x10000115, 4)` | `(unique, 0x10000101, 4)` | Floating-point square root |
| | | | | | |
| 103 | `0x5fca47` | **CALL** | `(unique, 0x1000044b, 10)` | `(ram, 0x6116c0, 8)` | Direct function call |
| 104 | `0x5fca47` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5fca47` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5fca47` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5fca47` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5fca47` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5fca47` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000115, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5fca47` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5fca47` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5fca47` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5fca47` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5fca47` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5fca47` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5fca47` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5fca47` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5fca47` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5fca47` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5fca47` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5fca47` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5fca47` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5fca47` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5fca47` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5fca47` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5fca47` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000044b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x5fca4c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x422a0000, 4)` | P-code operation |
| 128 | `0x5fca4c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 129 | `0x5fca52` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(stack, 0xffffffffffffff88, 4)` | P-code operation |
| | | | | | |
| 130 | `0x5fca5b` | **CBRANCH** | `` | `(ram, 0x5fcaae, 1), (unique, 0x1000035f, 1)` | Conditional branch based on boolean condition |
| 131 | `0x5fca5b` | **FLOAT_LESS** | `(unique, 0x1000035f, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 132 | `0x5fca5d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5fca5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5fca5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5fca5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5fca5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5fca5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5fca5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x5fca5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x5fca5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x5fca5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x5fca5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x5fca5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5fca5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5fca5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5fca5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5fca5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5fca5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5fca5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5fca5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x5fca5d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x5fca5d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x5fca5d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x5fca6f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x616860, 8), (stack, 0xc, 4), (const, 0x40400000, ...` | Direct function call |
| 155 | `0x5fca6f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5fca6f` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5fca6f` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5fca6f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5fca6f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5fca6f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5fca6f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5fca6f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5fca6f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5fca6f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5fca6f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5fca6f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5fca6f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5fca6f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5fca6f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5fca6f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5fca6f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5fca6f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5fca6f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5fca6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5fca6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5fca6f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x5fca77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 178 | `0x5fca79` | **CBRANCH** | `` | `(ram, 0x5fcaae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x5fca7b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x5fca7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x5fca7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 182 | `0x5fca80` | **FLOAT_ADD** | `(unique, 0x10000171, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 183 | `0x5fca88` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff76, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 184 | `0x5fca8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x5fca8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x5fca96` | **CALL** | `` | `(ram, 0x5696c0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 187 | `0x5fca96` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5fca96` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5fca96` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5fca96` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5fca96` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5fca96` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5fca96` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5fca96` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5fca96` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5fca96` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5fca96` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5fca96` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5fca96` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5fca96` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5fca96` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5fca96` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5fca96` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5fca96` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5fca96` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5fca96` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5fca96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5fca96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5fca96` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0x5fca9b` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 211 | `0x5fca9b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 212 | `0x5fcaa8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 213 | `0x5fcaaa` | **CBRANCH** | `` | `(ram, 0x5fcab5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x5fcaae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 215 | `0x5fcab5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x5fcab5` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 217 | `0x5fcab5` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| 218 | `0x5fcab5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x5fcabd` | **CBRANCH** | `` | `(ram, 0x5fcaca, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x5fcabf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x5fcabf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x5fcac8` | **BRANCH** | `` | `(ram, 0x5fcace, 1)` | Unconditional jump to target address |
| | | | | | |
| 223 | `0x5fcaca` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 224 | `0x5fcace` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 225 | `0x5fcad5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xfffffff9, 4)` | Integer addition |
| | | | | | |
| 226 | `0x5fcad9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611550, 8), (unique, 0x6600, 4)` | Direct function call |
| 227 | `0x5fcad9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5fcad9` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5fcad9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5fcad9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5fcad9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5fcad9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5fcad9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5fcad9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5fcad9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5fcad9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5fcad9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5fcad9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5fcad9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5fcad9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5fcad9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5fcad9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5fcad9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5fcad9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5fcad9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5fcad9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5fcad9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5fcad9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x5fcade` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 250 | `0x5fcade` | **PTRSUB** | `(unique, 0x10000370, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 251 | `0x5fcade` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000370, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x5fcae5` | **INT_ADD** | `(unique, 0x10000455, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 253 | `0x5fcae5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x5fcae5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000455, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x5fcaeb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 256 | `0x5fcaed` | **CBRANCH** | `` | `(ram, 0x5fcaae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x5fcaef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 258 | `0x5fcaf1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x5fcaf1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x5fcb02` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 261 | `0x5fcb09` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x5fcb0d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x612710, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 263 | `0x5fcb0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5fcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5fcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5fcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5fcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5fcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5fcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5fcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5fcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5fcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5fcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0xa900, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5fcb0d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5fcb0d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5fcb0d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5fcb0d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5fcb0d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5fcb0d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5fcb0d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5fcb0d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5fcb0d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5fcb0d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5fcb0d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5fcb0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5fcb0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5fcb0d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x5fcb17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 289 | `0x5fcb19` | **CBRANCH** | `` | `(ram, 0x5fcaae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x5fcb27` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x5fcb2b` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x5fcb2f` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x1, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 293 | `0x5fcb2f` | **CBRANCH** | `` | `(ram, 0x5fcbb0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 294 | `0x5fcb2f` | **COPY** | `(unique, 0x10000437, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x5fcb31` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x5fcb31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x5fcb31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x5fcb31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x5fcb31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x5fcb31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x5fcb31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x5fcb31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x5fcb31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x5fcb31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x5fcb31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x5fcb31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x5fcb31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x5fcb31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x5fcb31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x5fcb31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x5fcb31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x5fcb31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x5fcb31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x5fcb31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x5fcb31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x5fcb31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x5fcb31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000437, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x5fcb31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x5fcb31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x5fcb31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 321 | `0x5fcb4b` | **CALL** | `` | `(ram, 0x5fb280, 8), (unique, 0x10000378, 4)` | Direct function call |
| 322 | `0x5fcb4b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5fcb4b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5fcb4b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5fcb4b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5fcb4b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5fcb4b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5fcb4b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5fcb4b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5fcb4b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5fcb4b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5fcb4b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5fcb4b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5fcb4b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5fcb4b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5fcb4b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5fcb4b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5fcb4b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5fcb4b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5fcb4b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5fcb4b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5fcb4b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5fcb4b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5fcb4b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5fcb4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5fcb4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5fcb4b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5fcb4b` | **PTRSUB** | `(unique, 0x10000378, 4)` | `(const, 0x0, 4), (const, 0xc09908, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 349 | `0x5fcb5a` | **CALL** | `` | `(ram, 0x5fb9c0, 8), (stack, 0xffffffffffffffd0, 4)` | Direct function call |
| 350 | `0x5fcb5a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5fcb5a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5fcb5a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5fcb5a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5fcb5a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5fcb5a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5fcb5a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5fcb5a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5fcb5a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5fcb5a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5fcb5a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5fcb5a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5fcb5a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5fcb5a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5fcb5a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5fcb5a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5fcb5a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5fcb5a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5fcb5a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5fcb5a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5fcb5a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5fcb5a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5fcb5a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5fcb5a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5fcb5a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 375 | `0x5fcb61` | **CALL** | `` | `(ram, 0x5fba60, 8)` | Direct function call |
| 376 | `0x5fcb61` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5fcb61` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5fcb61` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5fcb61` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5fcb61` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5fcb61` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5fcb61` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5fcb61` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5fcb61` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5fcb61` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5fcb61` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5fcb61` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5fcb61` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5fcb61` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5fcb61` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5fcb61` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5fcb61` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5fcb61` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5fcb61` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5fcb61` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5fcb61` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5fcb61` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5fcb61` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5fcb61` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5fcb61` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 401 | `0x5fcb68` | **CALL** | `` | `(ram, 0x5fc4a0, 8)` | Direct function call |
| 402 | `0x5fcb68` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5fcb68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5fcb68` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5fcb68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5fcb68` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5fcb68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5fcb68` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5fcb68` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5fcb68` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5fcb68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5fcb68` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5fcb68` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5fcb68` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5fcb68` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5fcb68` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5fcb68` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5fcb68` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5fcb68` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5fcb68` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5fcb68` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5fcb68` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5fcb68` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5fcb68` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5fcb68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5fcb68` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 427 | `0x5fcb6f` | **CALL** | `(unique, 0x1000049b, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 428 | `0x5fcb6f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5fcb6f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5fcb6f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5fcb6f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5fcb6f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5fcb6f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5fcb6f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5fcb6f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5fcb6f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5fcb6f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5fcb6f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5fcb6f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5fcb6f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5fcb6f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5fcb6f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5fcb6f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5fcb6f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5fcb6f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5fcb6f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5fcb6f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5fcb6f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5fcb6f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5fcb6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5fcb6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5fcb6f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5fcb6f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000049b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x5fcb7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 455 | `0x5fcb7d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x5fcb88` | **CBRANCH** | `` | `(ram, 0x5fcdb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x5fcb97` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x632e50, 8), (stack, 0xffffffffffffff84, 4), (cons...` | Direct function call |
| 458 | `0x5fcb97` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5fcb97` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5fcb97` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5fcb97` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5fcb97` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5fcb97` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5fcb97` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5fcb97` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5fcb97` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5fcb97` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5fcb97` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5fcb97` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5fcb97` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5fcb97` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5fcb97` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5fcb97` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5fcb97` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5fcb97` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5fcb97` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5fcb97` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5fcb97` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5fcb97` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5fcb97` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5fcb97` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5fcb97` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 483 | `0x5fcb9c` | **BRANCH** | `` | `(ram, 0x5fcdbb, 1)` | Unconditional jump to target address |
| | | | | | |
| 484 | `0x5fcbb0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xfffffff9, 4)` | Integer addition |
| 485 | `0x5fcbb0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000437, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x5fcbb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x5fcbb0` | **COPY** | `(unique, 0x10000427, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 513 | `0x5fcbb4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611550, 8), (unique, 0x6600, 4)` | Direct function call |
| 514 | `0x5fcbb4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5fcbb4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 541 | `0x5fcbb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 542 | `0x5fcbb9` | **PTRSUB** | `(unique, 0x10000374, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 543 | `0x5fcbb9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000374, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 544 | `0x5fcbc0` | **INT_ADD** | `(unique, 0x10000459, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 545 | `0x5fcbc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 546 | `0x5fcbc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000459, 4)` | Type cast without changing bit representation |
| | | | | | |
| 547 | `0x5fcbc6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 548 | `0x5fcbc8` | **CBRANCH** | `` | `(ram, 0x5fcd74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 549 | `0x5fcbce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 550 | `0x5fcbd0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 551 | `0x5fcbd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 552 | `0x5fcbe1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 553 | `0x5fcbe8` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 554 | `0x5fcbec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x612710, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 555 | `0x5fcbec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5fcbec` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5fcbec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5fcbec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5fcbec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5fcbec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5fcbec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5fcbec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5fcbec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5fcbec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5fcbec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5fcbec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5fcbec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5fcbec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5fcbec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0xa900, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5fcbec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5fcbec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5fcbec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5fcbec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5fcbec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5fcbec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5fcbec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5fcbec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5fcbec` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5fcbec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5fcbec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5fcbec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 582 | `0x5fcbf6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 583 | `0x5fcbf8` | **CBRANCH** | `` | `(ram, 0x5fcd74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 584 | `0x5fcbfe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 585 | `0x5fcbfe` | **PTRSUB** | `(unique, 0x10000380, 4)` | `(const, 0x0, 4), (const, 0xc196ec, 4)` | Pointer subtraction or struct field offset access |
| 586 | `0x5fcbfe` | **INT_MULT** | `(unique, 0x100003bc, 4)` | `(unique, 0x1000045d, 4), (const, 0x2, 4)` | Integer multiplication |
| 587 | `0x5fcbfe` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000380, 4), (unique, 0x100003bc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 588 | `0x5fcbfe` | **CAST** | `(unique, 0x1000045d, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x5fcc05` | **INT_ADD** | `(unique, 0x10000461, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 590 | `0x5fcc05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 591 | `0x5fcc05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000461, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x5fcc08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 593 | `0x5fcc0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 594 | `0x5fcc0a` | **PTRSUB** | `(unique, 0x1000037c, 4)` | `(const, 0x0, 4), (const, 0xc196e8, 4)` | Pointer subtraction or struct field offset access |
| 595 | `0x5fcc0a` | **INT_MULT** | `(unique, 0x100003c4, 4)` | `(unique, 0x10000465, 4), (const, 0x2, 4)` | Integer multiplication |
| 596 | `0x5fcc0a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000037c, 4), (unique, 0x100003c4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 597 | `0x5fcc0a` | **CAST** | `(unique, 0x10000465, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x5fcc15` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 599 | `0x5fcc21` | **CBRANCH** | `` | `(ram, 0x5fcc28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 600 | `0x5fcc23` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 601 | `0x5fcc26` | **BRANCH** | `` | `(ram, 0x5fcc2b, 1)` | Unconditional jump to target address |
| | | | | | |
| 602 | `0x5fcc28` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 603 | `0x5fcc2b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x5fcc2b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 605 | `0x5fcc31` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 606 | `0x5fcc36` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe30, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 607 | `0x5fcc36` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5fcc36` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5fcc36` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5fcc36` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5fcc36` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5fcc36` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5fcc36` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5fcc36` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5fcc36` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5fcc36` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5fcc36` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5fcc36` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5fcc36` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5fcc36` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5fcc36` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5fcc36` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5fcc36` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0xa900, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5fcc36` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0xa900, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5fcc36` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5fcc36` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5fcc36` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5fcc36` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5fcc36` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5fcc36` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5fcc36` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5fcc36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5fcc36` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 634 | `0x5fcc41` | **CALL** | `` | `(ram, 0x4241c0, 8), (register, 0x0, 4)` | Direct function call |
| 635 | `0x5fcc41` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5fcc41` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5fcc41` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5fcc41` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5fcc41` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5fcc41` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5fcc41` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5fcc41` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5fcc41` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5fcc41` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5fcc41` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5fcc41` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5fcc41` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5fcc41` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5fcc41` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5fcc41` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5fcc41` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5fcc41` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5fcc41` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5fcc41` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5fcc41` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5fcc41` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5fcc41` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5fcc41` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5fcc41` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5fcc41` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5fcc41` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 662 | `0x5fcc46` | **INT_ADD** | `(unique, 0x10000469, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 663 | `0x5fcc46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 664 | `0x5fcc46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000469, 4)` | Type cast without changing bit representation |
| | | | | | |
| 665 | `0x5fcc49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 666 | `0x5fcc4b` | **CBRANCH** | `` | `(ram, 0x5fcc52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 667 | `0x5fcc4d` | **INT_ADD** | `(unique, 0x10000471, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 668 | `0x5fcc4d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000471, 4)` | Type cast without changing bit representation |
| | | | | | |
| 669 | `0x5fcc50` | **BRANCH** | `` | `(ram, 0x5fcc55, 1)` | Unconditional jump to target address |
| | | | | | |
| 670 | `0x5fcc52` | **INT_ADD** | `(unique, 0x1000046d, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 671 | `0x5fcc52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 672 | `0x5fcc55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 673 | `0x5fcc55` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 674 | `0x5fcc57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 675 | `0x5fcc57` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 676 | `0x5fcc5a` | **LOAD** | `(unique, 0x10000475, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 677 | `0x5fcc5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 678 | `0x5fcc5a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000475, 4)` | Type cast without changing bit representation |
| | | | | | |
| 679 | `0x5fcc67` | **FLOAT_ADD** | `(unique, 0x10000239, 4)` | `(unique, 0x17200, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 680 | `0x5fcc6d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff77, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 681 | `0x5fcc80` | **CALL** | `(unique, 0x10000479, 10)` | `(ram, 0x5696c0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 682 | `0x5fcc80` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5fcc80` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5fcc80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5fcc80` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5fcc80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5fcc80` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5fcc80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5fcc80` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000042f, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5fcc80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000433, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5fcc80` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5fcc80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5fcc80` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5fcc80` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5fcc80` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5fcc80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5fcc80` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5fcc80` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5fcc80` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5fcc80` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5fcc80` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5fcc80` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5fcc80` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5fcc80` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5fcc80` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5fcc80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5fcc80` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5fcc80` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5fcc80` | **COPY** | `(unique, 0x1000042f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 710 | `0x5fcc80` | **COPY** | `(unique, 0x10000433, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 711 | `0x5fcc80` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000479, 10)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x5fcc85` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 713 | `0x5fcc85` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 714 | `0x5fcc8b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff94, 4)` | P-code operation |
| | | | | | |
| 715 | `0x5fcc96` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 716 | `0x5fcc99` | **CBRANCH** | `` | `(ram, 0x5fcca7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 717 | `0x5fcca1` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 718 | `0x5fcca5` | **BRANCH** | `` | `(ram, 0x5fccab, 1)` | Unconditional jump to target address |
| | | | | | |
| 719 | `0x5fcca7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 720 | `0x5fccab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 721 | `0x5fccaf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 722 | `0x5fccb1` | **CBRANCH** | `` | `(ram, 0x5fccc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 723 | `0x5fccb4` | **CALL** | `` | `(ram, 0x610f20, 8), (register, 0x0, 4)` | Direct function call |
| 724 | `0x5fccb4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5fccb4` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5fccb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5fccb4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5fccb4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5fccb4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5fccb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5fccb4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5fccb4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5fccb4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5fccb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5fccb4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5fccb4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5fccb4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5fccb4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5fccb4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5fccb4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5fccb4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5fccb4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5fccb4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5fccb4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5fccb4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5fccb4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5fccb4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5fccb4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5fccb4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5fccb4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 751 | `0x5fccbc` | **BRANCH** | `` | `(ram, 0x5fcd6d, 1)` | Unconditional jump to target address |
| | | | | | |
| 752 | `0x5fccc1` | **INT_ADD** | `(unique, 0x10000483, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 753 | `0x5fccc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 754 | `0x5fccc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000483, 4)` | Type cast without changing bit representation |
| | | | | | |
| 755 | `0x5fccc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 756 | `0x5fccc6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 757 | `0x5fccc9` | **CBRANCH** | `` | `(ram, 0x5fccce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 758 | `0x5fcccb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 759 | `0x5fccce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 760 | `0x5fccd2` | **INT_ADD** | `(unique, 0x10000487, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 761 | `0x5fccd2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 762 | `0x5fccd2` | **FLOAT_SUB** | `(unique, 0x10000265, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 763 | `0x5fccd2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000487, 4)` | Type cast without changing bit representation |
| | | | | | |
| 764 | `0x5fccd5` | **FLOAT_ABS** | `(unique, 0x10000269, 4)` | `(unique, 0x10000265, 4)` | Floating-point absolute value |
| | | | | | |
| 765 | `0x5fccdf` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000269, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 766 | `0x5fcce2` | **CBRANCH** | `` | `(ram, 0x5fccef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 767 | `0x5fcce5` | **CALL** | `` | `(ram, 0x610f20, 8), (register, 0x0, 4)` | Direct function call |
| 768 | `0x5fcce5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x5fcce5` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x5fcce5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x5fcce5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x5fcce5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x5fcce5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x5fcce5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x5fcce5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x5fcce5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x5fcce5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x5fcce5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x5fcce5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x5fcce5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x5fcce5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x5fcce5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x5fcce5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x5fcce5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x5fcce5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5fcce5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x5fcce5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x5fcce5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x5fcce5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x5fcce5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x5fcce5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x5fcce5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x5fcce5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x5fcce5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 795 | `0x5fcced` | **BRANCH** | `` | `(ram, 0x5fcd6d, 1)` | Unconditional jump to target address |
| | | | | | |
| 796 | `0x5fccef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 797 | `0x5fccf1` | **CBRANCH** | `` | `(ram, 0x5fccf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 798 | `0x5fccf3` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 799 | `0x5fccf6` | **BRANCH** | `` | `(ram, 0x5fccfb, 1)` | Unconditional jump to target address |

---

[Next part →](pcode_2.md)