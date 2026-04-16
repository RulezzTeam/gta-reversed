_Part 1 of 13_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0044aa50`

> **Function:** `FUN_0044aa50` | **Entry:** `0x44aa50` | **Total ops:** 10527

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
| `FUN_00448be0` | `0x448be0` | — | [method.md](../FUN_00448be0_0x448be0/method.md) | No |
| `FUN_00448d30` | `0x448d30` | — | [method.md](../FUN_00448d30_0x448d30/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0044a830` | `0x44a830` | — | [method.md](../FUN_0044a830_0x44a830/method.md) | No |
| `thunk_FUN_0156b1c0` | `0x4479a0` | — | [method.md](../thunk_FUN_0156b1c0_0x4479a0/method.md) | No |
| `thunk_FUN_0156cc60` | `0x447b80` | — | [method.md](../thunk_FUN_0156cc60_0x447b80/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `thunk_FUN_01569180` | `0x448e50` | — | [method.md](../thunk_FUN_01569180_0x448e50/method.md) | No |
| `FUN_00447d80` | `0x447d80` | — | [method.md](../FUN_00447d80_0x447d80/method.md) | No |
| `FUN_00449220` | `0x449220` | — | [method.md](../FUN_00449220_0x449220/method.md) | No |
| `FUN_0044a750` | `0x44a750` | — | [method.md](../FUN_0044a750_0x44a750/method.md) | No |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_0055a070` | `0x55a070` | — | [method.md](../FUN_0055a070_0x55a070/method.md) | No |
| `FUN_005625a0` | `0x5625a0` | — | [method.md](../FUN_005625a0_0x5625a0/method.md) | No |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_006d0b70` | `0x6d0b70` | — | [method.md](../FUN_006d0b70_0x6d0b70/method.md) | No |
| `FUN_004c8500` | `0x4c8500` | — | [method.md](../FUN_004c8500_0x4c8500/method.md) | No |
| `FUN_006d0c00` | `0x6d0c00` | — | [method.md](../FUN_006d0c00_0x6d0c00/method.md) | No |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00566a60` | `0x566a60` | — | [method.md](../FUN_00566a60_0x566a60/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `thunk_FUN_01569b90` | `0x448660` | — | [method.md](../thunk_FUN_01569b90_0x448660/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_00588be0` | `0x588be0` | — | [method.md](../FUN_00588be0_0x588be0/method.md) | No |
| `FUN_0044a660` | `0x44a660` | — | [method.md](../FUN_0044a660_0x44a660/method.md) | No |
| `FUN_00448ee0` | `0x448ee0` | — | [method.md](../FUN_00448ee0_0x448ee0/method.md) | No |
| `FUN_006d2250` | `0x6d2250` | — | [method.md](../FUN_006d2250_0x6d2250/method.md) | No |
| `FUN_0044a9c0` | `0x44a9c0` | — | [method.md](../FUN_0044a9c0_0x44a9c0/method.md) | No |
| `thunk_FUN_0156d610` | `0x4494f0` | — | [method.md](../thunk_FUN_0156d610_0x4494f0/method.md) | No |
| `thunk_FUN_01561400` | `0x4495f0` | — | [method.md](../thunk_FUN_01561400_0x4495f0/method.md) | No |
| `FUN_00449690` | `0x449690` | — | [method.md](../FUN_00449690_0x449690/method.md) | No |
| `FUN_004489f0` | `0x4489f0` | — | [method.md](../FUN_004489f0_0x4489f0/method.md) | No |
| `FUN_00449900` | `0x449900` | — | [method.md](../FUN_00449900_0x449900/method.md) | No |
| `thunk_FUN_01567330` | `0x44a210` | — | [method.md](../thunk_FUN_01567330_0x44a210/method.md) | No |
| `FUN_00449ff0` | `0x449ff0` | — | [method.md](../FUN_00449ff0_0x449ff0/method.md) | No |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |
| `thunk_FUN_0156d8d0` | `0x448550` | — | [method.md](../thunk_FUN_0156d8d0_0x448550/method.md) | No |
| `FUN_00449a50` | `0x449a50` | — | [method.md](../FUN_00449a50_0x449a50/method.md) | No |
| `FUN_00448330` | `0x448330` | — | [method.md](../FUN_00448330_0x448330/method.md) | No |
| `thunk_FUN_01561490` | `0x4485c0` | — | [method.md](../thunk_FUN_01561490_0x4485c0/method.md) | No |
| `thunk_FUN_01565260` | `0x447720` | — | [method.md](../thunk_FUN_01565260_0x447720/method.md) | No |
| `thunk_FUN_01566680` | `0x449100` | — | [method.md](../thunk_FUN_01566680_0x449100/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| float * | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| bool | bool | — |
| float10 | float10 | — |
| byte | byte | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44aa5b` | **INT_ADD** | `(unique, 0x1000199d, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 1 | `0x44aa5b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x44aa5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000199d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x44aa60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x44aa63` | **CBRANCH** | `` | `(ram, 0x44abb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x44aa69` | **INT_ADD** | `(unique, 0x100019a1, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 6 | `0x44aa69` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x44aa69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100019a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x44aa6d` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Unsigned integer less-than (<) |
| 9 | `0x44aa6d` | **CBRANCH** | `` | `(ram, 0x44abb6, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x44aa75` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 11 | `0x44aa75` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x44aa75` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x44aa75` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x44aa75` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x44aa75` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x44aa75` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x44aa75` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x44aa75` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x44aa75` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x44aa75` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x44aa75` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x44aa75` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x44aa75` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x44aa75` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x44aa75` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x44aa75` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x44aa75` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x44aa75` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x44aa75` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x44aa75` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x44aa75` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x44aa75` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x44aa75` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x44aa75` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x44aa75` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x44aa75` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x44aa75` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x44aa75` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x44aa75` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x44aa75` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x44aa75` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x44aa75` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x44aa7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x44aa7f` | **CBRANCH** | `` | `(ram, 0x44abb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x44aa85` | **INT_ADD** | `(unique, 0x100019a5, 4)` | `(register, 0x4, 4), (const, 0x4e, 4)` | Integer addition |
| 46 | `0x44aa85` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x44aa85` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 48 | `0x44aa85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x44aa85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100019a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x44aa89` | **CBRANCH** | `` | `(ram, 0x44abb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x44aa92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 52 | `0x44aa92` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x44aa92` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x44aa92` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x44aa92` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x44aa92` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x44aa92` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x44aa92` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x44aa92` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x44aa92` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x44aa92` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x44aa92` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x44aa92` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x44aa92` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x44aa92` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x44aa92` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x44aa92` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x44aa92` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x44aa92` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x44aa92` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x44aa92` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x44aa92` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x44aa92` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x44aa92` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x44aa92` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x44aa92` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x44aa92` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x44aa92` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x44aa92` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x44aa92` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x44aa92` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x44aa92` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x44aa92` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x44aa9b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 85 | `0x44aa9b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x44aa9b` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x44aa9b` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x44aa9b` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x44aa9b` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x44aa9b` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x44aa9b` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x44aa9b` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x44aa9b` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x44aa9b` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x44aa9b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x44aa9b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x44aa9b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x44aa9b` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x44aa9b` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x44aa9b` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x44aa9b` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x44aa9b` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x44aa9b` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x44aa9b` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x44aa9b` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x44aa9b` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x44aa9b` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x44aa9b` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x44aa9b` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x44aa9b` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x44aa9b` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x44aa9b` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x44aa9b` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x44aa9b` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x44aa9b` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x44aa9b` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x44aaa4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 118 | `0x44aaa4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x44aaa4` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x44aaa4` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x44aaa4` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x44aaa4` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x44aaa4` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x44aaa4` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x44aaa4` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x44aaa4` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x44aaa4` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x44aaa4` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x44aaa4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x44aaa4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x44aaa4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x44aaa4` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x44aaa4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x44aaa4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x44aaa4` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x44aaa4` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x44aaa4` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x44aaa4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x44aaa4` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x44aaa4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x44aaa4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x44aaa4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x44aaa4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x44aaa4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x44aaa4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x44aaa4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x44aaa4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x44aaa4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x44aaa4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x44aaa9` | **INT_ADD** | `(unique, 0x100019a9, 4)` | `(register, 0x0, 4), (const, 0x46c, 4)` | Integer addition |
| 151 | `0x44aaa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 152 | `0x44aaa9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100019a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x44aab2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004f9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 154 | `0x44aab2` | **INT_AND** | `(unique, 0x100004f9, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 155 | `0x44aab5` | **CBRANCH** | `` | `(ram, 0x44aaf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x44aab9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 157 | `0x44aab9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x44aab9` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x44aab9` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x44aab9` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x44aab9` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x44aab9` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x44aab9` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x44aab9` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x44aab9` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x44aab9` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x44aab9` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x44aab9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x44aab9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x44aab9` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x44aab9` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x44aab9` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x44aab9` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x44aab9` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x44aab9` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x44aab9` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x44aab9` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x44aab9` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x44aab9` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x44aab9` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x44aab9` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x44aab9` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x44aab9` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x44aab9` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x44aab9` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x44aab9` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x44aab9` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x44aab9` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x44aabe` | **INT_ADD** | `(unique, 0x100019ad, 4)` | `(register, 0x0, 4), (const, 0x58c, 4)` | Integer addition |
| 190 | `0x44aabe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 191 | `0x44aabe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100019ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x44aac7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 193 | `0x44aac9` | **CBRANCH** | `` | `(ram, 0x44aaf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x44aacd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 195 | `0x44aacd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x44aacd` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x44aacd` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x44aacd` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x44aacd` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x44aacd` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x44aacd` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x44aacd` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x44aacd` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x44aacd` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x44aacd` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x44aacd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x44aacd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x44aacd` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x44aacd` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x44aacd` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x44aacd` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x44aacd` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x44aacd` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x44aacd` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x44aacd` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x44aacd` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x44aacd` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x44aacd` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x44aacd` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x44aacd` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x44aacd` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x44aacd` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x44aacd` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x44aacd` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x44aacd` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x44aacd` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x44aad2` | **INT_ADD** | `(unique, 0x100019b1, 4)` | `(register, 0x0, 4), (const, 0x58c, 4)` | Integer addition |
| 228 | `0x44aad2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 229 | `0x44aad2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100019b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x44aadb` | **INT_ADD** | `(unique, 0x100019b5, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 231 | `0x44aadb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x44aadb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x23b, 2)` | Integer equality comparison (==) |
| 233 | `0x44aadb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100019b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x44aae1` | **CBRANCH** | `` | `(ram, 0x44aaf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x44aae5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 236 | `0x44aae5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x44aae5` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x44aae5` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x44aae5` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x44aae5` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x44aae5` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x44aae5` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x44aae5` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x44aae5` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x44aae5` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x44aae5` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x44aae5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x44aae5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x44aae5` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x44aae5` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x44aae5` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x44aae5` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x44aae5` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x44aae5` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x44aae5` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x44aae5` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x44aae5` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x44aae5` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x44aae5` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x44aae5` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x44aae5` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x44aae5` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x44aae5` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x44aae5` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x44aae5` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x44aae5` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x44aae5` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x44aaea` | **INT_ADD** | `(unique, 0x100019b9, 4)` | `(register, 0x0, 4), (const, 0x58c, 4)` | Integer addition |
| 269 | `0x44aaea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 270 | `0x44aaea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100019b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x44aaf3` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x44aaf3` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x44aaf3` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1), (ram, 0x8e6940, 1...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x44aaf3` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x44aaf3` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x44aaf3` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x44aaf3` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1), (ram, 0x96c008, 1...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x44aaf3` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1), (ram, 0x96c009, 1...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x44aaf3` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1), (ram, 0x96c00a, 1...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x44aaf3` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4), (ram, 0xb6f844, 4...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x44aaf3` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4), (ram, 0xb6f848, 4...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x44aaf3` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x44aaf3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x44aaf3` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x44aaf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x44aaf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x44aaf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x44aaf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x44aaf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x44aaf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x44aaf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x44aaf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x44aaf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x44aaf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x44aaf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x44aaf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x44aaf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x44aaf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x44aaf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x44aaf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x44aaf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x44aaf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x44aaf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 304 | `0x44aafb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448be0, 8), (register, 0x14, 4), (const, 0x3e8000...` | Direct function call |
| 305 | `0x44aafb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x44aafb` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x44aafb` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x44aafb` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x44aafb` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x44aafb` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x44aafb` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x44aafb` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x44aafb` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x44aafb` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x44aafb` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x44aafb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x44aafb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x44aafb` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x44aafb` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x44aafb` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x44aafb` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x44aafb` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x44aafb` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x44aafb` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x44aafb` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x44aafb` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x44aafb` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x44aafb` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x44aafb` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x44aafb` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x44aafb` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x44aafb` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x44aafb` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x44aafb` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x44aafb` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x44aafb` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x44ab00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 338 | `0x44ab02` | **CBRANCH** | `` | `(ram, 0x44ab0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x44ab09` | **COPY** | `(unique, 0x10001991, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x44ab0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 341 | `0x44ab0f` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (unique, 0x100017f8, 1)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x44ab0f` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (unique, 0x10001991, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x44ab0f` | **COPY** | `(unique, 0x100017f8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x44ab11` | **CBRANCH** | `` | `(ram, 0x44abb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x44ab1b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448d30, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 346 | `0x44ab1b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x44ab1b` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x44ab1b` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x44ab1b` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x44ab1b` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x44ab1b` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x44ab1b` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x44ab1b` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x44ab1b` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x44ab1b` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x44ab1b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x44ab1b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x44ab1b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x44ab1b` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x44ab1b` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x44ab1b` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x44ab1b` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x44ab1b` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x44ab1b` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x44ab1b` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x44ab1b` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x44ab1b` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x44ab1b` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x44ab1b` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x44ab1b` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x44ab1b` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x44ab1b` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x44ab1b` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x44ab1b` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x44ab1b` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x44ab1b` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x44ab1b` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 378 | `0x44ab20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 379 | `0x44ab22` | **CBRANCH** | `` | `(ram, 0x44ab2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x44ab24` | **COPY** | `(unique, 0x10001995, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x44ab2a` | **INT_ADD** | `(unique, 0x100019bd, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer addition |
| 382 | `0x44ab2a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x44ab2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1a7, 2)` | Integer equality comparison (==) |
| 384 | `0x44ab2a` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (unique, 0x10001995, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x44ab2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100019bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x44ab30` | **CBRANCH** | `` | `(ram, 0x44abb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x44ab36` | **INT_ADD** | `(unique, 0x100019c1, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 388 | `0x44ab36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x44ab36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100019c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x44ab39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 391 | `0x44ab3b` | **CBRANCH** | `` | `(ram, 0x44ab42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x44ab3d` | **INT_ADD** | `(unique, 0x100019c9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 393 | `0x44ab3d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100019c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x44ab40` | **BRANCH** | `` | `(ram, 0x44ab45, 1)` | Unconditional jump to target address |
| | | | | | |
| 395 | `0x44ab42` | **INT_ADD** | `(unique, 0x100019c5, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 396 | `0x44ab42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100019c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x44ab45` | **INT_ADD** | `(unique, 0x100019cd, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 398 | `0x44ab45` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 399 | `0x44ab45` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x44ab45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100019cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x44ab48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 402 | `0x44ab4a` | **FLOAT_SUB** | `(unique, 0x10000542, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 403 | `0x44ab50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 404 | `0x44ab50` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x44ab53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 406 | `0x44ab53` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 407 | `0x44ab5a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000542, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 408 | `0x44ab6b` | **CBRANCH** | `` | `(ram, 0x44abb6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x44ab6d` | **INT_ADD** | `(unique, 0x100019d1, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 410 | `0x44ab6d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 411 | `0x44ab6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100019d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x44ab70` | **FLOAT_ADD** | `(unique, 0x10000552, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 413 | `0x44ab7c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x10000552, 4)` | Floating-point less-than |
| | | | | | |
| 414 | `0x44ab7f` | **CBRANCH** | `` | `(ram, 0x44abb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x44ab81` | **INT_ADD** | `(unique, 0x100019d5, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 416 | `0x44ab81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 417 | `0x44ab81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100019d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x44ab84` | **FLOAT_SUB** | `(unique, 0x10000566, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 419 | `0x44ab8a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000566, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 420 | `0x44ab93` | **CBRANCH** | `` | `(ram, 0x44abb6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 421 | `0x44ab95` | **INT_ADD** | `(unique, 0x100019d9, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 422 | `0x44ab95` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 423 | `0x44ab95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100019d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x44ab98` | **FLOAT_ADD** | `(unique, 0x10000576, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 425 | `0x44aba4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x10000576, 4)` | Floating-point less-than |
| | | | | | |
| 426 | `0x44aba7` | **CBRANCH** | `` | `(ram, 0x44abb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0x44aba9` | **COPY** | `(ram, 0x96bfe4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 428 | `0x44abb0` | **COPY** | `(unique, 0x1000198d, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x44abb6` | **INT_ADD** | `(unique, 0x100019dd, 4)` | `(register, 0x4, 4), (const, 0x4e, 4)` | Integer addition |
| 430 | `0x44abb6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 431 | `0x44abb6` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x44abb6` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1), (ram, 0x8e6940, 1...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x44abb6` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x44abb6` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x44abb6` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x44abb6` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1), (ram, 0x96c008, 1...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x44abb6` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1), (ram, 0x96c009, 1...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x44abb6` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1), (ram, 0x96c00a, 1...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x44abb6` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4), (ram, 0xb6f844, 4...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x44abb6` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4), (ram, 0xb6f848, 4...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x44abb6` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x44abb6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x44abb6` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x44abb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x44abb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x44abb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x44abb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x44abb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x44abb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x44abb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x44abb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x44abb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x44abb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x44abb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x44abb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x44abb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x44abb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x44abb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x44abb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x44abb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x44abb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x44abb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x44abb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100019dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x44abb9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 465 | `0x44abb9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 466 | `0x44abbc` | **CBRANCH** | `` | `(ram, 0x44abc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x44abbe` | **INT_ADD** | `(unique, 0x100019e1, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 468 | `0x44abbe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 469 | `0x44abbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100019e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x44abc1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 471 | `0x44abc3` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x44abc9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 473 | `0x44abc9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 474 | `0x44abcc` | **CBRANCH** | `` | `(ram, 0x44abf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 475 | `0x44abce` | **INT_ADD** | `(unique, 0x100019e5, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 476 | `0x44abce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 477 | `0x44abce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100019e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x44abd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 479 | `0x44abd4` | **CBRANCH** | `` | `(ram, 0x44abe6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x44abd6` | **INT_ADD** | `(unique, 0x100019e9, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 481 | `0x44abd6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 482 | `0x44abd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100019e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x44abe1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3ecccccd, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 484 | `0x44abe4` | **CBRANCH** | `` | `(ram, 0x44abeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 485 | `0x44abe6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 486 | `0x44abe9` | **CBRANCH** | `` | `(ram, 0x44abf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 487 | `0x44abeb` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xbf, 1)` | Bitwise AND |
| | | | | | |
| 488 | `0x44abee` | **BRANCH** | `` | `(ram, 0x44abf3, 1)` | Unconditional jump to target address |
| | | | | | |
| 489 | `0x44abf0` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise OR |
| | | | | | |
| 490 | `0x44abf3` | **INT_ADD** | `(unique, 0x100019ed, 4)` | `(register, 0x4, 4), (const, 0x4e, 4)` | Integer addition |
| 491 | `0x44abf3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 492 | `0x44abf3` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x44abf3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x44abf3` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x44abf3` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x44abf3` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x44abf3` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x44abf3` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x44abf3` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x44abf3` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x44abf3` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x44abf3` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x44abf3` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x44abf3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x44abf3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x44abf3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100019ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x44abf6` | **INT_ADD** | `(unique, 0x100019f1, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 508 | `0x44abf6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 509 | `0x44abf6` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x44abf6` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x44abf6` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x44abf6` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x44abf6` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x44abf6` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x44abf6` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x44abf6` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x44abf6` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x44abf6` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x44abf6` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x44abf6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x44abf6` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x44abf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100019f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x44ac0f` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 524 | `0x44ac16` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 525 | `0x44ac20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 526 | `0x44ac20` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x44ac20` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x44ac20` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x44ac20` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x44ac20` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x44ac20` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x44ac20` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x44ac20` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x44ac20` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x44ac20` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x44ac20` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x44ac20` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x44ac20` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x44ac20` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x44ac20` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x44ac20` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x44ac20` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x44ac20` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x44ac20` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x44ac20` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x44ac20` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x44ac20` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x44ac20` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x44ac20` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x44ac20` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x44ac20` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x44ac20` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x44ac20` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x44ac20` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x44ac20` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 556 | `0x44ac25` | **INT_ADD** | `(unique, 0x10001d13, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 557 | `0x44ac25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 558 | `0x44ac25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001d13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x44ac28` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x446d8000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 560 | `0x44ac36` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 561 | `0x44ac3c` | **INT_ADD** | `(unique, 0x10001d17, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 562 | `0x44ac3c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 563 | `0x44ac3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001d17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x44ac49` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 565 | `0x44ac55` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96c008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 566 | `0x44ac57` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 567 | `0x44ac5f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x44a830, 8)` | Direct function call |
| 568 | `0x44ac5f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x44ac5f` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x44ac5f` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x44ac5f` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x44ac5f` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x44ac5f` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x44ac5f` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x44ac5f` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x44ac5f` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x44ac5f` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x44ac5f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x44ac5f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x44ac5f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x44ac5f` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x44ac5f` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x44ac5f` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x44ac5f` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x44ac5f` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x44ac5f` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x44ac5f` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x44ac5f` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x44ac5f` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x44ac5f` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x44ac5f` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x44ac5f` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x44ac5f` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1c0b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 594 | `0x44ac64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 595 | `0x44ac67` | **CBRANCH** | `` | `(ram, 0x44ad50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 596 | `0x44ac6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 597 | `0x44ac6f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x44ac6f` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x44ac6f` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x44ac6f` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x44ac6f` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x44ac6f` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x44ac6f` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x44ac6f` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x44ac6f` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x44ac6f` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x44ac6f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x44ac6f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x44ac6f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x44ac6f` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x44ac6f` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x44ac6f` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x44ac6f` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x44ac6f` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x44ac6f` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x44ac6f` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x44ac6f` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x44ac6f` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x44ac6f` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x44ac6f` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x44ac6f` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x44ac6f` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 623 | `0x44ac75` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4479a0, 8), (register, 0x0, 4)` | Direct function call |
| 624 | `0x44ac75` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x44ac75` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x44ac75` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x44ac75` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x44ac75` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x44ac75` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x44ac75` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x44ac75` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x44ac75` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x44ac75` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x44ac75` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x44ac75` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x44ac75` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x44ac75` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x44ac75` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x44ac75` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x44ac75` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x44ac75` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x44ac75` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x44ac75` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x44ac75` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x44ac75` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x44ac75` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x44ac75` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x44ac75` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x44ac75` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1c24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 650 | `0x44ac7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 651 | `0x44ac7f` | **CBRANCH** | `` | `(ram, 0x44ace4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 652 | `0x44ac81` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 653 | `0x44ac8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 654 | `0x44ac8e` | **PTRSUB** | `(unique, 0x1000182a, 4)` | `(const, 0x0, 4), (const, 0xb7ce50, 4)` | Pointer subtraction or struct field offset access |
| 655 | `0x44ac8e` | **INT_MULT** | `(unique, 0x1000184e, 4)` | `(register, 0x8, 4), (const, 0x64, 4)` | Integer multiplication |
| 656 | `0x44ac8e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000182a, 4), (unique, 0x1000184e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 657 | `0x44ac95` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10001d4d, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 658 | `0x44ac95` | **CBRANCH** | `` | `(ram, 0x44acc0, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 659 | `0x44ac95` | **CAST** | `(unique, 0x10001d4d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 660 | `0x44ac9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96c009, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 661 | `0x44ac9e` | **CBRANCH** | `` | `(ram, 0x44acc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 662 | `0x44acae` | **CALL** | `` | `(ram, 0x447b80, 8), (unique, 0x1000180e, 4), (const, 0xff...` | Direct function call |
| 663 | `0x44acae` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x44acae` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x44acae` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x44acae` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x44acae` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x44acae` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x44acae` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x44acae` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x44acae` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x44acae` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x44acae` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x44acae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x44acae` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x44acae` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x44acae` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x44acae` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x44acae` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x44acae` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x44acae` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x44acae` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x44acae` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x44acae` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x44acae` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x44acae` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x44acae` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x44acae` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1c69, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x44acae` | **PTRSUB** | `(unique, 0x1000180e, 4)` | `(const, 0x0, 4), (const, 0x859a58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 690 | `0x44acbc` | **COPY** | `(stack, 0xfffffffffffffdfc, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 691 | `0x44acbe` | **BRANCH** | `` | `(ram, 0x44ad1f, 1)` | Unconditional jump to target address |
| | | | | | |
| 692 | `0x44acc1` | **INT_ADD** | `(unique, 0x10001d55, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 693 | `0x44acc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 694 | `0x44acc1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d58, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x44acc1` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1d58, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x44acc1` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1d58, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x44acc1` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1d58, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x44acc1` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1d58, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x44acc1` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1d58, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x44acc1` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1d58, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x44acc1` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1d58, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x44acc1` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1d58, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x44acc1` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1d58, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x44acc1` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1d58, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x44acc1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d58, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x44acc1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d58, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x44acc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001d55, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x44acc5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 709 | `0x44acc5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x44acc5` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x44acc5` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x44acc5` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x44acc5` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x44acc5` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x44acc5` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x44acc5` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x44acc5` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x44acc5` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x44acc5` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x44acc5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x44acc5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x44acc5` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x44acc5` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x44acc5` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x44acc5` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x44acc5` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x44acc5` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x44acc5` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x44acc5` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x44acc5` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x44acc5` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x44acc5` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x44acc5` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x44acc5` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1d5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 735 | `0x44acca` | **INT_ADD** | `(unique, 0x10001d59, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 736 | `0x44acca` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 737 | `0x44acca` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 738 | `0x44acca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 739 | `0x44acca` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d61, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x44acca` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1d61, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x44acca` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1d61, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x44acca` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1d61, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x44acca` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1d61, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x44acca` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1d61, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x44acca` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1d61, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x44acca` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1d61, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x44acca` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1d61, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x44acca` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1d61, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x44acca` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1d61, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x44acca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d61, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x44acca` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d61, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x44acca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001d59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 753 | `0x44acd4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 754 | `0x44acd4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x44acd4` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x44acd4` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x44acd4` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x44acd4` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x44acd4` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x44acd4` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x44acd4` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x44acd4` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x44acd4` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x44acd4` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x44acd4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x44acd4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x44acd4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x44acd4` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x44acd4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x44acd4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x44acd4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x44acd4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x44acd4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x44acd4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x44acd4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x44acd4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x44acd4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x44acd4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x44acd4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 780 | `0x44acdc` | **INT_ADD** | `(unique, 0x10001d5d, 4)` | `(register, 0x0, 4), (const, 0x4b0, 4)` | Integer addition |
| 781 | `0x44acdc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 782 | `0x44acdc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x44acdc` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x44acdc` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x44acdc` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x44acdc` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x44acdc` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x44acdc` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x44acdc` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x44acdc` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x44acdc` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x44acdc` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x44acdc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x44acdc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x44acdc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001d5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 796 | `0x44ace2` | **BRANCH** | `` | `(ram, 0x44ad2d, 1)` | Unconditional jump to target address |

---

[Next part →](pcode_2.md)