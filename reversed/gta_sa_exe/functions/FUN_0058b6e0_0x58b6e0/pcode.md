_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0058b6e0`

> **Function:** `FUN_0058b6e0` | **Entry:** `0x58b6e0` | **Total ops:** 2231

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0069dbd0` | `0x69dbd0` | — | [method.md](../FUN_0069dbd0_0x69dbd0/method.md) | No |
| `FUN_0069db70` | `0x69db70` | — | [method.md](../FUN_0069db70_0x69db70/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_00719600` | `0x719600` | — | [method.md](../FUN_00719600_0x719600/method.md) | No |
| `FUN_007194d0` | `0x7194d0` | — | [method.md](../FUN_007194d0_0x7194d0/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_007195c0` | `0x7195c0` | — | [method.md](../FUN_007195c0_0x7195c0/method.md) | No |
| `FUN_00719570` | `0x719570` | — | [method.md](../FUN_00719570_0x719570/method.md) | No |
| `FUN_0071a5e0` | `0x71a5e0` | — | [method.md](../FUN_0071a5e0_0x71a5e0/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00719500` | `0x719500` | — | [method.md](../FUN_00719500_0x719500/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_007193a0` | `0x7193a0` | — | [method.md](../FUN_007193a0_0x7193a0/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_007195e0` | `0x7195e0` | — | [method.md](../FUN_007195e0_0x7195e0/method.md) | No |
| `FUN_0058fea0` | `0x58fea0` | — | [method.md](../FUN_0058fea0_0x58fea0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `thunk_FUN_004016b9` | `0x71a0e0` | — | [method.md](../thunk_FUN_004016b9_0x71a0e0/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |
| `FUN_00718600` | `0x718600` | — | [method.md](../FUN_00718600_0x718600/method.md) | No |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005f6aa0` | `0x5f6aa0` | — | [method.md](../FUN_005f6aa0_0x5f6aa0/method.md) | No |
| `FUN_0058fee0` | `0x58fee0` | — | [method.md](../FUN_0058fee0_0x58fee0/method.md) | No |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |
| `FUN_00728640` | `0x728640` | — | [method.md](../FUN_00728640_0x728640/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char * | char | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| float10 | float10 | — |
| undefined1 | undefined1 | — |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58b6e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa7a0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x58b6ee` | **CBRANCH** | `` | `(ram, 0x58c03d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x58b703` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x69dbd0, 8), (unique, 0x100007bc, 4), (unique, 0x1...` | Direct function call |
| 3 | `0x58b703` | **INDIRECT** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x58b703` | **INDIRECT** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x58b703` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x58b703` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x58b703` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x58b703` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x58b703` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x58b703` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x58b703` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x58b703` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x58b703` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x58b703` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x58b703` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x58b703` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x58b703` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x58b703` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x58b703` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x58b703` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x58b703` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x58b703` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x58b703` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x58b703` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x58b703` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x58b703` | **PTRSUB** | `(unique, 0x100007b4, 4)` | `(const, 0x0, 4), (const, 0xbaa610, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x58b703` | **PTRSUB** | `(unique, 0x100007bc, 4)` | `(const, 0x0, 4), (const, 0xbaa7a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x58b70b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x58b717` | **CBRANCH** | `` | `(ram, 0x58b84d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x58b72a` | **BRANCHIND** | `` | `(ram, 0xbaa474, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 31 | `0x58b742` | **COPY** | `(ram, 0xbaa474, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x58b748` | **COPY** | `(ram, 0xbaa47c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x58b74e` | **COPY** | `(ram, 0xbaa478, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x58b754` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x100007a0, 4), (unique, 0x1...` | Direct function call |
| 35 | `0x58b754` | **INDIRECT** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x58b754` | **INDIRECT** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x58b754` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x58b754` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x58b754` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x58b754` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x58b754` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x58b754` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x58b754` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x58b754` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x58b754` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x58b754` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x58b754` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x58b754` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x58b754` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x58b754` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x58b754` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x58b754` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x58b754` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x58b754` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x58b754` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x58b754` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x58b754` | **PTRSUB** | `(unique, 0x100007a0, 4)` | `(const, 0x0, 4), (const, 0xbaa480, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x58b754` | **PTRSUB** | `(unique, 0x100007c0, 4)` | `(const, 0x0, 4), (const, 0xbaa7a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x58b75b` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x1, 4)` | Direct function call |
| 60 | `0x58b75b` | **INDIRECT** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x58b75b` | **INDIRECT** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x58b75b` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x58b75b` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x58b75b` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x58b75b` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x58b75b` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x58b75b` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x58b75b` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x58b75b` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x58b75b` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x58b75b` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x58b75b` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x58b75b` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x58b75b` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x58b75b` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x58b75b` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x58b75b` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x58b75b` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x58b75b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x58b75b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x58b75b` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x58b761` | **CALL** | `` | `(ram, 0x719600, 8), (const, 0x0, 4)` | Direct function call |
| 83 | `0x58b761` | **INDIRECT** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x58b761` | **INDIRECT** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x58b761` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x58b761` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x58b761` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x58b761` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x58b761` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x58b761` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x58b761` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x58b761` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x58b761` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x58b761` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x58b761` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x58b761` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x58b761` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x58b761` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x58b761` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x58b761` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x58b761` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x58b761` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x58b761` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x58b761` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x58b766` | **INT2FLOAT** | `(unique, 0x10000524, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 106 | `0x58b76f` | **FLOAT_MULT** | `(unique, 0x10000500, 4)` | `(unique, 0x10000524, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x58b77b` | **FLOAT_MULT** | `(unique, 0x10000504, 4)` | `(unique, 0x10000500, 4), (const, 0x42080000, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x58b77f` | **FLOAT_MULT** | `(unique, 0x10000508, 4)` | `(unique, 0x10000500, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| | | | | | |
| 109 | `0x58b785` | **FLOAT_ADD** | `(unique, 0x10000514, 4)` | `(unique, 0x10000508, 4), (unique, 0x10000504, 4)` | Floating-point addition |
| | | | | | |
| 110 | `0x58b789` | **FLOAT_MULT** | `(unique, 0x1000050c, 4)` | `(unique, 0x10000500, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x58b78f` | **FLOAT_SUB** | `(unique, 0x10000510, 4)` | `(unique, 0x10000514, 4), (unique, 0x1000050c, 4)` | Floating-point subtraction |
| | | | | | |
| 112 | `0x58b794` | **CALL** | `` | `(ram, 0x7194d0, 8), (unique, 0x10000510, 4)` | Direct function call |
| 113 | `0x58b794` | **INDIRECT** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x58b794` | **INDIRECT** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x58b794` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x58b794` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x58b794` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x58b794` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x58b794` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x58b794` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x58b794` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x58b794` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x58b794` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x58b794` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x58b794` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x58b794` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x58b794` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x58b794` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x58b794` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x58b794` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x58b794` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x58b794` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x58b794` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x58b794` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x58b79b` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x1, 4)` | Direct function call |
| 136 | `0x58b79b` | **INDIRECT** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x58b79b` | **INDIRECT** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x58b79b` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x58b79b` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x58b79b` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x58b79b` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x58b79b` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x58b79b` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x58b79b` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x58b79b` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x58b79b` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x58b79b` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x58b79b` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x58b79b` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x58b79b` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x58b79b` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x58b79b` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x58b79b` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x58b79b` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x58b79b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x58b79b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x58b79b` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x58b7a4` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x1, 4), (const, 0x1, 4)` | Direct function call |
| 159 | `0x58b7a4` | **INDIRECT** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x58b7a4` | **INDIRECT** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x58b7a4` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x58b7a4` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x58b7a4` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x58b7a4` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x58b7a4` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x58b7a4` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x58b7a4` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x58b7a4` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x58b7a4` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x58b7a4` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x58b7a4` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x58b7a4` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x58b7a4` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x58b7a4` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x58b7a4` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x58b7a4` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x58b7a4` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x58b7a4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x58b7a4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x58b7a4` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x58b7aa` | **CALL** | `` | `(ram, 0x719570, 8), (const, 0x0, 4)` | Direct function call |
| 182 | `0x58b7aa` | **INDIRECT** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x58b7aa` | **INDIRECT** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x58b7aa` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x58b7aa` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x58b7aa` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x58b7aa` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x58b7aa` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x58b7aa` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x58b7aa` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x58b7aa` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x58b7aa` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x58b7aa` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x58b7aa` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x58b7aa` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x58b7aa` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x58b7aa` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x58b7aa` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x58b7aa` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x58b7aa` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x58b7aa` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x58b7aa` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x58b7aa` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x58b7af` | **INT2FLOAT** | `(unique, 0x10000538, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 205 | `0x58b7bd` | **FLOAT_MULT** | `(unique, 0x1000052c, 4)` | `(unique, 0x10000538, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 206 | `0x58b7c6` | **FLOAT_MULT** | `(unique, 0x10000530, 4)` | `(unique, 0x1000052c, 4), (const, 0x41e00000, 4)` | Floating-point multiplication |
| | | | | | |
| 207 | `0x58b7d0` | **INT2FLOAT** | `(unique, 0x1000054c, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 208 | `0x58b7d6` | **FLOAT_MULT** | `(unique, 0x10000540, 4)` | `(unique, 0x1000054c, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 209 | `0x58b7dc` | **FLOAT_MULT** | `(unique, 0x10000544, 4)` | `(unique, 0x10000540, 4), (const, 0x42080000, 4)` | Floating-point multiplication |
| | | | | | |
| 210 | `0x58b7e5` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x71a5e0, 8), (unique, 0x10000544, 4), (unique, 0x1...` | Direct function call |
| 211 | `0x58b7e5` | **INDIRECT** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x58b7e5` | **INDIRECT** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x58b7e5` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x58b7e5` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x58b7e5` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x58b7e5` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x58b7e5` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x58b7e5` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x58b7e5` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x58b7e5` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x58b7e5` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x58b7e5` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x58b7e5` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x58b7e5` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x58b7e5` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x58b7e5` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x58b7e5` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x58b7e5` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x58b7e5` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x58b7e5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x58b7e5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x58b7e5` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x58b7e5` | **PTRSUB** | `(unique, 0x100007ac, 4)` | `(const, 0x0, 4), (const, 0xbaa480, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 234 | `0x58b7ea` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 235 | `0x58b7ed` | **INT_ADD** | `(unique, 0x100007e5, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| 236 | `0x58b7ed` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x58b7f7` | **INT2FLOAT** | `(unique, 0x100001d2, 4)` | `(unique, 0x100007e9, 4)` | P-code operation |
| 238 | `0x58b7f7` | **CAST** | `(unique, 0x100007e9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x58b801` | **INT2FLOAT** | `(unique, 0x10000550, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 240 | `0x58b80a` | **CALL** | `` | `(ram, 0x7194d0, 8), (unique, 0x10000550, 4)` | Direct function call |
| 241 | `0x58b80a` | **INDIRECT** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x58b80a` | **INDIRECT** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x58b80a` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x58b80a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x58b80a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x58b80a` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x58b80a` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(unique, 0x100001d2, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x58b80a` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x58b80a` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x58b80a` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x58b80a` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x58b80a` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x58b80a` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x58b80a` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x58b80a` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x58b80a` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x58b80a` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x58b80a` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x58b80a` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x58b80a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x58b80a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x58b80a` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x58b80a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x58b81f` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x20, 4), (const, 0x0, 4), (c...` | Direct function call |
| 265 | `0x58b81f` | **INDIRECT** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x58b81f` | **INDIRECT** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x58b81f` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x58b81f` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x58b81f` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x58b81f` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x58b81f` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x58b81f` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x58b81f` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x58b81f` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x58b81f` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x58b81f` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x58b81f` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x58b81f` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x58b81f` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x58b81f` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x58b81f` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x58b81f` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x58b81f` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x58b81f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x58b81f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x58b81f` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x58b81f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x58b824` | **BRANCH** | `` | `(ram, 0x58b836, 1)` | Unconditional jump to target address |
| | | | | | |
| 289 | `0x58b826` | **COPY** | `(ram, 0xbaa474, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x58b82c` | **COPY** | `(ram, 0xbaa47c, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x58b836` | **MULTIEQUAL** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (ram, 0x8d0934, 4), (ram, 0x8d0934, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x58b836` | **MULTIEQUAL** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (ram, 0x8d0938, 4), (ram, 0x8d0938, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x58b836` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1), (ram, 0x96c014, 1)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x58b836` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x58b836` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x58b836` | **MULTIEQUAL** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (ram, 0xba6793, 1), (ram, 0xba6793, 1)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x58b836` | **MULTIEQUAL** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (ram, 0xbaa460, 4), (ram, 0xbaa460, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x58b836` | **MULTIEQUAL** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (ram, 0xbaa464, 1), (ram, 0xbaa464, 1)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x58b836` | **MULTIEQUAL** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (ram, 0xbaa468, 4), (ram, 0xbaa468, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x58b836` | **MULTIEQUAL** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x58b836` | **MULTIEQUAL** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (ram, 0xbaa470, 2), (ram, 0xbaa470, 2)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x58b836` | **MULTIEQUAL** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (ram, 0xbaa472, 1), (ram, 0xbaa472, 1)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x58b836` | **MULTIEQUAL** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (ram, 0xbaa474, 4), (ram, 0xbaa474, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x58b836` | **MULTIEQUAL** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (ram, 0xbaa478, 4), (ram, 0xbaa478, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x58b836` | **MULTIEQUAL** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (ram, 0xbaa47c, 4), (ram, 0xbaa47c, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x58b836` | **MULTIEQUAL** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (ram, 0xbaa480, 1), (ram, 0xbaa480, 1)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x58b836` | **MULTIEQUAL** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (ram, 0xbaa7a0, 1), (ram, 0xbaa7a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x58b836` | **MULTIEQUAL** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x58b836` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x58b836` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x58b836` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x58b836` | **MULTIEQUAL** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (ram, 0xc1b100, 1), (ram, 0xc1b100, 1)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x58b836` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 314 | `0x58b845` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x100007b0, 4), (unique, 0x1...` | Direct function call |
| 315 | `0x58b845` | **INDIRECT** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x58b845` | **INDIRECT** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x58b845` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x58b845` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x58b845` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x58b845` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x58b845` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x58b845` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x58b845` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x58b845` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x58b845` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x58b845` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x58b845` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x58b845` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x58b845` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x58b845` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x58b845` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x58b845` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x58b845` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x58b845` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x58b845` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x58b845` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x58b845` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x58b845` | **PTRSUB** | `(unique, 0x100007b0, 4)` | `(const, 0x0, 4), (const, 0xbaa610, 4)` | Pointer subtraction or struct field offset access |
| 339 | `0x58b845` | **PTRSUB** | `(unique, 0x100007c4, 4)` | `(const, 0x0, 4), (const, 0xbaa7a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 340 | `0x58b84d` | **MULTIEQUAL** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (ram, 0x8d0934, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x58b84d` | **MULTIEQUAL** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (ram, 0x8d0938, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x58b84d` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x58b84d` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x58b84d` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x58b84d` | **MULTIEQUAL** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (ram, 0xba6793, 1)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x58b84d` | **MULTIEQUAL** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (ram, 0xbaa460, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x58b84d` | **MULTIEQUAL** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (ram, 0xbaa464, 1)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x58b84d` | **MULTIEQUAL** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (ram, 0xbaa468, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x58b84d` | **MULTIEQUAL** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x58b84d` | **MULTIEQUAL** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (ram, 0xbaa470, 2)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x58b84d` | **MULTIEQUAL** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (ram, 0xbaa472, 1)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x58b84d` | **MULTIEQUAL** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (ram, 0xbaa474, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x58b84d` | **MULTIEQUAL** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (ram, 0xbaa478, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x58b84d` | **MULTIEQUAL** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (ram, 0xbaa47c, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x58b84d` | **MULTIEQUAL** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (ram, 0xbaa480, 1)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x58b84d` | **MULTIEQUAL** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (ram, 0xbaa7a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x58b84d` | **MULTIEQUAL** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x58b84d` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x58b84d` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x58b84d` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x58b84d` | **MULTIEQUAL** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (ram, 0xc1b100, 1)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x58b84d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 363 | `0x58b854` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa474, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 364 | `0x58b856` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x43480000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x58b85e` | **CBRANCH** | `` | `(ram, 0x58c047, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x58b86e` | **BRANCHIND** | `` | `(ram, 0xbaa474, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 367 | `0x58b87a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 368 | `0x58b87c` | **CBRANCH** | `` | `(ram, 0x58ba03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x58b894` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 370 | `0x58b894` | **INDIRECT** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x58b894` | **INDIRECT** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x58b894` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x58b894` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x58b894` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x58b894` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x58b894` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x58b894` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x58b894` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x58b894` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x58b894` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x58b894` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x58b894` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x58b894` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x58b894` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x58b894` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x58b894` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x58b894` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x58b894` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x58b894` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x58b894` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x58b894` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x58b894` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 393 | `0x58b89f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 394 | `0x58b89f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xbaa478, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 395 | `0x58b8a8` | **INT2FLOAT** | `(unique, 0x10000559, 4)` | `(unique, 0x6c00, 4)` | P-code operation |
| | | | | | |
| 396 | `0x58b8b6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000559, 4)` | Floating-point less-than |
| | | | | | |
| 397 | `0x58b8b9` | **CBRANCH** | `` | `(ram, 0x58b984, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x58b8bf` | **COPY** | `(ram, 0xbaa478, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x58b8c5` | **COPY** | `(ram, 0xbaa474, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x58b8cf` | **BRANCH** | `` | `(ram, 0x58b984, 1)` | Unconditional jump to target address |
| | | | | | |
| 401 | `0x58b8e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 402 | `0x58b8e6` | **INDIRECT** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x58b8e6` | **INDIRECT** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x58b8e6` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x58b8e6` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x58b8e6` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x58b8e6` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x58b8e6` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x58b8e6` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x58b8e6` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x58b8e6` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x58b8e6` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x58b8e6` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x58b8e6` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x58b8e6` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x58b8e6` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x58b8e6` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x58b8e6` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x58b8e6` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x58b8e6` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x58b8e6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x58b8e6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x58b8e6` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x58b8e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 425 | `0x58b8f3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Integer multiplication |
| 426 | `0x58b8f3` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xbaa478, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 427 | `0x58b8fc` | **INT2FLOAT** | `(unique, 0x10000562, 4)` | `(unique, 0x6c00, 4)` | P-code operation |
| | | | | | |
| 428 | `0x58b902` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000562, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 429 | `0x58b90d` | **CBRANCH** | `` | `(ram, 0x58b918, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x58b914` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 431 | `0x58b916` | **CBRANCH** | `` | `(ram, 0x58b984, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x58b918` | **COPY** | `(ram, 0xbaa478, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 433 | `0x58b91e` | **COPY** | `(ram, 0xbaa474, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x58b924` | **BRANCH** | `` | `(ram, 0x58b984, 1)` | Unconditional jump to target address |
| | | | | | |
| 435 | `0x58b938` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 436 | `0x58b938` | **INDIRECT** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x58b938` | **INDIRECT** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x58b938` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x58b938` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x58b938` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x58b938` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x58b938` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x58b938` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x58b938` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x58b938` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x58b938` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x58b938` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x58b938` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x58b938` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x58b938` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x58b938` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x58b938` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x58b938` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x58b938` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x58b938` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x58b938` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x58b938` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x58b938` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 459 | `0x58b945` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Integer multiplication |
| 460 | `0x58b945` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xbaa478, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 461 | `0x58b94e` | **INT2FLOAT** | `(unique, 0x1000056b, 4)` | `(unique, 0x6c00, 4)` | P-code operation |
| | | | | | |
| 462 | `0x58b954` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000056b, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 463 | `0x58b95f` | **CBRANCH** | `` | `(ram, 0x58b984, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x58b970` | **COPY** | `(ram, 0xbaa478, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 465 | `0x58b976` | **COPY** | `(ram, 0xbaa474, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x58b97c` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x100007a4, 4), (unique, 0x1...` | Direct function call |
| 467 | `0x58b97c` | **INDIRECT** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x58b97c` | **INDIRECT** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x58b97c` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x58b97c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x58b97c` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x58b97c` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x58b97c` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x58b97c` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x58b97c` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x58b97c` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x58b97c` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x58b97c` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x58b97c` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x58b97c` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x58b97c` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x58b97c` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x58b97c` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x58b97c` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x58b97c` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x58b97c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x58b97c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x58b97c` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x58b97c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x58b97c` | **PTRSUB** | `(unique, 0x100007a4, 4)` | `(const, 0x0, 4), (const, 0xbaa480, 4)` | Pointer subtraction or struct field offset access |
| 491 | `0x58b97c` | **PTRSUB** | `(unique, 0x100007b8, 4)` | `(const, 0x0, 4), (const, 0xbaa610, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 492 | `0x58b984` | **MULTIEQUAL** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (ram, 0x8d0934, 4), (ram, 0x8d0934, 4...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x58b984` | **MULTIEQUAL** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (ram, 0x8d0938, 4), (ram, 0x8d0938, 4...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x58b984` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1), (ram, 0x96c014, 1...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x58b984` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x58b984` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x58b984` | **MULTIEQUAL** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (ram, 0xba6793, 1), (ram, 0xba6793, 1...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x58b984` | **MULTIEQUAL** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (ram, 0xbaa460, 4), (ram, 0xbaa460, 4...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x58b984` | **MULTIEQUAL** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (ram, 0xbaa464, 1), (ram, 0xbaa464, 1...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x58b984` | **MULTIEQUAL** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (ram, 0xbaa468, 4), (ram, 0xbaa468, 4...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x58b984` | **MULTIEQUAL** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x58b984` | **MULTIEQUAL** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (ram, 0xbaa470, 2), (ram, 0xbaa470, 2...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x58b984` | **MULTIEQUAL** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (ram, 0xbaa472, 1), (ram, 0xbaa472, 1...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x58b984` | **MULTIEQUAL** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (ram, 0xbaa474, 4), (ram, 0xbaa474, 4...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x58b984` | **MULTIEQUAL** | `(ram, 0xbaa478, 4)` | `(unique, 0x6c00, 4), (ram, 0xbaa478, 4), (unique, 0x6c00,...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x58b984` | **MULTIEQUAL** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (ram, 0xbaa47c, 4), (ram, 0xbaa47c, 4...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x58b984` | **MULTIEQUAL** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (ram, 0xbaa480, 1), (ram, 0xbaa480, 1...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x58b984` | **MULTIEQUAL** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (ram, 0xbaa7a0, 1), (ram, 0xbaa7a0, 1...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x58b984` | **MULTIEQUAL** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x58b984` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x58b984` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x58b984` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x58b984` | **MULTIEQUAL** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (ram, 0xc1b100, 1), (ram, 0xc1b100, 1...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x58b984` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x58b984` | **INT2FLOAT** | `(unique, 0x10000580, 4)` | `(ram, 0xbaa478, 4)` | P-code operation |
| | | | | | |
| 516 | `0x58b98a` | **FLOAT_MULT** | `(unique, 0x10000574, 4)` | `(unique, 0x10000580, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 517 | `0x58b990` | **FLOAT_MULT** | `(unique, 0x10000578, 4)` | `(unique, 0x10000574, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| | | | | | |
| 518 | `0x58b99a` | **BRANCH** | `` | `(ram, 0x58ba03, 1)` | Unconditional jump to target address |
| | | | | | |
| 519 | `0x58b9a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa464, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 520 | `0x58b9a8` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x43480000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x58b9b0` | **COPY** | `(ram, 0xbaa478, 4)` | `(const, 0x258, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 522 | `0x58b9b6` | **CBRANCH** | `` | `(ram, 0x58ba03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x58b9b8` | **INT2FLOAT** | `(unique, 0x1000058d, 4)` | `(ram, 0xbaa47c, 4)` | P-code operation |
| | | | | | |
| 524 | `0x58b9c4` | **FLOAT_MULT** | `(unique, 0x10000589, 4)` | `(ram, 0xbaa460, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 525 | `0x58b9d0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000589, 4), (unique, 0x1000058d, 4)` | Floating-point less-than |
| | | | | | |
| 526 | `0x58b9d3` | **CBRANCH** | `` | `(ram, 0x58b9ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 527 | `0x58b9da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa472, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 528 | `0x58b9dc` | **CBRANCH** | `` | `(ram, 0x58ba01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 529 | `0x58b9e6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x453b8000, 4), (unique, 0x1000058d, 4)` | Floating-point less-than |
| | | | | | |
| 530 | `0x58b9e9` | **CBRANCH** | `` | `(ram, 0x58ba03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 531 | `0x58b9ef` | **COPY** | `(ram, 0xbaa474, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 532 | `0x58b9f9` | **COPY** | `(ram, 0xbaa478, 4)` | `(const, 0x258, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 533 | `0x58b9ff` | **BRANCH** | `` | `(ram, 0x58ba03, 1)` | Unconditional jump to target address |
| | | | | | |
| 534 | `0x58ba03` | **MULTIEQUAL** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (ram, 0x8d0934, 4), (ram, 0x8d0934, 4...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x58ba03` | **MULTIEQUAL** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (ram, 0x8d0938, 4), (ram, 0x8d0938, 4...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x58ba03` | **MULTIEQUAL** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (ram, 0x96c014, 1), (ram, 0x96c014, 1...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x58ba03` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x58ba03` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x58ba03` | **MULTIEQUAL** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (ram, 0xba6793, 1), (ram, 0xba6793, 1...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x58ba03` | **MULTIEQUAL** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (ram, 0xbaa460, 4), (ram, 0xbaa460, 4...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x58ba03` | **MULTIEQUAL** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (ram, 0xbaa464, 1), (ram, 0xbaa464, 1...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x58ba03` | **MULTIEQUAL** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (ram, 0xbaa468, 4), (ram, 0xbaa468, 4...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x58ba03` | **MULTIEQUAL** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x58ba03` | **MULTIEQUAL** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (ram, 0xbaa470, 2), (ram, 0xbaa470, 2...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x58ba03` | **MULTIEQUAL** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (ram, 0xbaa472, 1), (ram, 0xbaa472, 1...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x58ba03` | **MULTIEQUAL** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (ram, 0xbaa474, 4), (ram, 0xbaa474, 4...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x58ba03` | **MULTIEQUAL** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (ram, 0xbaa478, 4), (ram, 0xbaa478, 4...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x58ba03` | **MULTIEQUAL** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (ram, 0xbaa47c, 4), (ram, 0xbaa47c, 4...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x58ba03` | **MULTIEQUAL** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (ram, 0xbaa480, 1), (ram, 0xbaa480, 1...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x58ba03` | **MULTIEQUAL** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (ram, 0xbaa7a0, 1), (ram, 0xbaa7a0, 1...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x58ba03` | **MULTIEQUAL** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x58ba03` | **MULTIEQUAL** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1), (ram, 0xbaaec0, 1...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x58ba03` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x58ba03` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x58ba03` | **MULTIEQUAL** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (ram, 0xc1b100, 1), (ram, 0xc1b100, 1...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x58ba03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000578, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x58ba03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 558 | `0x58ba08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f851, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 559 | `0x58ba0a` | **CBRANCH** | `` | `(ram, 0x58c047, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 560 | `0x58ba22` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 561 | `0x58ba22` | **INDIRECT** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x58ba22` | **INDIRECT** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x58ba22` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x58ba22` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x58ba22` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x58ba22` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x58ba22` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x58ba22` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x58ba22` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x58ba22` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x58ba22` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x58ba22` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x58ba22` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x58ba22` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x58ba22` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x58ba22` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x58ba22` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x58ba22` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x58ba22` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x58ba22` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x58ba22` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x58ba22` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x58ba22` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 584 | `0x58ba2d` | **INT_ADD** | `(register, 0xc, 4)` | `(ram, 0xbaa47c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 585 | `0x58ba3a` | **CALL** | `` | `(ram, 0x719500, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 586 | `0x58ba3a` | **INDIRECT** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x58ba3a` | **INDIRECT** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x58ba3a` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x58ba3a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x58ba3a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x58ba3a` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x58ba3a` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x58ba3a` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x58ba3a` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x58ba3a` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x58ba3a` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x58ba3a` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x58ba3a` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x58ba3a` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x58ba3a` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(register, 0xc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x58ba3a` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x58ba3a` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x58ba3a` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x58ba3a` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x58ba3a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x58ba3a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x58ba3a` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x58ba3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 609 | `0x58ba41` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 610 | `0x58ba41` | **INDIRECT** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x58ba41` | **INDIRECT** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x58ba41` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x58ba41` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x58ba41` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x58ba41` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x58ba41` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x58ba41` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x58ba41` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x58ba41` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x58ba41` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x58ba41` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x58ba41` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x58ba41` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x58ba41` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x58ba41` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x58ba41` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x58ba41` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x58ba41` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x58ba41` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x58ba41` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x58ba41` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x58ba41` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 633 | `0x58ba46` | **INT2FLOAT** | `(unique, 0x100005aa, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 634 | `0x58ba4c` | **FLOAT_MULT** | `(unique, 0x1000059e, 4)` | `(unique, 0x100005aa, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 635 | `0x58ba52` | **FLOAT_MULT** | `(unique, 0x100005a2, 4)` | `(unique, 0x1000059e, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 636 | `0x58ba5c` | **INT2FLOAT** | `(unique, 0x100005be, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 637 | `0x58ba62` | **FLOAT_MULT** | `(unique, 0x100005b2, 4)` | `(unique, 0x100005be, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 638 | `0x58ba68` | **FLOAT_MULT** | `(unique, 0x100005b6, 4)` | `(unique, 0x100005b2, 4), (const, 0x3f051eb8, 4)` | Floating-point multiplication |
| | | | | | |
| 639 | `0x58ba71` | **CALL** | `` | `(ram, 0x7193a0, 8), (unique, 0x100005b6, 4), (unique, 0x1...` | Direct function call |
| 640 | `0x58ba71` | **INDIRECT** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x58ba71` | **INDIRECT** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x58ba71` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x58ba71` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x58ba71` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x58ba71` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x58ba71` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x58ba71` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x58ba71` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x58ba71` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x58ba71` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x58ba71` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x58ba71` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x58ba71` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x58ba71` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x58ba71` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x58ba71` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x58ba71` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x58ba71` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x58ba71` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x58ba71` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x58ba71` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x58ba71` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 663 | `0x58ba7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa470, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 664 | `0x58ba82` | **CBRANCH** | `` | `(ram, 0x58bbec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 665 | `0x58ba8d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaacc0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 666 | `0x58ba8f` | **CBRANCH** | `` | `(ram, 0x58c028, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 667 | `0x58ba9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaaec0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 668 | `0x58ba9c` | **CBRANCH** | `` | `(ram, 0x58c028, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 669 | `0x58baa7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96c014, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 670 | `0x58baa9` | **CBRANCH** | `` | `(ram, 0x58c028, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 671 | `0x58bab1` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x1, 4)` | Direct function call |
| 672 | `0x58bab1` | **INDIRECT** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x58bab1` | **INDIRECT** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x58bab1` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x58bab1` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x58bab1` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x58bab1` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x58bab1` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x58bab1` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x58bab1` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x58bab1` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x58bab1` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x58bab1` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x58bab1` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x58bab1` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x58bab1` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x58bab1` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x58bab1` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x58bab1` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x58bab1` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x58bab1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x58bab1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x58bab1` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x58bab1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 695 | `0x58bab7` | **CALL** | `` | `(ram, 0x719600, 8), (const, 0x0, 4)` | Direct function call |
| 696 | `0x58bab7` | **INDIRECT** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x58bab7` | **INDIRECT** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x58bab7` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x58bab7` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x58bab7` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x58bab7` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x58bab7` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x58bab7` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x58bab7` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x58bab7` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x58bab7` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x58bab7` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x58bab7` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x58bab7` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x58bab7` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x58bab7` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x58bab7` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x58bab7` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x58bab7` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x58bab7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x58bab7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x58bab7` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x58bab7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 719 | `0x58babc` | **INT2FLOAT** | `(unique, 0x1000060e, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 720 | `0x58bac6` | **FLOAT_MULT** | `(unique, 0x100005c6, 4)` | `(unique, 0x1000060e, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 721 | `0x58bad2` | **FLOAT_MULT** | `(unique, 0x100005ca, 4)` | `(unique, 0x100005c6, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| | | | | | |
| 722 | `0x58bad6` | **FLOAT_MULT** | `(unique, 0x100005ce, 4)` | `(unique, 0x100005c6, 4), (ram, 0x8d0934, 4)` | Floating-point multiplication |
| | | | | | |
| 723 | `0x58badc` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100005ce, 4), (unique, 0x100005ca, 4)` | Floating-point equality comparison |
| | | | | | |
| 724 | `0x58bae3` | **CBRANCH** | `` | `(ram, 0x58bb04, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 725 | `0x58baed` | **FLOAT_SUB** | `(unique, 0x100005fa, 4)` | `(ram, 0x8d0934, 4), (const, 0x40800000, 4)` | Floating-point subtraction |
| | | | | | |
| 726 | `0x58baf3` | **FLOAT_MULT** | `(unique, 0x100005d2, 4)` | `(unique, 0x100005fa, 4), (unique, 0x100005c6, 4)` | Floating-point multiplication |
| | | | | | |
| 727 | `0x58baf7` | **FLOAT_MULT** | `(unique, 0x100005d6, 4)` | `(unique, 0x100005c6, 4), (const, 0x42080000, 4)` | Floating-point multiplication |
| | | | | | |
| 728 | `0x58bafd` | **FLOAT_ADD** | `(unique, 0x100005f2, 4)` | `(unique, 0x100005d6, 4), (unique, 0x100005d2, 4)` | Floating-point addition |
| | | | | | |
| 729 | `0x58bb02` | **BRANCH** | `` | `(ram, 0x58bb1f, 1)` | Unconditional jump to target address |
| | | | | | |
| 730 | `0x58bb06` | **FLOAT_MULT** | `(unique, 0x100005da, 4)` | `(unique, 0x100005c6, 4), (const, 0x42080000, 4)` | Floating-point multiplication |
| | | | | | |
| 731 | `0x58bb0c` | **FLOAT_ADD** | `(unique, 0x100005e6, 4)` | `(unique, 0x100005da, 4), (unique, 0x100005ca, 4)` | Floating-point addition |
| | | | | | |
| 732 | `0x58bb10` | **FLOAT_MULT** | `(unique, 0x100005de, 4)` | `(unique, 0x100005c6, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 733 | `0x58bb16` | **FLOAT_SUB** | `(unique, 0x100005e2, 4)` | `(unique, 0x100005e6, 4), (unique, 0x100005de, 4)` | Floating-point subtraction |
| | | | | | |
| 734 | `0x58bb1f` | **CALL** | `` | `(ram, 0x7194d0, 8), (stack, 0xffffffffffffffd4, 4)` | Direct function call |
| 735 | `0x58bb1f` | **INDIRECT** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x58bb1f` | **INDIRECT** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x58bb1f` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x58bb1f` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x58bb1f` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x58bb1f` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x58bb1f` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x58bb1f` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x58bb1f` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x58bb1f` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x58bb1f` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x58bb1f` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x58bb1f` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x58bb1f` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x58bb1f` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x58bb1f` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x58bb1f` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x58bb1f` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x58bb1f` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x58bb1f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x58bb1f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x58bb1f` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x58bb1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100005f2, 4), (unique, 0x100005e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x58bb1f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 759 | `0x58bb29` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x1, 4)` | Direct function call |
| 760 | `0x58bb29` | **INDIRECT** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x58bb29` | **INDIRECT** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x58bb29` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x58bb29` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x58bb29` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x58bb29` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x58bb29` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x58bb29` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x58bb29` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x58bb29` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x58bb29` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x58bb29` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x58bb29` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x58bb29` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x58bb29` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x58bb29` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x58bb29` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x58bb29` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x58bb29` | **INDIRECT** | `(ram, 0xbaaec0, 1)` | `(ram, 0xbaaec0, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x58bb29` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x58bb29` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x58bb29` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x58bb29` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 783 | `0x58bb32` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x1, 4), (const, 0x1, 4)` | Direct function call |
| 784 | `0x58bb32` | **INDIRECT** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x58bb32` | **INDIRECT** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x58bb32` | **INDIRECT** | `(ram, 0x96c014, 1)` | `(ram, 0x96c014, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x58bb32` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x58bb32` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x58bb32` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x58bb32` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x58bb32` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x58bb32` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x58bb32` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x58bb32` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x58bb32` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x58bb32` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x58bb32` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x58bb32` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x58bb32` | **INDIRECT** | `(ram, 0xbaa480, 1)` | `(ram, 0xbaa480, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x58bb32` | **INDIRECT** | `(ram, 0xbaa7a0, 1)` | `(ram, 0xbaa7a0, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x58bb32` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)