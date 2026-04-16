# P-code Listing: `FUN_005afbc0`

> **Function:** `FUN_005afbc0` | **Entry:** `0x5afbc0` | **Total ops:** 265

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0069ed80` | `0x69ed80` | — | [method.md](../FUN_0069ed80_0x69ed80/method.md) | No |
| `FUN_007ecef0` | `0x7ecef0` | — | [method.md](../FUN_007ecef0_0x7ecef0/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_005324a0` | `0x5324a0` | — | [method.md](../FUN_005324a0_0x5324a0/method.md) | No |
| `thunk_FUN_004037eb` | `0x40e120` | — | [method.md](../thunk_FUN_004037eb_0x40e120/method.md) | No |
| `FUN_00407be0` | `0x407be0` | — | [method.md](../FUN_00407be0_0x407be0/method.md) | No |
| `FUN_007ecd00` | `0x7ecd00` | — | [method.md](../FUN_007ecd00_0x7ecd00/method.md) | No |
| `FUN_004d47f0` | `0x4d47f0` | — | [method.md](../FUN_004d47f0_0x4d47f0/method.md) | No |
| `FUN_004ce3b0` | `0x4ce3b0` | — | [method.md](../FUN_004ce3b0_0x4ce3b0/method.md) | No |
| `FUN_00407bf0` | `0x407bf0` | — | [method.md](../FUN_00407bf0_0x407bf0/method.md) | No |
| `FUN_007ece20` | `0x7ece20` | — | [method.md](../FUN_007ece20_0x7ece20/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00538990` | `0x538990` | — | [method.md](../FUN_00538990_0x538990/method.md) | No |
| `FUN_005b24d0` | `0x5b24d0` | — | [method.md](../FUN_005b24d0_0x5b24d0/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00561fe0` | `0x561fe0` | — | [method.md](../FUN_00561fe0_0x561fe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| FILE * | FILE | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5afbc6` | **CALL** | `` | `(ram, 0x69ed80, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x5afbc6` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5afbc6` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5afbc6` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5afbc6` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5afbc6` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5afbc6` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5afbc6` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5afbc6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5afbc6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x5afbd4` | **COPY** | `(ram, 0x8d2530, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5afbde` | **COPY** | `(ram, 0x8a5b20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5afbe8` | **COPY** | `(ram, 0x9654b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5afbef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ecef0, 8), (const, 0x2, 4), (const, 0x1, 4), (un...` | Direct function call |
| 14 | `0x5afbef` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5afbef` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5afbef` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5afbef` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5afbef` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5afbef` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5afbef` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5afbef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5afbef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5afbef` | **COPY** | `(unique, 0x1000016a, 4)` | `(const, 0x85eeb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5afc05` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10000176, 4), (unique, 0x1...` | Direct function call |
| 25 | `0x5afc05` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5afc05` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5afc05` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5afc05` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5afc05` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5afc05` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5afc05` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5afc05` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5afc05` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5afc05` | **COPY** | `(unique, 0x10000172, 4)` | `(const, 0x8689ac, 4)` | Direct copy/assignment of a value |
| 35 | `0x5afc05` | **PTRSUB** | `(unique, 0x10000176, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x5afc05` | **PTRSUB** | `(unique, 0x10000196, 4)` | `(const, 0x0, 4), (const, 0xbc3f0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x5afc0d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x5afc12` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x5afc22` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5324a0, 8), (unique, 0x1000017a, 4), (unique, 0x7...` | Direct function call |
| 40 | `0x5afc22` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5afc22` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5afc22` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5afc22` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5afc22` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5afc22` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5afc22` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5afc22` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5afc22` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5afc22` | **PTRSUB** | `(unique, 0x1000017a, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x5afc27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x5afc29` | **CBRANCH** | `` | `(ram, 0x5afc84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x5afc2f` | **INT_LEFT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa, 4)` | Left bit shift |
| | | | | | |
| 53 | `0x5afc33` | **CALL** | `` | `(ram, 0x40e120, 8), (register, 0x8, 4)` | Direct function call |
| 54 | `0x5afc33` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5afc33` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5afc33` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5afc33` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5afc33` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5afc33` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5afc33` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5afc33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x5afc38` | **CALL** | `` | `(ram, 0x407be0, 8)` | Direct function call |
| 63 | `0x5afc38` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5afc38` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5afc38` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5afc38` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5afc38` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5afc38` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5afc38` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5afc38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x5afc41` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb, 4)` | Left bit shift |
| | | | | | |
| 72 | `0x5afc46` | **CALL** | `` | `(ram, 0x7ecd00, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 73 | `0x5afc46` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5afc46` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5afc46` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5afc46` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5afc46` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5afc46` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5afc46` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5afc46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x5afc53` | **CALL** | `` | `(ram, 0x4d47f0, 8), (register, 0x0, 4), (const, 0x1, 4), ...` | Direct function call |
| 82 | `0x5afc53` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5afc53` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5afc53` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5afc53` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5afc53` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5afc53` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5afc53` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5afc53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5afc53` | **PTRSUB** | `(unique, 0x10000186, 4)` | `(const, 0x0, 4), (const, 0xbc2cc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x5afc71` | **CALL** | `` | `(ram, 0x4ce3b0, 8), (unique, 0x10000192, 4), (unique, 0x1...` | Direct function call |
| 92 | `0x5afc71` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5afc71` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5afc71` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5afc71` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5afc71` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5afc71` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5afc71` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5afc71` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5afc71` | **PTRSUB** | `(unique, 0x1000018a, 4)` | `(const, 0x0, 4), (const, 0xbc3288, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x5afc71` | **PTRSUB** | `(unique, 0x1000018e, 4)` | `(const, 0x0, 4), (const, 0xbc38c8, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x5afc71` | **PTRSUB** | `(unique, 0x10000192, 4)` | `(const, 0x0, 4), (const, 0xbc3f0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x5afc76` | **CALL** | `` | `(ram, 0x407bf0, 8)` | Direct function call |
| 104 | `0x5afc76` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5afc76` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5afc76` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5afc76` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5afc76` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5afc76` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5afc76` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5afc76` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x5afc82` | **BRANCH** | `` | `(ram, 0x5afc8b, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x5afc8b` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5afc8b` | **MULTIEQUAL** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (ram, 0x8d2530, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5afc8b` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5afc8b` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5afc8b` | **MULTIEQUAL** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5afc8b` | **MULTIEQUAL** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (ram, 0xbc4006, 1)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5afc8b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x5afc8e` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 121 | `0x5afc8e` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5afc8e` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5afc8e` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5afc8e` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5afc8e` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(unique, 0x100001b1, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5afc8e` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5afc8e` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5afc8e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5afc8e` | **COPY** | `(unique, 0x100001b1, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x5afc9d` | **CALL** | `(unique, 0x100001b3, 4)` | `(ram, 0x538900, 8), (unique, 0x10000166, 4), (unique, 0x1...` | Direct function call |
| 131 | `0x5afc9d` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5afc9d` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5afc9d` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5afc9d` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5afc9d` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5afc9d` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5afc9d` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5afc9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5afc9d` | **PTRSUB** | `(unique, 0x10000162, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x5afc9d` | **COPY** | `(unique, 0x10000166, 4)` | `(const, 0x85eeb0, 4)` | Direct copy/assignment of a value |
| 141 | `0x5afc9d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x5afcb3` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x1000017e, 4), (unique, 0x1...` | Direct function call |
| 143 | `0x5afcb3` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5afcb3` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5afcb3` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5afcb3` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5afcb3` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5afcb3` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5afcb3` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5afcb3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5afcb3` | **COPY** | `(unique, 0x1000016e, 4)` | `(const, 0x8689a4, 4)` | Direct copy/assignment of a value |
| 152 | `0x5afcb3` | **PTRSUB** | `(unique, 0x1000017e, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x5afcb3` | **PTRSUB** | `(unique, 0x1000019a, 4)` | `(const, 0x0, 4), (const, 0xbc3f0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x5afcbb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x5afcc6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x5afcd0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5324a0, 8), (unique, 0x10000182, 4), (unique, 0x7...` | Direct function call |
| 157 | `0x5afcd0` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5afcd0` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5afcd0` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5afcd0` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5afcd0` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5afcd0` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5afcd0` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5afcd0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5afcd0` | **PTRSUB** | `(unique, 0x10000182, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x5afcd5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 167 | `0x5afcd7` | **CBRANCH** | `` | `(ram, 0x5afd0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x5afcd9` | **CALL** | `` | `(ram, 0x407be0, 8)` | Direct function call |
| 169 | `0x5afcd9` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5afcd9` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5afcd9` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5afcd9` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5afcd9` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5afcd9` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5afcd9` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5afcd9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x5afce4` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb, 4)` | Left bit shift |
| | | | | | |
| 178 | `0x5afce9` | **CALL** | `` | `(ram, 0x538990, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| 179 | `0x5afce9` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5afce9` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5afce9` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5afce9` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5afce9` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5afce9` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5afce9` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x5afcf7` | **CALL** | `` | `(ram, 0x5b24d0, 8), (register, 0x0, 4)` | Direct function call |
| 187 | `0x5afcf7` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5afcf7` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5afcf7` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5afcf7` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5afcf7` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5afcf7` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5afcf7` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x5afcfc` | **CALL** | `` | `(ram, 0x407bf0, 8)` | Direct function call |
| 195 | `0x5afcfc` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5afcfc` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5afcfc` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5afcfc` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5afcfc` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5afcfc` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5afcfc` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x5afd08` | **BRANCH** | `` | `(ram, 0x5afd11, 1)` | Unconditional jump to target address |
| | | | | | |
| 203 | `0x5afd11` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x5afd11` | **MULTIEQUAL** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (ram, 0x8d2530, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x5afd11` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x5afd11` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x5afd11` | **MULTIEQUAL** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (ram, 0xb5f850, 1)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x5afd11` | **MULTIEQUAL** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x5afd12` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 210 | `0x5afd12` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5afd12` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5afd12` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5afd12` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5afd12` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5afd12` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5afd12` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(unique, 0x100001b2, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5afd12` | **COPY** | `(unique, 0x100001b2, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x5afd19` | **COPY** | `(ram, 0xb5f84c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x5afd23` | **COPY** | `(ram, 0xbc3f08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x5afd2d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 221 | `0x5afd2d` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5afd2d` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5afd2d` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5afd2d` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5afd2d` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5afd2d` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5afd2d` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x5afd32` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 229 | `0x5afd32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 230 | `0x5afd32` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x5afd3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 232 | `0x5afd3e` | **CBRANCH** | `` | `(ram, 0x5afd4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x5afd44` | **CALL** | `` | `(ram, 0x561fe0, 8)` | Direct function call |
| 234 | `0x5afd44` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5afd44` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5afd44` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5afd44` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5afd44` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5afd44` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5afd44` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x5afd4c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 242 | `0x5afd4c` | **COPY** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4)` | Direct copy/assignment of a value |
| 243 | `0x5afd4c` | **COPY** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4)` | Direct copy/assignment of a value |
| 244 | `0x5afd4c` | **COPY** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1)` | Direct copy/assignment of a value |
| 245 | `0x5afd4c` | **COPY** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4)` | Direct copy/assignment of a value |
| 246 | `0x5afd4c` | **COPY** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1)` | Direct copy/assignment of a value |
| 247 | `0x5afd4c` | **COPY** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4)` | Direct copy/assignment of a value |
| 248 | `0x5afd4c` | **COPY** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x5afd51` | **CALL** | `` | `(ram, 0x561fe0, 8)` | Direct function call |
| 250 | `0x5afd51` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5afd51` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5afd51` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5afd51` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5afd51` | **INDIRECT** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5afd51` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5afd51` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x5afd59` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 258 | `0x5afd59` | **COPY** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4)` | Direct copy/assignment of a value |
| 259 | `0x5afd59` | **COPY** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4)` | Direct copy/assignment of a value |
| 260 | `0x5afd59` | **COPY** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1)` | Direct copy/assignment of a value |
| 261 | `0x5afd59` | **COPY** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4)` | Direct copy/assignment of a value |
| 262 | `0x5afd59` | **COPY** | `(ram, 0xb5f850, 1)` | `(ram, 0xb5f850, 1)` | Direct copy/assignment of a value |
| 263 | `0x5afd59` | **COPY** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4)` | Direct copy/assignment of a value |
| 264 | `0x5afd59` | **COPY** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LEFT** | Left bit shift |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |