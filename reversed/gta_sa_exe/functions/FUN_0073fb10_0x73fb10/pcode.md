_Part 1 of 11_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0073fb10`

> **Function:** `FUN_0073fb10` | **Entry:** `0x73fb10` | **Total ops:** 9562

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e3b60` | `0x5e3b60` | — | [method.md](../FUN_005e3b60_0x5e3b60/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_00600f70` | `0x600f70` | — | [method.md](../FUN_00600f70_0x600f70/method.md) | No |
| `FUN_00734a40` | `0x734a40` | — | [method.md](../FUN_00734a40_0x734a40/method.md) | No |
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_007edd90` | `0x7edd90` | — | [method.md](../FUN_007edd90_0x7edd90/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00712e40` | `0x712e40` | — | [method.md](../FUN_00712e40_0x712e40/method.md) | No |
| `FUN_00707550` | `0x707550` | — | [method.md](../FUN_00707550_0x707550/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `FUN_005e01c0` | `0x5e01c0` | — | [method.md](../FUN_005e01c0_0x5e01c0/method.md) | No |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_0073b380` | `0x73b380` | — | [method.md](../FUN_0073b380_0x73b380/method.md) | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00514970` | `0x514970` | — | [method.md](../FUN_00514970_0x514970/method.md) | No |
| `FUN_00513e40` | `0x513e40` | — | [method.md](../FUN_00513e40_0x513e40/method.md) | No |
| `thunk_FUN_004019ce` | `0x73f480` | — | [method.md](../thunk_FUN_004019ce_0x73f480/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0073d720` | `0x73d720` | — | [method.md](../FUN_0073d720_0x73d720/method.md) | No |
| `FUN_0073cdc0` | `0x73cdc0` | — | [method.md](../FUN_0073cdc0_0x73cdc0/method.md) | No |
| `FUN_004ac610` | `0x4ac610` | — | [method.md](../FUN_004ac610_0x4ac610/method.md) | No |
| `FUN_004aba50` | `0x4aba50` | — | [method.md](../FUN_004aba50_0x4aba50/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b1fd0` | `0x4b1fd0` | — | [method.md](../FUN_004b1fd0_0x4b1fd0/method.md) | No |
| `FUN_00602590` | `0x602590` | — | [method.md](../FUN_00602590_0x602590/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_007000e0` | `0x7000e0` | — | [method.md](../FUN_007000e0_0x7000e0/method.md) | No |
| `FUN_004a0de0` | `0x4a0de0` | — | [method.md](../FUN_004a0de0_0x4a0de0/method.md) | No |
| `FUN_0073a3e0` | `0x73a3e0` | — | [method.md](../FUN_0073a3e0_0x73a3e0/method.md) | No |
| `FUN_006e61b0` | `0x6e61b0` | — | [method.md](../FUN_006e61b0_0x6e61b0/method.md) | No |
| `FUN_004a10e0` | `0x4a10e0` | — | [method.md](../FUN_004a10e0_0x4a10e0/method.md) | No |
| `FUN_00506ec0` | `0x506ec0` | — | [method.md](../FUN_00506ec0_0x506ec0/method.md) | No |
| `FUN_0073c710` | `0x73c710` | — | [method.md](../FUN_0073c710_0x73c710/method.md) | No |
| `FUN_004c6f70` | `0x4c6f70` | — | [method.md](../FUN_004c6f70_0x4c6f70/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `thunk_FUN_00401c9d` | `0x4185c0` | — | [method.md](../thunk_FUN_00401c9d_0x4185c0/method.md) | No |
| `FUN_0073b550` | `0x73b550` | — | [method.md](../FUN_0073b550_0x73b550/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_005631c0` | `0x5631c0` | — | [method.md](../FUN_005631c0_0x5631c0/method.md) | No |
| `FUN_004b2070` | `0x4b2070` | — | [method.md](../FUN_004b2070_0x4b2070/method.md) | No |
| `FUN_004ac720` | `0x4ac720` | — | [method.md](../FUN_004ac720_0x4ac720/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| char | char | — |
| byte | byte | — |
| uint | uint | — |
| float10 | float10 | — |
| float[15] | float[15 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73fb10` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x73fb12` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848ebb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x73fb1d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x73fb1d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x73fb1d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x73fb36` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x73fb38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x73fb40` | **CBRANCH** | `` | `(ram, 0x73fb5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 8 | `0x73fb40` | **COPY** | `(unique, 0x100014b2, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x73fb42` | **INT_ADD** | `(unique, 0x100014ba, 4)` | `(unique, 0x100014b6, 4), (const, 0x36, 4)` | Integer addition |
| 10 | `0x73fb42` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x73fb42` | **CAST** | `(unique, 0x100014b6, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 12 | `0x73fb42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100014ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x73fb45` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 14 | `0x73fb47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x73fb49` | **CBRANCH** | `` | `(ram, 0x73fb5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x73fb4b` | **LOAD** | `(unique, 0x100014c2, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 17 | `0x73fb4b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100014c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x73fb50` | **COPY** | `(stack, 0xfffffffffffffe44, 4)` | `(const, 0x73fb55, 4)` | Direct copy/assignment of a value |
| 19 | `0x73fb50` | **CALL** | `(unique, 0x100014c6, 4)` | `(ram, 0x5e3b60, 8)` | Direct function call |
| 20 | `0x73fb50` | **INDIRECT** | `(ram, 0x8d6110, 4)` | `(ram, 0x8d6110, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x73fb50` | **INDIRECT** | `(ram, 0x8d6114, 4)` | `(ram, 0x8d6114, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x73fb50` | **INDIRECT** | `(ram, 0x8d6118, 4)` | `(ram, 0x8d6118, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x73fb50` | **INDIRECT** | `(ram, 0x8d611c, 4)` | `(ram, 0x8d611c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x73fb50` | **INDIRECT** | `(ram, 0x8d6120, 4)` | `(ram, 0x8d6120, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x73fb50` | **INDIRECT** | `(ram, 0x8d6124, 4)` | `(ram, 0x8d6124, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x73fb50` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x73fb50` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x73fb50` | **INDIRECT** | `(ram, 0xb6f350, 4)` | `(ram, 0xb6f350, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x73fb50` | **INDIRECT** | `(ram, 0xb6f354, 4)` | `(ram, 0xb6f354, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x73fb50` | **INDIRECT** | `(ram, 0xb6f358, 4)` | `(ram, 0xb6f358, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x73fb50` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x73fb50` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x73fb50` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x73fb50` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x73fb50` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x73fb50` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x73fb50` | **INDIRECT** | `(ram, 0xc8a80c, 1)` | `(ram, 0xc8a80c, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x73fb50` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10001426, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(unique, 0x17200, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(unique, 0x100014b2, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x73fb50` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x73fb50` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x73fb50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x73fb50` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x73fb50` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x73fb50` | **COPY** | `(unique, 0x10001426, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 72 | `0x73fb50` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100014c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x73fb55` | **LOAD** | `(unique, 0x100014ca, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 74 | `0x73fb55` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100014ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x73fb59` | **BRANCH** | `` | `(ram, 0x73fb60, 1)` | Unconditional jump to target address |
| 76 | `0x73fb59` | **COPY** | `(unique, 0x1000142a, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x73fb5b` | **LOAD** | `(unique, 0x100014be, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 78 | `0x73fb5b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100014be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x73fb5d` | **COPY** | `(stack, 0xfffffffffffffe48, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x73fb5f` | **COPY** | `(unique, 0x1000142e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x73fb60` | **CALL** | `(unique, 0x100014ce, 4)` | `(ram, 0x743c60, 8)` | Direct function call |
| 82 | `0x73fb60` | **INDIRECT** | `(ram, 0x8d6110, 4)` | `(ram, 0x8d6110, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x73fb60` | **MULTIEQUAL** | `(ram, 0x8d6110, 4)` | `(ram, 0x8d6110, 4), (ram, 0x8d6110, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x73fb60` | **INDIRECT** | `(ram, 0x8d6114, 4)` | `(ram, 0x8d6114, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x73fb60` | **MULTIEQUAL** | `(ram, 0x8d6114, 4)` | `(ram, 0x8d6114, 4), (ram, 0x8d6114, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x73fb60` | **INDIRECT** | `(ram, 0x8d6118, 4)` | `(ram, 0x8d6118, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x73fb60` | **MULTIEQUAL** | `(ram, 0x8d6118, 4)` | `(ram, 0x8d6118, 4), (ram, 0x8d6118, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x73fb60` | **INDIRECT** | `(ram, 0x8d611c, 4)` | `(ram, 0x8d611c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x73fb60` | **MULTIEQUAL** | `(ram, 0x8d611c, 4)` | `(ram, 0x8d611c, 4), (ram, 0x8d611c, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x73fb60` | **INDIRECT** | `(ram, 0x8d6120, 4)` | `(ram, 0x8d6120, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x73fb60` | **MULTIEQUAL** | `(ram, 0x8d6120, 4)` | `(ram, 0x8d6120, 4), (ram, 0x8d6120, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x73fb60` | **INDIRECT** | `(ram, 0x8d6124, 4)` | `(ram, 0x8d6124, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x73fb60` | **MULTIEQUAL** | `(ram, 0x8d6124, 4)` | `(ram, 0x8d6124, 4), (ram, 0x8d6124, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x73fb60` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x73fb60` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x73fb60` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x73fb60` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x73fb60` | **INDIRECT** | `(ram, 0xb6f350, 4)` | `(ram, 0xb6f350, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x73fb60` | **MULTIEQUAL** | `(ram, 0xb6f350, 4)` | `(ram, 0xb6f350, 4), (ram, 0xb6f350, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x73fb60` | **INDIRECT** | `(ram, 0xb6f354, 4)` | `(ram, 0xb6f354, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x73fb60` | **MULTIEQUAL** | `(ram, 0xb6f354, 4)` | `(ram, 0xb6f354, 4), (ram, 0xb6f354, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x73fb60` | **INDIRECT** | `(ram, 0xb6f358, 4)` | `(ram, 0xb6f358, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x73fb60` | **MULTIEQUAL** | `(ram, 0xb6f358, 4)` | `(ram, 0xb6f358, 4), (ram, 0xb6f358, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x73fb60` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x73fb60` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x73fb60` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x73fb60` | **MULTIEQUAL** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x73fb60` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x73fb60` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x73fb60` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x73fb60` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x73fb60` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x73fb60` | **MULTIEQUAL** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x73fb60` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x73fb60` | **MULTIEQUAL** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x73fb60` | **INDIRECT** | `(ram, 0xc8a80c, 1)` | `(ram, 0xc8a80c, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x73fb60` | **MULTIEQUAL** | `(ram, 0xc8a80c, 1)` | `(ram, 0xc8a80c, 1), (ram, 0xc8a80c, 1)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x73fb60` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x73fb60` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000142a, 4), (unique, 0x1000142e, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (unique, 0x100014b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x73fb60` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x73fb60` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x73fb60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x73fb60` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x73fb60` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x73fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x73fb60` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100014ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x73fb6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 186 | `0x73fb70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x73fb70` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x73fb73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x73fb73` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x73fb8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 191 | `0x73fb94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x73fb94` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x73fb97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x73fb97` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x73fba8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 196 | `0x73fbae` | **COPY** | `(stack, 0xfffffffffffffe5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x73fbb6` | **COPY** | `(stack, 0xfffffffffffffe60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x73fbbe` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x73fbc6` | **COPY** | `(stack, 0xfffffffffffffe74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x73fbd2` | **CBRANCH** | `` | `(ram, 0x73fbe8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x73fbd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 202 | `0x73fbd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x73fbd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x73fbd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x73fbd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x73fbe8` | **INT_ADD** | `(unique, 0x100014d6, 4)` | `(unique, 0x100014d2, 4), (const, 0x36, 4)` | Integer addition |
| 207 | `0x73fbe8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x73fbe8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x73fbe8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x73fbe8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x73fbe8` | **CAST** | `(unique, 0x100014d2, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 212 | `0x73fbe8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100014d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x73fbeb` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 214 | `0x73fbee` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x73fbf0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 216 | `0x73fbf3` | **COPY** | `(stack, 0xfffffffffffffe68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x73fbfb` | **CBRANCH** | `` | `(ram, 0x73fc4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 218 | `0x73fbfb` | **COPY** | `(unique, 0x100013fa, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 219 | `0x73fbfb` | **COPY** | `(unique, 0x10001452, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x73fbfd` | **INT_ADD** | `(unique, 0x100014de, 4)` | `(unique, 0x100014da, 4), (const, 0x71a, 4)` | Integer addition |
| 221 | `0x73fbfd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 222 | `0x73fbfd` | **INT_ZEXT** | `(unique, 0x100014e2, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 223 | `0x73fbfd` | **CAST** | `(unique, 0x100014da, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 224 | `0x73fbfd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100014de, 4)` | Type cast without changing bit representation |
| 225 | `0x73fbfd` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100014e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x73fc04` | **INT_ADD** | `(unique, 0x100014ea, 4)` | `(unique, 0x100014e6, 4), (const, 0x38, 4)` | Integer addition |
| 227 | `0x73fc04` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x73fc04` | **CAST** | `(unique, 0x100014e6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 229 | `0x73fc04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100014ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x73fc0b` | **INT_ADD** | `(unique, 0x100014f2, 4)` | `(unique, 0x100014ee, 4), (const, 0x480, 4)` | Integer addition |
| 231 | `0x73fc0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 232 | `0x73fc0b` | **CAST** | `(unique, 0x100014ee, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 233 | `0x73fc0b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100014f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x73fc11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 235 | `0x73fc13` | **INT2FLOAT** | `(unique, 0x1000022c, 4)` | `(unique, 0x100014f6, 4)` | P-code operation |
| 236 | `0x73fc13` | **CAST** | `(unique, 0x100014f6, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x73fc19` | **FLOAT_SUB** | `(unique, 0x10000228, 4)` | `(const, 0x42c80000, 4), (unique, 0x1000022c, 4)` | Floating-point subtraction |
| | | | | | |
| 238 | `0x73fc1f` | **FLOAT_DIV** | `(unique, 0x10000224, 4)` | `(unique, 0x10000228, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 239 | `0x73fc27` | **CBRANCH** | `` | `(ram, 0x73fc43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x73fc29` | **INT_ADD** | `(unique, 0x100014fe, 4)` | `(unique, 0x100014fa, 4), (const, 0x46c, 4)` | Integer addition |
| 241 | `0x73fc29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 242 | `0x73fc29` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 243 | `0x73fc29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 244 | `0x73fc29` | **CAST** | `(unique, 0x100014fa, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 245 | `0x73fc29` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100014fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x73fc33` | **CBRANCH** | `` | `(ram, 0x73fc43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x73fc39` | **FLOAT_MULT** | `(unique, 0x10000238, 4)` | `(unique, 0x10000224, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 248 | `0x73fc43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x10000224, 4), (unique, 0x10000224, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x73fc49` | **COPY** | `(stack, 0xfffffffffffffe48, 4)` | `(const, 0x73fc4e, 4)` | Direct copy/assignment of a value |
| 250 | `0x73fc49` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 251 | `0x73fc49` | **INDIRECT** | `(ram, 0x8d6110, 4)` | `(ram, 0x8d6110, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x73fc49` | **INDIRECT** | `(ram, 0x8d6114, 4)` | `(ram, 0x8d6114, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x73fc49` | **INDIRECT** | `(ram, 0x8d6118, 4)` | `(ram, 0x8d6118, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x73fc49` | **INDIRECT** | `(ram, 0x8d611c, 4)` | `(ram, 0x8d611c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x73fc49` | **INDIRECT** | `(ram, 0x8d6120, 4)` | `(ram, 0x8d6120, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x73fc49` | **INDIRECT** | `(ram, 0x8d6124, 4)` | `(ram, 0x8d6124, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x73fc49` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x73fc49` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x73fc49` | **INDIRECT** | `(ram, 0xb6f350, 4)` | `(ram, 0xb6f350, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x73fc49` | **INDIRECT** | `(ram, 0xb6f354, 4)` | `(ram, 0xb6f354, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x73fc49` | **INDIRECT** | `(ram, 0xb6f358, 4)` | `(ram, 0xb6f358, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x73fc49` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x73fc49` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x73fc49` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x73fc49` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x73fc49` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x73fc49` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x73fc49` | **INDIRECT** | `(ram, 0xc8a80c, 1)` | `(ram, 0xc8a80c, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x73fc49` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x10001452, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(register, 0x8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x17200, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x17200, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x17200, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x73fc49` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x73fc49` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x73fc49` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x73fc49` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x73fc49` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x73fc49` | **COPY** | `(unique, 0x100013fe, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x73fc4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 316 | `0x73fc4e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x73fc4e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100013fa, 4), (unique, 0x100013fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x73fc4e` | **MULTIEQUAL** | `(ram, 0x8d6110, 4)` | `(ram, 0x8d6110, 4), (ram, 0x8d6110, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x73fc4e` | **MULTIEQUAL** | `(ram, 0x8d6114, 4)` | `(ram, 0x8d6114, 4), (ram, 0x8d6114, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x73fc4e` | **MULTIEQUAL** | `(ram, 0x8d6118, 4)` | `(ram, 0x8d6118, 4), (ram, 0x8d6118, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x73fc4e` | **MULTIEQUAL** | `(ram, 0x8d611c, 4)` | `(ram, 0x8d611c, 4), (ram, 0x8d611c, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x73fc4e` | **MULTIEQUAL** | `(ram, 0x8d6120, 4)` | `(ram, 0x8d6120, 4), (ram, 0x8d6120, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x73fc4e` | **MULTIEQUAL** | `(ram, 0x8d6124, 4)` | `(ram, 0x8d6124, 4), (ram, 0x8d6124, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x73fc4e` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x73fc4e` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x73fc4e` | **MULTIEQUAL** | `(ram, 0xb6f350, 4)` | `(ram, 0xb6f350, 4), (ram, 0xb6f350, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x73fc4e` | **MULTIEQUAL** | `(ram, 0xb6f354, 4)` | `(ram, 0xb6f354, 4), (ram, 0xb6f354, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x73fc4e` | **MULTIEQUAL** | `(ram, 0xb6f358, 4)` | `(ram, 0xb6f358, 4), (ram, 0xb6f358, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x73fc4e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x73fc4e` | **MULTIEQUAL** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x73fc4e` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x73fc4e` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x73fc4e` | **MULTIEQUAL** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x73fc4e` | **MULTIEQUAL** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x73fc4e` | **MULTIEQUAL** | `(ram, 0xc8a80c, 1)` | `(ram, 0xc8a80c, 1), (ram, 0xc8a80c, 1)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x73fc4e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x10001452, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x73fc4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 380 | `0x73fc50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Integer equality comparison (==) |
| | | | | | |
| 381 | `0x73fc53` | **CBRANCH** | `` | `(ram, 0x73fc5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x73fc55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 383 | `0x73fc58` | **CBRANCH** | `` | `(ram, 0x73fc5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x73fc5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 385 | `0x73fc5d` | **CBRANCH** | `` | `(ram, 0x73fc7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x73fc5f` | **INT_ADD** | `(unique, 0x10001506, 4)` | `(unique, 0x10001502, 4), (const, 0x38, 4)` | Integer addition |
| 387 | `0x73fc5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x73fc5f` | **CAST** | `(unique, 0x10001502, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 389 | `0x73fc5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001506, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x73fc62` | **COPY** | `(stack, 0xfffffffffffffe68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 391 | `0x73fc70` | **FLOAT_DIV** | `(unique, 0x100010c0, 4)` | `(ram, 0x8d611c, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 392 | `0x73fc7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 393 | `0x73fc7a` | **MULTIEQUAL** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (unique, 0x100010c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x73fc7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 395 | `0x73fc83` | **CBRANCH** | `` | `(ram, 0x73fdd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x73fc89` | **INT_ADD** | `(unique, 0x1000150a, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 397 | `0x73fc89` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x73fc89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000150a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x73fc8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 400 | `0x73fc8e` | **CBRANCH** | `` | `(ram, 0x73fdd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x73fc98` | **INT_ADD** | `(unique, 0x10001864, 4)` | `(unique, 0x10001860, 4), (const, 0x8, 4)` | Integer addition |
| 402 | `0x73fc98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x73fc98` | **CAST** | `(unique, 0x10001860, 4)` | `(stack, 0xfffffffffffffe6c, 4)` | Type cast without changing bit representation |
| 404 | `0x73fc98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001864, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x73fca1` | **INT_ADD** | `(unique, 0x1000186c, 4)` | `(unique, 0x10001868, 4), (const, 0x18, 4)` | Integer addition |
| 406 | `0x73fca1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x73fca1` | **CAST** | `(unique, 0x10001868, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 408 | `0x73fca1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000186c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x73fca8` | **COPY** | `(stack, 0xfffffffffffffe88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x73fcb4` | **COPY** | `(stack, 0xfffffffffffffe8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x73fcc1` | **COPY** | `(stack, 0xfffffffffffffe60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x73fcc5` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 413 | `0x73fcc9` | **COPY** | `(stack, 0xfffffffffffffe44, 4)` | `(const, 0x73fcce, 4)` | Direct copy/assignment of a value |
| 414 | `0x73fcc9` | **CALL** | `` | `(ram, 0x734a40, 8)` | Direct function call |
| 415 | `0x73fcc9` | **INDIRECT** | `(ram, 0x8d6110, 4)` | `(ram, 0x8d6110, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x73fcc9` | **INDIRECT** | `(ram, 0x8d6114, 4)` | `(ram, 0x8d6114, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x73fcc9` | **INDIRECT** | `(ram, 0x8d6118, 4)` | `(ram, 0x8d6118, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x73fcc9` | **INDIRECT** | `(ram, 0x8d611c, 4)` | `(ram, 0x8d611c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x73fcc9` | **INDIRECT** | `(ram, 0x8d6120, 4)` | `(ram, 0x8d6120, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x73fcc9` | **INDIRECT** | `(ram, 0x8d6124, 4)` | `(ram, 0x8d6124, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x73fcc9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x73fcc9` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x73fcc9` | **INDIRECT** | `(ram, 0xb6f350, 4)` | `(ram, 0xb6f350, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x73fcc9` | **INDIRECT** | `(ram, 0xb6f354, 4)` | `(ram, 0xb6f354, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x73fcc9` | **INDIRECT** | `(ram, 0xb6f358, 4)` | `(ram, 0xb6f358, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x73fcc9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x73fcc9` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x73fcc9` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x73fcc9` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x73fcc9` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x73fcc9` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x73fcc9` | **INDIRECT** | `(ram, 0xc8a80c, 1)` | `(ram, 0xc8a80c, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x73fcc9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(unique, 0x17200, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(unique, 0x17200, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x1000145e, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x73fcc9` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x73fcc9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x73fcc9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x73fcc9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x73fcc9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x73fcc9` | **COPY** | `(unique, 0x1000145e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 475 | `0x73fcd0` | **INT_ADD** | `(unique, 0x10001874, 4)` | `(unique, 0x10001870, 4), (const, 0x4a0, 4)` | Integer addition |
| 476 | `0x73fcd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 477 | `0x73fcd0` | **CAST** | `(unique, 0x10001870, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 478 | `0x73fcd0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001874, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x73fcd6` | **INT_ADD** | `(unique, 0x10001878, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 480 | `0x73fcd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 481 | `0x73fcd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001878, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x73fcdb` | **CALL** | `` | `(ram, 0x7c51a0, 8)` | Direct function call |
| 483 | `0x73fcdb` | **INDIRECT** | `(ram, 0x8d6110, 4)` | `(ram, 0x8d6110, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x73fcdb` | **INDIRECT** | `(ram, 0x8d6114, 4)` | `(ram, 0x8d6114, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x73fcdb` | **INDIRECT** | `(ram, 0x8d6118, 4)` | `(ram, 0x8d6118, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x73fcdb` | **INDIRECT** | `(ram, 0x8d611c, 4)` | `(ram, 0x8d611c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x73fcdb` | **INDIRECT** | `(ram, 0x8d6120, 4)` | `(ram, 0x8d6120, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x73fcdb` | **INDIRECT** | `(ram, 0x8d6124, 4)` | `(ram, 0x8d6124, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x73fcdb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x73fcdb` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x73fcdb` | **INDIRECT** | `(ram, 0xb6f350, 4)` | `(ram, 0xb6f350, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x73fcdb` | **INDIRECT** | `(ram, 0xb6f354, 4)` | `(ram, 0xb6f354, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x73fcdb` | **INDIRECT** | `(ram, 0xb6f358, 4)` | `(ram, 0xb6f358, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x73fcdb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x73fcdb` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x73fcdb` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x73fcdb` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x73fcdb` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x73fcdb` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x73fcdb` | **INDIRECT** | `(ram, 0xc8a80c, 1)` | `(ram, 0xc8a80c, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x73fcdb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(unique, 0x17200, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x73fcdb` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x73fcdb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x73fcdb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x73fcdb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x73fcdb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 542 | `0x73fce3` | **CALL** | `` | `(ram, 0x7c5120, 8)` | Direct function call |
| 543 | `0x73fce3` | **INDIRECT** | `(ram, 0x8d6110, 4)` | `(ram, 0x8d6110, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x73fce3` | **INDIRECT** | `(ram, 0x8d6114, 4)` | `(ram, 0x8d6114, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x73fce3` | **INDIRECT** | `(ram, 0x8d6118, 4)` | `(ram, 0x8d6118, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x73fce3` | **INDIRECT** | `(ram, 0x8d611c, 4)` | `(ram, 0x8d611c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x73fce3` | **INDIRECT** | `(ram, 0x8d6120, 4)` | `(ram, 0x8d6120, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x73fce3` | **INDIRECT** | `(ram, 0x8d6124, 4)` | `(ram, 0x8d6124, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x73fce3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x73fce3` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x73fce3` | **INDIRECT** | `(ram, 0xb6f350, 4)` | `(ram, 0xb6f350, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x73fce3` | **INDIRECT** | `(ram, 0xb6f354, 4)` | `(ram, 0xb6f354, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x73fce3` | **INDIRECT** | `(ram, 0xb6f358, 4)` | `(ram, 0xb6f358, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x73fce3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x73fce3` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x73fce3` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x73fce3` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x73fce3` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x73fce3` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x73fce3` | **INDIRECT** | `(ram, 0xc8a80c, 1)` | `(ram, 0xc8a80c, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x73fce3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x73fce3` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x73fce3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x73fce3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x73fce3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x73fce3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 602 | `0x73fcf0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 603 | `0x73fcf5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 604 | `0x73fcfa` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 605 | `0x73fcfa` | **INDIRECT** | `(ram, 0x8d6110, 4)` | `(ram, 0x8d6110, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x73fcfa` | **INDIRECT** | `(ram, 0x8d6114, 4)` | `(ram, 0x8d6114, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x73fcfa` | **INDIRECT** | `(ram, 0x8d6118, 4)` | `(ram, 0x8d6118, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x73fcfa` | **INDIRECT** | `(ram, 0x8d611c, 4)` | `(ram, 0x8d611c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x73fcfa` | **INDIRECT** | `(ram, 0x8d6120, 4)` | `(ram, 0x8d6120, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x73fcfa` | **INDIRECT** | `(ram, 0x8d6124, 4)` | `(ram, 0x8d6124, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x73fcfa` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x73fcfa` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x73fcfa` | **INDIRECT** | `(ram, 0xb6f350, 4)` | `(ram, 0xb6f350, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x73fcfa` | **INDIRECT** | `(ram, 0xb6f354, 4)` | `(ram, 0xb6f354, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x73fcfa` | **INDIRECT** | `(ram, 0xb6f358, 4)` | `(ram, 0xb6f358, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x73fcfa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x73fcfa` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x73fcfa` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x73fcfa` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x73fcfa` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x73fcfa` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x73fcfa` | **INDIRECT** | `(ram, 0xc8a80c, 1)` | `(ram, 0xc8a80c, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x73fcfa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x73fcfa` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x73fcfa` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x73fcfa` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x73fcfa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x73fcfa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 664 | `0x73fd03` | **FLOAT_SUB** | `(unique, 0x10001880, 4)` | `(unique, 0x1000187c, 4), (stack, 0xfffffffffffffe80, 4)` | Floating-point subtraction |
| 665 | `0x73fd03` | **CAST** | `(unique, 0x1000187c, 4)` | `(stack, 0xfffffffffffffe64, 4)` | Type cast without changing bit representation |
| 666 | `0x73fd03` | **CAST** | `(unique, 0x10000284, 4)` | `(unique, 0x10001880, 4)` | Type cast without changing bit representation |
| | | | | | |
| 667 | `0x73fd0e` | **FLOAT_SUB** | `(unique, 0x100002a0, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe7...` | Floating-point subtraction |
| | | | | | |
| 668 | `0x73fd16` | **FLOAT_SUB** | `(unique, 0x100002b4, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe7...` | Floating-point subtraction |
| | | | | | |
| 669 | `0x73fd42` | **COPY** | `(stack, 0xfffffffffffffe48, 4)` | `(const, 0x73fd47, 4)` | Direct copy/assignment of a value |
| 670 | `0x73fd42` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 671 | `0x73fd42` | **INDIRECT** | `(ram, 0x8d6110, 4)` | `(ram, 0x8d6110, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x73fd42` | **INDIRECT** | `(ram, 0x8d6114, 4)` | `(ram, 0x8d6114, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x73fd42` | **INDIRECT** | `(ram, 0x8d6118, 4)` | `(ram, 0x8d6118, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x73fd42` | **INDIRECT** | `(ram, 0x8d611c, 4)` | `(ram, 0x8d611c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x73fd42` | **INDIRECT** | `(ram, 0x8d6120, 4)` | `(ram, 0x8d6120, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x73fd42` | **INDIRECT** | `(ram, 0x8d6124, 4)` | `(ram, 0x8d6124, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x73fd42` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x73fd42` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x73fd42` | **INDIRECT** | `(ram, 0xb6f350, 4)` | `(ram, 0xb6f350, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x73fd42` | **INDIRECT** | `(ram, 0xb6f354, 4)` | `(ram, 0xb6f354, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x73fd42` | **INDIRECT** | `(ram, 0xb6f358, 4)` | `(ram, 0xb6f358, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x73fd42` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x73fd42` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x73fd42` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x73fd42` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x73fd42` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x73fd42` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x73fd42` | **INDIRECT** | `(ram, 0xc8a80c, 1)` | `(ram, 0xc8a80c, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x73fd42` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x100002b4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x100002a0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(unique, 0x10000284, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x1000148e, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(unique, 0x10001496, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x1000149e, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x73fd42` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x73fd42` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x73fd42` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x73fd42` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x73fd42` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x73fd42` | **COPY** | `(unique, 0x1000148e, 4)` | `(unique, 0x100002b4, 4)` | Direct copy/assignment of a value |
| 734 | `0x73fd42` | **COPY** | `(unique, 0x10001496, 4)` | `(unique, 0x100002a0, 4)` | Direct copy/assignment of a value |
| 735 | `0x73fd42` | **COPY** | `(unique, 0x1000149e, 4)` | `(unique, 0x10000284, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 736 | `0x73fd47` | **INT_ADD** | `(unique, 0x10001888, 4)` | `(unique, 0x10001884, 4), (const, 0x46c, 4)` | Integer addition |
| 737 | `0x73fd47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 738 | `0x73fd47` | **CAST** | `(unique, 0x10001884, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 739 | `0x73fd47` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001888, 4)` | Type cast without changing bit representation |
| | | | | | |
| 740 | `0x73fd4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 741 | `0x73fd4d` | **INT_AND** | `(unique, 0x100002c0, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 742 | `0x73fd50` | **CBRANCH** | `` | `(ram, 0x73fd5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 743 | `0x73fd52` | **INT_ADD** | `(unique, 0x10001890, 4)` | `(unique, 0x1000188c, 4), (const, 0x58c, 4)` | Integer addition |
| 744 | `0x73fd52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 745 | `0x73fd52` | **CAST** | `(unique, 0x1000188c, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 746 | `0x73fd52` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001890, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x73fd58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 748 | `0x73fd5a` | **CBRANCH** | `` | `(ram, 0x73fd71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 749 | `0x73fd5c` | **INT_ADD** | `(unique, 0x10001898, 4)` | `(unique, 0x10001894, 4), (const, 0xfc, 4)` | Integer addition |
| 750 | `0x73fd5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 751 | `0x73fd5c` | **CAST** | `(unique, 0x10001894, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 752 | `0x73fd5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001898, 4)` | Type cast without changing bit representation |
| | | | | | |
| 753 | `0x73fd62` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 754 | `0x73fd64` | **CBRANCH** | `` | `(ram, 0x73fd76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 755 | `0x73fd64` | **COPY** | `(unique, 0x1000141a, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 756 | `0x73fd66` | **INT_ADD** | `(unique, 0x100018a0, 4)` | `(unique, 0x1000189c, 4), (const, 0x36, 4)` | Integer addition |
| 757 | `0x73fd66` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 758 | `0x73fd66` | **CAST** | `(unique, 0x1000189c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 759 | `0x73fd66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100018a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 760 | `0x73fd69` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 761 | `0x73fd6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 762 | `0x73fd6f` | **CBRANCH** | `` | `(ram, 0x73fd76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 763 | `0x73fd6f` | **COPY** | `(unique, 0x1000141e, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 764 | `0x73fd71` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x73fd71` | **COPY** | `(unique, 0x10001422, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 766 | `0x73fd76` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(unique, 0x1000141a, 4), (unique, 0x1000141e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x73fd76` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 768 | `0x73fd7b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 769 | `0x73fd80` | **COPY** | `(ram, 0xb7cd6f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 770 | `0x73fd87` | **CALL** | `` | `(ram, 0x712e40, 8)` | Direct function call |
| 771 | `0x73fd87` | **INDIRECT** | `(ram, 0x8d6110, 4)` | `(ram, 0x8d6110, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x73fd87` | **INDIRECT** | `(ram, 0x8d6114, 4)` | `(ram, 0x8d6114, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x73fd87` | **INDIRECT** | `(ram, 0x8d6118, 4)` | `(ram, 0x8d6118, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x73fd87` | **INDIRECT** | `(ram, 0x8d611c, 4)` | `(ram, 0x8d611c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x73fd87` | **INDIRECT** | `(ram, 0x8d6120, 4)` | `(ram, 0x8d6120, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x73fd87` | **INDIRECT** | `(ram, 0x8d6124, 4)` | `(ram, 0x8d6124, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x73fd87` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x73fd87` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x73fd87` | **INDIRECT** | `(ram, 0xb6f350, 4)` | `(ram, 0xb6f350, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x73fd87` | **INDIRECT** | `(ram, 0xb6f354, 4)` | `(ram, 0xb6f354, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x73fd87` | **INDIRECT** | `(ram, 0xb6f358, 4)` | `(ram, 0xb6f358, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x73fd87` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x73fd87` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x73fd87` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x73fd87` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x73fd87` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x73fd87` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x73fd87` | **INDIRECT** | `(ram, 0xc8a80c, 1)` | `(ram, 0xc8a80c, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x73fd87` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x73fd87` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(unique, 0x7600, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x73fd87` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(unique, 0x7600, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x73fd87` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x73fd87` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x73fd87` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x73fd87` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x73fd87` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x73fd87` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x73fd87` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x73fd87` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x73fd87` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x73fd87` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x73fd87` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x73fd87` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x73fd87` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x73fd87` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x73fd87` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x73fd87` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x73fd87` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x73fd87` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)