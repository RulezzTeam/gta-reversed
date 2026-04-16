_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0049c490`

> **Function:** `FUN_0049c490` | **Entry:** `0x49c490` | **Total ops:** 920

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
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0050bab0` | `0x50bab0` | — | [method.md](../FUN_0050bab0_0x50bab0/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0069f370` | `0x69f370` | — | [method.md](../FUN_0069f370_0x69f370/method.md) | No |
| `FUN_00588be0` | `0x588be0` | — | [method.md](../FUN_00588be0_0x588be0/method.md) | No |
| `FUN_0069e5f0` | `0x69e5f0` | — | [method.md](../FUN_0069e5f0_0x69e5f0/method.md) | No |
| `FUN_0049c300` | `0x49c300` | — | [method.md](../FUN_0049c300_0x49c300/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_006d2a10` | `0x6d2a10` | — | [method.md](../FUN_006d2a10_0x6d2a10/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `thunk_FUN_0156acc0` | `0x49c3b0` | — | [method.md](../thunk_FUN_0156acc0_0x49c3b0/method.md) | No |
| `FUN_0050bec0` | `0x50bec0` | — | [method.md](../FUN_0050bec0_0x50bec0/method.md) | No |
| `FUN_0050c7c0` | `0x50c7c0` | — | [method.md](../FUN_0050c7c0_0x50c7c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| bool | bool | — |
| uint | uint | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49c49b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa9a888, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x49c49d` | **CBRANCH** | `` | `(ram, 0x49c8e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x49c4a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x49c4aa` | **CBRANCH** | `` | `(ram, 0x49c8e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x49c4b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5 | `0x49c4b5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x49c4b5` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x49c4b5` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x49c4b5` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x49c4b5` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x49c4b5` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x49c4b5` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x49c4b5` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x49c4b5` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x49c4b5` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x49c4b5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x49c4b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x49c4b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x49c4b5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x49c4ba` | **INT_ZEXT** | `(register, 0x18, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 20 | `0x49c4c1` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 21 | `0x49c4ce` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(register, 0x0, 4), (const, 0x58c, 4)` | Integer addition |
| 22 | `0x49c4ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x49c4ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x49c4dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa9a898, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x49c4df` | **CBRANCH** | `` | `(ram, 0x49c76d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x49c4e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa9a898, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x49c4e6` | **CBRANCH** | `` | `(ram, 0x49c647, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x49c4ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa9a898, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x49c4ed` | **CBRANCH** | `` | `(ram, 0x49c8dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x49c505` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 31 | `0x49c505` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x49c505` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x49c505` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x49c505` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x49c505` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x49c505` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x49c505` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x49c505` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x49c505` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x49c505` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x49c505` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x49c510` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xa9a894, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 43 | `0x49c51e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x12c, 4)` | Signed integer less-than (<) |
| 44 | `0x49c51e` | **CBRANCH** | `` | `(ram, 0x49c8dd, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x49c529` | **COPY** | `(ram, 0xb7cb64, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x49c533` | **CALL** | `` | `(ram, 0x50bab0, 8)` | Direct function call |
| 47 | `0x49c533` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x49c533` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x49c533` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x49c533` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x49c533` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x49c533` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(register, 0x4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x49c533` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x49c533` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x49c533` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x49c533` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x49c533` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x49c53d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa9a891, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x49c53f` | **CBRANCH** | `` | `(ram, 0x49c633, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x49c54a` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(ram, 0xa9a88c, 4), (const, 0x40, 4)` | Integer addition |
| 61 | `0x49c54a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x49c54a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x49c54d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x49c54f` | **CBRANCH** | `` | `(ram, 0x49c633, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x49c555` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(ram, 0xa9a88c, 4), (const, 0x40, 4)` | Integer addition |
| 66 | `0x49c555` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 67 | `0x49c555` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x49c555` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x49c555` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x49c555` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x49c555` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x49c555` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x49c555` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x49c555` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x49c555` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x49c555` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x49c555` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x49c555` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x49c55e` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 80 | `0x49c56e` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x91, 4), (const, 0x3f800000, 4)` | Direct function call |
| 81 | `0x49c56e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x49c56e` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x49c56e` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x49c56e` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x49c56e` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x49c56e` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x49c56e` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x49c56e` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x49c56e` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(register, 0x0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x49c56e` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x49c56e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x49c581` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa9a8a0, 4), (ram, 0xa9a89c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x49c583` | **CBRANCH** | `` | `(ram, 0x49c58c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x49c585` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x2710, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x49c58a` | **BRANCH** | `` | `(ram, 0x49c595, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x49c592` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(ram, 0xa9a88c, 4), (const, 0x3c, 4)` | Integer addition |
| 97 | `0x49c592` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x49c592` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x49c595` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 100 | `0x49c595` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x49c595` | **PTRSUB** | `(unique, 0x10000251, 4)` | `(const, 0x0, 4), (const, 0xb7ce50, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x49c595` | **INT_MULT** | `(unique, 0x10000261, 4)` | `(register, 0x18, 4), (const, 0x64, 4)` | Integer multiplication |
| 103 | `0x49c595` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000251, 4), (unique, 0x10000261, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x49c5a0` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 105 | `0x49c5a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 106 | `0x49c5a3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x49c5a3` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x49c5a3` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x49c5a3` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x49c5a3` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x49c5a3` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x49c5a3` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x49c5a3` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x49c5a3` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x49c5a3` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x49c5a3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x49c5a3` | **PTRSUB** | `(unique, 0x10000255, 4)` | `(const, 0x0, 4), (const, 0xb7ce50, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x49c5a3` | **INT_MULT** | `(unique, 0x10000269, 4)` | `(register, 0x18, 4), (const, 0x64, 4)` | Integer multiplication |
| 119 | `0x49c5a3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000255, 4), (unique, 0x10000269, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x49c5b0` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x2b, 4), (const, 0x0, 4), (c...` | Direct function call |
| 121 | `0x49c5b0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x49c5b0` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x49c5b0` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x49c5b0` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x49c5b0` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x49c5b0` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x49c5b0` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x49c5b0` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x49c5b0` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x49c5b0` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x49c5b0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x49c5bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000024d, 4)` | Direct function call |
| 133 | `0x49c5bf` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x49c5bf` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x49c5bf` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x49c5bf` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x49c5bf` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x49c5bf` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x49c5bf` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x49c5bf` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x49c5bf` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x49c5bf` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x49c5bf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x49c5bf` | **PTRSUB** | `(unique, 0x1000024d, 4)` | `(const, 0x0, 4), (const, 0x85a57c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 145 | `0x49c5c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x49c5c6` | **CBRANCH** | `` | `(ram, 0x49c5d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x49c5d0` | **CALL** | `` | `(ram, 0x69f370, 8), (register, 0x0, 4), (const, 0x1388, 4...` | Direct function call |
| 148 | `0x49c5d0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x49c5d0` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x49c5d0` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x49c5d0` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x49c5d0` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x49c5d0` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x49c5d0` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x49c5d0` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x49c5d0` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x49c5d0` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x49c5d0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x49c5d8` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x49c5d8` | **MULTIEQUAL** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (ram, 0xa9a888, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x49c5d8` | **MULTIEQUAL** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (ram, 0xa9a88c, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x49c5d8` | **MULTIEQUAL** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (ram, 0xa9a890, 1)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x49c5d8` | **MULTIEQUAL** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (ram, 0xa9a891, 1)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x49c5d8` | **MULTIEQUAL** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (ram, 0xa9a894, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x49c5d8` | **MULTIEQUAL** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (ram, 0xa9a898, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x49c5d8` | **MULTIEQUAL** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x49c5d8` | **MULTIEQUAL** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (ram, 0xa9a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x49c5d8` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x49c5d8` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x49c5de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa9a8a0, 4), (ram, 0xa9a89c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x49c5e4` | **CBRANCH** | `` | `(ram, 0x49c605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x49c5f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000249, 4)` | Direct function call |
| 173 | `0x49c5f0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x49c5f0` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x49c5f0` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x49c5f0` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x49c5f0` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x49c5f0` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x49c5f0` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x49c5f0` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x49c5f0` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x49c5f0` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x49c5f0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x49c5f0` | **COPY** | `(unique, 0x10000249, 4)` | `(const, 0x85a574, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x49c5f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x49c5f7` | **CBRANCH** | `` | `(ram, 0x49c605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x49c5fd` | **CALL** | `` | `(ram, 0x588be0, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 188 | `0x49c5fd` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x49c5fd` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x49c5fd` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x49c5fd` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x49c5fd` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x49c5fd` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x49c5fd` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x49c5fd` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x49c5fd` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x49c5fd` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x49c5fd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x49c605` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x49c605` | **MULTIEQUAL** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (ram, 0xa9a888, 4), (ram, 0xa9a888, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x49c605` | **MULTIEQUAL** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (ram, 0xa9a88c, 4), (ram, 0xa9a88c, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x49c605` | **MULTIEQUAL** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (ram, 0xa9a890, 1), (ram, 0xa9a890, 1)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x49c605` | **MULTIEQUAL** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (ram, 0xa9a891, 1), (ram, 0xa9a891, 1)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x49c605` | **MULTIEQUAL** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (ram, 0xa9a894, 4), (ram, 0xa9a894, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x49c605` | **MULTIEQUAL** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (ram, 0xa9a898, 4), (ram, 0xa9a898, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x49c605` | **MULTIEQUAL** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x49c605` | **MULTIEQUAL** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (ram, 0xa9a8a0, 4), (ram, 0xa9a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x49c605` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x49c605` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x49c60f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000245, 4)` | Direct function call |
| 211 | `0x49c60f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x49c60f` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x49c60f` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x49c60f` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x49c60f` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x49c60f` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x49c60f` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x49c60f` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x49c60f` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x49c60f` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x49c60f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x49c60f` | **COPY** | `(unique, 0x10000245, 4)` | `(const, 0x85a56c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x49c614` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 224 | `0x49c616` | **CBRANCH** | `` | `(ram, 0x49c633, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x49c62b` | **CALL** | `` | `(ram, 0x69e5f0, 8), (register, 0x0, 4), (const, 0x1770, 4...` | Direct function call |
| 226 | `0x49c62b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x49c62b` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x49c62b` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x49c62b` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x49c62b` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x49c62b` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x49c62b` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x49c62b` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x49c62b` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x49c62b` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x49c62b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 237 | `0x49c633` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x49c633` | **MULTIEQUAL** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (ram, 0xa9a888, 4), (ram, 0xa9a888, 4...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x49c633` | **MULTIEQUAL** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (ram, 0xa9a890, 1), (ram, 0xa9a890, 1...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x49c633` | **MULTIEQUAL** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (ram, 0xa9a891, 1), (ram, 0xa9a891, 1...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x49c633` | **MULTIEQUAL** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (ram, 0xa9a894, 4), (ram, 0xa9a894, 4...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x49c633` | **MULTIEQUAL** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x49c633` | **MULTIEQUAL** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (ram, 0xa9a8a0, 4), (ram, 0xa9a8a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x49c633` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x49c633` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 246 | `0x49c636` | **COPY** | `(ram, 0xa9a898, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x49c63c` | **COPY** | `(ram, 0xa9a88c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x49c646` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 249 | `0x49c646` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 250 | `0x49c646` | **COPY** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4)` | Direct copy/assignment of a value |
| 251 | `0x49c646` | **COPY** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4)` | Direct copy/assignment of a value |
| 252 | `0x49c646` | **COPY** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1)` | Direct copy/assignment of a value |
| 253 | `0x49c646` | **COPY** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1)` | Direct copy/assignment of a value |
| 254 | `0x49c646` | **COPY** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4)` | Direct copy/assignment of a value |
| 255 | `0x49c646` | **COPY** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4)` | Direct copy/assignment of a value |
| 256 | `0x49c646` | **COPY** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4)` | Direct copy/assignment of a value |
| 257 | `0x49c646` | **COPY** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4)` | Direct copy/assignment of a value |
| 258 | `0x49c646` | **COPY** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4)` | Direct copy/assignment of a value |
| 259 | `0x49c646` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x49c64d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa9a88c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 261 | `0x49c64f` | **CBRANCH** | `` | `(ram, 0x49c65f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x49c654` | **COPY** | `(ram, 0xa9a898, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x49c65e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 264 | `0x49c65e` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 265 | `0x49c65e` | **COPY** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4)` | Direct copy/assignment of a value |
| 266 | `0x49c65e` | **COPY** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4)` | Direct copy/assignment of a value |
| 267 | `0x49c65e` | **COPY** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1)` | Direct copy/assignment of a value |
| 268 | `0x49c65e` | **COPY** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1)` | Direct copy/assignment of a value |
| 269 | `0x49c65e` | **COPY** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4)` | Direct copy/assignment of a value |
| 270 | `0x49c65e` | **COPY** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4)` | Direct copy/assignment of a value |
| 271 | `0x49c65e` | **COPY** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4)` | Direct copy/assignment of a value |
| 272 | `0x49c65e` | **COPY** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4)` | Direct copy/assignment of a value |
| 273 | `0x49c65e` | **COPY** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4)` | Direct copy/assignment of a value |
| 274 | `0x49c65e` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x49c65f` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(unique, 0x17200, 4), (const, 0xb9, 4)` | Integer addition |
| 276 | `0x49c65f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 277 | `0x49c65f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x49c667` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 279 | `0x49c669` | **CBRANCH** | `` | `(ram, 0x49c674, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x49c672` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0xa9a894, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 281 | `0x49c672` | **CBRANCH** | `` | `(ram, 0x49c6d3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x49c674` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000259, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 283 | `0x49c674` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 284 | `0x49c674` | **PTRSUB** | `(unique, 0x10000259, 4)` | `(const, 0x0, 4), (const, 0xb7ce74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 285 | `0x49c67a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 286 | `0x49c680` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(register, 0x0, 4), (const, 0x46c, 4)` | Integer addition |
| 287 | `0x49c680` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 288 | `0x49c680` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x49c68b` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 290 | `0x49c68b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 291 | `0x49c691` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 292 | `0x49c691` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x49c691` | **BOOL_OR** | `(register, 0xc, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | Boolean OR |
| 294 | `0x49c691` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x49c694` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 296 | `0x49c697` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| | | | | | |
| 297 | `0x49c69a` | **CBRANCH** | `` | `(ram, 0x49c6aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x49c69c` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(unique, 0x17200, 4), (const, 0x42b, 4)` | Integer addition |
| 299 | `0x49c69c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 300 | `0x49c69c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 301 | `0x49c69c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 302 | `0x49c69c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x49c6a3` | **CBRANCH** | `` | `(ram, 0x49c6aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x49c6a5` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 305 | `0x49c6a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x49c6a5` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 307 | `0x49c6a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 308 | `0x49c6a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x49c6a8` | **CBRANCH** | `` | `(ram, 0x49c6ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x49c6aa` | **COPY** | `(unique, 0x10000232, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x49c6ac` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 312 | `0x49c6ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x49c6ac` | **MULTIEQUAL** | `(unique, 0x10000230, 1)` | `(register, 0xc, 1), (unique, 0x10000232, 1)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x49c6ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x49c6af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 316 | `0x49c6b1` | **CBRANCH** | `` | `(ram, 0x49c6b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x49c6b3` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 318 | `0x49c6b6` | **BRANCH** | `` | `(ram, 0x49c6bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 319 | `0x49c6b8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 320 | `0x49c6bb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 321 | `0x49c6bf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49c300, 8), (register, 0x0, 4)` | Direct function call |
| 322 | `0x49c6bf` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x49c6bf` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x49c6bf` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x49c6bf` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x49c6bf` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x49c6bf` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x49c6bf` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x49c6bf` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x49c6bf` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x49c6bf` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x49c6bf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x49c6c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 334 | `0x49c6c6` | **CBRANCH** | `` | `(ram, 0x49c6cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x49c6c8` | **COPY** | `(ram, 0xa9a891, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x49c6cf` | **MULTIEQUAL** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (ram, 0xa9a891, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 337 | `0x49c6d1` | **CBRANCH** | `` | `(ram, 0x49c6e1, 1), (unique, 0x10000278, 1)` | Conditional branch based on boolean condition |
| 338 | `0x49c6d1` | **BOOL_NEGATE** | `(unique, 0x10000278, 1)` | `(unique, 0x10000230, 1)` | Boolean NOT (logical negation) |
| 339 | `0x49c6d1` | **COPY** | `(unique, 0x10000297, 4)` | `(ram, 0xa9a894, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x49c6d3` | **COPY** | `(ram, 0xa9a898, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 341 | `0x49c6d3` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x49c6d3` | **MULTIEQUAL** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (ram, 0xa9a888, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x49c6d3` | **MULTIEQUAL** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (ram, 0xa9a88c, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x49c6d3` | **MULTIEQUAL** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (ram, 0xa9a890, 1)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x49c6d3` | **MULTIEQUAL** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (ram, 0xa9a891, 1)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x49c6d3` | **MULTIEQUAL** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (ram, 0xa9a894, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x49c6d3` | **MULTIEQUAL** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x49c6d3` | **MULTIEQUAL** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (ram, 0xa9a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x49c6d3` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x49c6d3` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 351 | `0x49c6dd` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x49c6df` | **BRANCH** | `` | `(ram, 0x49c6e7, 1)` | Unconditional jump to target address |
| 353 | `0x49c6df` | **COPY** | `(unique, 0x10000293, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x49c6e7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000293, 4), (unique, 0x10000297, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x49c6e7` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x49c6e7` | **MULTIEQUAL** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (ram, 0xa9a888, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x49c6e7` | **MULTIEQUAL** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (ram, 0xa9a88c, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x49c6e7` | **MULTIEQUAL** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (ram, 0xa9a890, 1)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x49c6e7` | **MULTIEQUAL** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (ram, 0xa9a891, 1)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x49c6e7` | **MULTIEQUAL** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (ram, 0xa9a894, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x49c6e7` | **MULTIEQUAL** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (ram, 0xa9a898, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x49c6e7` | **MULTIEQUAL** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x49c6e7` | **MULTIEQUAL** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (ram, 0xa9a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x49c6e7` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x49c6e7` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 366 | `0x49c6fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 367 | `0x49c6fb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x49c6fb` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x49c6fb` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x49c6fb` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x49c6fb` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x49c6fb` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x49c6fb` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x49c6fb` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x49c6fb` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x49c6fb` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x49c6fb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 378 | `0x49c700` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 379 | `0x49c70e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3e8, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 380 | `0x49c70e` | **CBRANCH** | `` | `(ram, 0x49c8dd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x49c71a` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x1c, 4), (const, 0x3e9, 4)` | Signed integer less-than (<) |
| 382 | `0x49c71a` | **CBRANCH** | `` | `(ram, 0x49c8dd, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x49c724` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 384 | `0x49c724` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x49c724` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x49c724` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x49c724` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x49c724` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x49c724` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(register, 0x1c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x49c724` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x49c724` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x49c724` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x49c724` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x49c724` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 395 | `0x49c72c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 396 | `0x49c72e` | **CBRANCH** | `` | `(ram, 0x49c8dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x49c738` | **CALL** | `` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 398 | `0x49c738` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x49c738` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x49c738` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x49c738` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x49c738` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x49c738` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x49c738` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x49c738` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x49c738` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x49c738` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x49c738` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 409 | `0x49c742` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d2a10, 8)` | Direct function call |
| 410 | `0x49c742` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x49c742` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x49c742` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x49c742` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x49c742` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x49c742` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x49c742` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x49c742` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x49c742` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x49c742` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x49c742` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 421 | `0x49c747` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 422 | `0x49c749` | **CBRANCH** | `` | `(ram, 0x49c8dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x49c760` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x25, 4), (const, 0x0, 4), (c...` | Direct function call |
| 424 | `0x49c760` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x49c760` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x49c760` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x49c760` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x49c760` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x49c760` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x49c760` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x49c760` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x49c760` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x49c760` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x49c760` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 435 | `0x49c76c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 436 | `0x49c76c` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 437 | `0x49c76c` | **COPY** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4)` | Direct copy/assignment of a value |
| 438 | `0x49c76c` | **COPY** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4)` | Direct copy/assignment of a value |
| 439 | `0x49c76c` | **COPY** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1)` | Direct copy/assignment of a value |
| 440 | `0x49c76c` | **COPY** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1)` | Direct copy/assignment of a value |
| 441 | `0x49c76c` | **COPY** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4)` | Direct copy/assignment of a value |
| 442 | `0x49c76c` | **COPY** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4)` | Direct copy/assignment of a value |
| 443 | `0x49c76c` | **COPY** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4)` | Direct copy/assignment of a value |
| 444 | `0x49c76c` | **COPY** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4)` | Direct copy/assignment of a value |
| 445 | `0x49c76c` | **COPY** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4)` | Direct copy/assignment of a value |
| 446 | `0x49c76c` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 447 | `0x49c772` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa9a890, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 448 | `0x49c774` | **CBRANCH** | `` | `(ram, 0x49c8dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x49c77a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000025d, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 450 | `0x49c77a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 451 | `0x49c77a` | **PTRSUB** | `(unique, 0x1000025d, 4)` | `(const, 0x0, 4), (const, 0xb7ce74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 452 | `0x49c780` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 453 | `0x49c782` | **CBRANCH** | `` | `(ram, 0x49c8dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x49c788` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(register, 0x0, 4), (const, 0x46c, 4)` | Integer addition |
| 455 | `0x49c788` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 456 | `0x49c788` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x49c78e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 458 | `0x49c78e` | **INT_AND** | `(unique, 0x100001b0, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 459 | `0x49c791` | **CBRANCH** | `` | `(ram, 0x49c8dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x49c797` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 461 | `0x49c799` | **CBRANCH** | `` | `(ram, 0x49c8dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x49c7a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 463 | `0x49c7a1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x49c7a1` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x49c7a1` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x49c7a1` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x49c7a1` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x49c7a1` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x49c7a1` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x49c7a1` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x49c7a1` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x49c7a1` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x49c7a1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x49c7a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x49c7a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x49c7a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x49c7a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 478 | `0x49c7a9` | **CBRANCH** | `` | `(ram, 0x49c8dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x49c7af` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 480 | `0x49c7af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 481 | `0x49c7af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| 482 | `0x49c7af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x49c7b5` | **CBRANCH** | `` | `(ram, 0x49c8dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 484 | `0x49c7bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 485 | `0x49c7bd` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x49c7bd` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x49c7bd` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x49c7bd` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x49c7bd` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x49c7bd` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x49c7bd` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x49c7bd` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x49c7bd` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x49c7bd` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x49c7bd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x49c7bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x49c7bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x49c7bd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 499 | `0x49c7c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 500 | `0x49c7c5` | **CBRANCH** | `` | `(ram, 0x49c8dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x49c7cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 502 | `0x49c7cd` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x49c7cd` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x49c7cd` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x49c7cd` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x49c7cd` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x49c7cd` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x49c7cd` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x49c7cd` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x49c7cd` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x49c7cd` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x49c7cd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x49c7cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x49c7cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x49c7cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 516 | `0x49c7d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 517 | `0x49c7d5` | **CBRANCH** | `` | `(ram, 0x49c8dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x49c7db` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(unique, 0x17200, 4), (const, 0xb9, 4)` | Integer addition |
| 519 | `0x49c7db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 520 | `0x49c7db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x49c7e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 522 | `0x49c7e3` | **CBRANCH** | `` | `(ram, 0x49c8dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x49c7ec` | **CALL** | `(unique, 0x100002b3, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 524 | `0x49c7ec` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x49c7ec` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x49c7ec` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x49c7ec` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x49c7ec` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x49c7ec` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x49c7ec` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x49c7ec` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x49c7ec` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x49c7ec` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x49c7ec` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x49c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x49c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x49c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x49c7ec` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002b3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x49c7f1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42480000, 4)` | P-code operation |
| 540 | `0x49c7f1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 541 | `0x49c7f7` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 542 | `0x49c7f7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 543 | `0x49c802` | **CBRANCH** | `` | `(ram, 0x49c8dd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 544 | `0x49c80e` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 545 | `0x49c80e` | **COPY** | `(unique, 0x1000028f, 4)` | `(ram, 0xa9a888, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 546 | `0x49c810` | **INT_ADD** | `(unique, 0x100002bd, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 547 | `0x49c810` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 548 | `0x49c810` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x49c810` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000028f, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x49c810` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x49c810` | **MULTIEQUAL** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (ram, 0xa9a888, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x49c810` | **MULTIEQUAL** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (ram, 0xa9a88c, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x49c810` | **MULTIEQUAL** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (ram, 0xa9a890, 1)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x49c810` | **MULTIEQUAL** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (ram, 0xa9a891, 1)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x49c810` | **MULTIEQUAL** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (ram, 0xa9a894, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x49c810` | **MULTIEQUAL** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (ram, 0xa9a898, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x49c810` | **MULTIEQUAL** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x49c810` | **MULTIEQUAL** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (ram, 0xa9a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x49c810` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x49c810` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x49c810` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x49c810` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x49c810` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x49c810` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x49c813` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 566 | `0x49c813` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 567 | `0x49c813` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 568 | `0x49c813` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x49c817` | **CBRANCH** | `` | `(ram, 0x49c8d0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 570 | `0x49c817` | **COPY** | `(unique, 0x10000283, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 571 | `0x49c820` | **CALL** | `` | `(ram, 0x49c3b0, 8), (register, 0x14, 4)` | Direct function call |
| 572 | `0x49c820` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x49c820` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x49c820` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x49c820` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x49c820` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x49c820` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x49c820` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x49c820` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x49c820` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x49c820` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x49c820` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x49c820` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x49c820` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x49c820` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 586 | `0x49c827` | **INT_ADD** | `(unique, 0x100002c5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 587 | `0x49c827` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 588 | `0x49c827` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x49c82a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 590 | `0x49c82c` | **CBRANCH** | `` | `(ram, 0x49c833, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 591 | `0x49c82e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 592 | `0x49c831` | **BRANCH** | `` | `(ram, 0x49c836, 1)` | Unconditional jump to target address |
| | | | | | |
| 593 | `0x49c833` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 594 | `0x49c836` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 595 | `0x49c837` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49c300, 8), (register, 0x0, 4)` | Direct function call |
| 596 | `0x49c837` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x49c837` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x49c837` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x49c837` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x49c837` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x49c837` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x49c837` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x49c837` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x49c837` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x49c837` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x49c837` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x49c837` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x49c837` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x49c837` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x49c837` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 611 | `0x49c83c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 612 | `0x49c83e` | **CBRANCH** | `` | `(ram, 0x49c8d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 613 | `0x49c83e` | **COPY** | `(unique, 0x10000287, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 614 | `0x49c844` | **COPY** | `(ram, 0xa9a898, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 615 | `0x49c854` | **COPY** | `(ram, 0xa9a894, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 616 | `0x49c85a` | **COPY** | `(ram, 0xa9a891, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 617 | `0x49c861` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(register, 0x4, 4), (const, 0x41, 4)` | Integer addition |
| 618 | `0x49c861` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 619 | `0x49c861` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x49c864` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 621 | `0x49c866` | **CBRANCH** | `` | `(ram, 0x49c87e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 622 | `0x49c866` | **COPY** | `(unique, 0x1000029f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 623 | `0x49c872` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(register, 0x4, 4), (const, 0x41, 4)` | Integer addition |
| 624 | `0x49c872` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 625 | `0x49c872` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x49c872` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x49c872` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(unique, 0x1000029f, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x49c872` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x49c872` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x49c872` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x49c872` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x49c872` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x49c872` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x49c872` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x49c872` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x49c872` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x49c876` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x90, 4), (const, 0x3f800000, 4)` | Direct function call |
| 638 | `0x49c876` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x49c876` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x49c876` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x49c876` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x49c876` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x49c876` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x49c876` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x49c876` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x49c876` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x49c876` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x49c876` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x49c876` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x49c876` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x49c876` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 652 | `0x49c87e` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x49c87e` | **MULTIEQUAL** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (ram, 0xa9a888, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x49c87e` | **MULTIEQUAL** | `(ram, 0xa9a88c, 4)` | `(unique, 0x1000029f, 4), (ram, 0xa9a88c, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x49c87e` | **MULTIEQUAL** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (ram, 0xa9a890, 1)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x49c87e` | **MULTIEQUAL** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (ram, 0xa9a891, 1)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x49c87e` | **MULTIEQUAL** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (ram, 0xa9a894, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x49c87e` | **MULTIEQUAL** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (ram, 0xa9a898, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x49c87e` | **MULTIEQUAL** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x49c87e` | **MULTIEQUAL** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (ram, 0xa9a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x49c87e` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 662 | `0x49c884` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 663 | `0x49c889` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xa9a88c, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 664 | `0x49c892` | **COPY** | `(ram, 0xb7cb64, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 665 | `0x49c89c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 666 | `0x49c8a4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 667 | `0x49c8ac` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 668 | `0x49c8b4` | **CALL** | `` | `(ram, 0x50bec0, 8), (register, 0x8, 4), (unique, 0x7600, 4)` | Direct function call |
| 669 | `0x49c8b4` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x49c8b4` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x49c8b4` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x49c8b4` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x49c8b4` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x49c8b4` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x49c8b4` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x49c8b4` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x49c8b4` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x49c8b4` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x49c8b4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x49c8b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x49c8b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x49c8b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 683 | `0x49c8c5` | **CALL** | `` | `(ram, 0x50c7c0, 8), (unique, 0x17200, 4), (const, 0xf, 4)...` | Direct function call |
| 684 | `0x49c8c5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x49c8c5` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x49c8c5` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x49c8c5` | **INDIRECT** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x49c8c5` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x49c8c5` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x49c8c5` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x49c8c5` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x49c8c5` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x49c8c5` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x49c8c5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x49c8c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x49c8c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x49c8c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 698 | `0x49c8ca` | **COPY** | `(unique, 0x1000028b, 4)` | `(ram, 0xa9a888, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 699 | `0x49c8d0` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 700 | `0x49c8d0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000283, 4), (unique, 0x10000287, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x49c8d0` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x49c8d0` | **MULTIEQUAL** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (ram, 0xa9a888, 4), (ram, 0xa9a888, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x49c8d0` | **MULTIEQUAL** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (ram, 0xa9a88c, 4), (ram, 0xa9a88c, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x49c8d0` | **MULTIEQUAL** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (ram, 0xa9a890, 1), (ram, 0xa9a890, 1)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x49c8d0` | **MULTIEQUAL** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (ram, 0xa9a891, 1), (ram, 0xa9a891, 1)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x49c8d0` | **MULTIEQUAL** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (ram, 0xa9a894, 4), (ram, 0xa9a894, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x49c8d0` | **MULTIEQUAL** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (ram, 0xa9a898, 4), (ram, 0xa9a898, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x49c8d0` | **MULTIEQUAL** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x49c8d0` | **MULTIEQUAL** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (ram, 0xa9a8a0, 4), (ram, 0xa9a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x49c8d0` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x49c8d0` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x49c8d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x49c8d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x49c8d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 715 | `0x49c8d7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 716 | `0x49c8d7` | **CBRANCH** | `` | `(ram, 0x49c810, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 717 | `0x49c8e0` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x49c8e0` | **MULTIEQUAL** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (ram, 0xa9a888, 4), (ram, 0xa9a888, 4...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x49c8e0` | **MULTIEQUAL** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (ram, 0xa9a88c, 4), (ram, 0xa9a88c, 4...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x49c8e0` | **MULTIEQUAL** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1), (ram, 0xa9a890, 1), (ram, 0xa9a890, 1...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x49c8e0` | **MULTIEQUAL** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (ram, 0xa9a891, 1), (ram, 0xa9a891, 1...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x49c8e0` | **MULTIEQUAL** | `(ram, 0xa9a894, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (ram, 0xa9a894,...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x49c8e0` | **MULTIEQUAL** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (ram, 0xa9a898, 4), (ram, 0xa9a898, 4...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x49c8e0` | **MULTIEQUAL** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x49c8e0` | **MULTIEQUAL** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (ram, 0xa9a8a0, 4), (ram, 0xa9a8a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x49c8e0` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x49c8e0` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 728 | `0x49c8e4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 729 | `0x49c8e4` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 730 | `0x49c8e4` | **COPY** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4)` | Direct copy/assignment of a value |
| 731 | `0x49c8e4` | **COPY** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4)` | Direct copy/assignment of a value |
| 732 | `0x49c8e4` | **COPY** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1)` | Direct copy/assignment of a value |
| 733 | `0x49c8e4` | **COPY** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1)` | Direct copy/assignment of a value |
| 734 | `0x49c8e4` | **COPY** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4)` | Direct copy/assignment of a value |
| 735 | `0x49c8e4` | **COPY** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4)` | Direct copy/assignment of a value |
| 736 | `0x49c8e4` | **COPY** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4)` | Direct copy/assignment of a value |
| 737 | `0x49c8e4` | **COPY** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4)` | Direct copy/assignment of a value |
| 738 | `0x49c8e4` | **COPY** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4)` | Direct copy/assignment of a value |
| 739 | `0x49c8e4` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 740 | `0x49c8e4` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 741 | `0x49c8e4` | **COPY** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4)` | Direct copy/assignment of a value |
| 742 | `0x49c8e4` | **COPY** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4)` | Direct copy/assignment of a value |
| 743 | `0x49c8e4` | **COPY** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1)` | Direct copy/assignment of a value |
| 744 | `0x49c8e4` | **COPY** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1)` | Direct copy/assignment of a value |
| 745 | `0x49c8e4` | **COPY** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4)` | Direct copy/assignment of a value |
| 746 | `0x49c8e4` | **COPY** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4)` | Direct copy/assignment of a value |
| 747 | `0x49c8e4` | **COPY** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4)` | Direct copy/assignment of a value |
| 748 | `0x49c8e4` | **COPY** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4)` | Direct copy/assignment of a value |
| 749 | `0x49c8e4` | **COPY** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4)` | Direct copy/assignment of a value |
| 750 | `0x49c8e4` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 751 | `0x49c8e4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 752 | `0x49c8e4` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 753 | `0x49c8e4` | **COPY** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4)` | Direct copy/assignment of a value |
| 754 | `0x49c8e4` | **COPY** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4)` | Direct copy/assignment of a value |
| 755 | `0x49c8e4` | **COPY** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1)` | Direct copy/assignment of a value |
| 756 | `0x49c8e4` | **COPY** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1)` | Direct copy/assignment of a value |
| 757 | `0x49c8e4` | **COPY** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4)` | Direct copy/assignment of a value |
| 758 | `0x49c8e4` | **COPY** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4)` | Direct copy/assignment of a value |
| 759 | `0x49c8e4` | **COPY** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4)` | Direct copy/assignment of a value |
| 760 | `0x49c8e4` | **COPY** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4)` | Direct copy/assignment of a value |
| 761 | `0x49c8e4` | **COPY** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4)` | Direct copy/assignment of a value |
| 762 | `0x49c8e4` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 763 | `0x49c8e4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 764 | `0x49c8e4` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 765 | `0x49c8e4` | **COPY** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4)` | Direct copy/assignment of a value |
| 766 | `0x49c8e4` | **COPY** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4)` | Direct copy/assignment of a value |
| 767 | `0x49c8e4` | **COPY** | `(ram, 0xa9a890, 1)` | `(ram, 0xa9a890, 1)` | Direct copy/assignment of a value |
| 768 | `0x49c8e4` | **COPY** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1)` | Direct copy/assignment of a value |
| 769 | `0x49c8e4` | **COPY** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4)` | Direct copy/assignment of a value |
| 770 | `0x49c8e4` | **COPY** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4)` | Direct copy/assignment of a value |
| 771 | `0x49c8e4` | **COPY** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4)` | Direct copy/assignment of a value |
| 772 | `0x49c8e4` | **COPY** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4)` | Direct copy/assignment of a value |
| 773 | `0x49c8e4` | **COPY** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4)` | Direct copy/assignment of a value |
| 774 | `0x49c8e4` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 775 | `0x49c8e4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 776 | `0x49c8e4` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 777 | `0x49c8e4` | **COPY** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)