_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00586b00`

> **Function:** `FUN_00586b00` | **Entry:** `0x586b00` | **Total ops:** 1212

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00585700` | `0x585700` | — | [method.md](../FUN_00585700_0x585700/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00823820` | `0x823820` | — | [method.md](../FUN_00823820_0x823820/method.md) | No |
| `FUN_00584a80` | `0x584a80` | — | [method.md](../FUN_00584a80_0x584a80/method.md) | No |
| `FUN_00584c50` | `0x584c50` | — | [method.md](../FUN_00584c50_0x584c50/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00586110` | `0x586110` | — | [method.md](../FUN_00586110_0x586110/method.md) | No |
| `FUN_00586650` | `0x586650` | — | [method.md](../FUN_00586650_0x586650/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0056e400` | `0x56e400` | — | [method.md](../FUN_0056e400_0x56e400/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_005853d0` | `0x5853d0` | — | [method.md](../FUN_005853d0_0x5853d0/method.md) | No |
| `FUN_00583670` | `0x583670` | — | [method.md](../FUN_00583670_0x583670/method.md) | No |
| `FUN_0056dab0` | `0x56dab0` | — | [method.md](../FUN_0056dab0_0x56dab0/method.md) | No |
| `FUN_0056e090` | `0x56e090` | — | [method.md](../FUN_0056e090_0x56e090/method.md) | No |
| `thunk_FUN_0156cf30` | `0x441390` | — | [method.md](../thunk_FUN_0156cf30_0x441390/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float[2] | float[2 | — |
| float10 | float10 | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x586887` | **CALL** | `` | `(ram, 0x585700, 8)` | Direct function call |
| 1 | `0x586887` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x586887` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x586887` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x586887` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x586887` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x586887` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x586887` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x586887` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x586887` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x586887` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x586887` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x586887` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x586887` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x586887` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x586887` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x586887` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x586892` | **FLOAT_ADD** | `(unique, 0x100004d5, 4)` | `(ram, 0xbaa248, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| | | | | | |
| 18 | `0x5868a1` | **FLOAT_ADD** | `(unique, 0x100004e9, 4)` | `(ram, 0xbaa24c, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x5868ab` | **FLOAT_MULT** | `(unique, 0x100004d9, 4)` | `(unique, 0x100004d5, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x5868b1` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100004d9, 4)` | P-code operation |
| | | | | | |
| 21 | `0x5868b4` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 22 | `0x5868b4` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5868b4` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5868b4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5868b4` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5868b4` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5868b4` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5868b4` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5868b4` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5868b4` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5868b4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5868b4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100004e9, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5868b4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5868b4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5868b4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5868b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5868b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5868b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x5868b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 40 | `0x5868b9` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5868b9` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5868b9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5868b9` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5868b9` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5868b9` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5868b9` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5868b9` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5868b9` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5868b9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5868b9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5868b9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5868b9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5868b9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5868b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5868b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5868b9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x5868c2` | **FLOAT_MULT** | `(unique, 0x1000011d, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x5868ca` | **FLOAT_SUB** | `(unique, 0x10000121, 4)` | `(const, 0x41300000, 4), (unique, 0x1000011d, 4)` | Floating-point subtraction |
| | | | | | |
| 59 | `0x5868d0` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000121, 4)` | P-code operation |
| | | | | | |
| 60 | `0x5868d3` | **CALL** | `` | `(ram, 0x823820, 8), (unique, 0xaa00, 8)` | Direct function call |
| 61 | `0x5868d3` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5868d3` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5868d3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5868d3` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5868d3` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5868d3` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5868d3` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5868d3` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5868d3` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5868d3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5868d3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5868d3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5868d3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5868d3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5868d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5868d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5868d3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x5868d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 79 | `0x5868d8` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5868d8` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5868d8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5868d8` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5868d8` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5868d8` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5868d8` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5868d8` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5868d8` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5868d8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5868d8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5868d8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5868d8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5868d8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5868d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5868d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5868d8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x5868e1` | **CALL** | `` | `(ram, 0x584a80, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 97 | `0x5868e1` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5868e1` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5868e1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5868e1` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5868e1` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5868e1` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5868e1` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5868e1` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5868e1` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5868e1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5868e1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5868e1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5868e1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5868e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5868e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5868e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5868e1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x5868e8` | **CALL** | `` | `(ram, 0x584c50, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 115 | `0x5868e8` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5868e8` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5868e8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5868e8` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5868e8` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5868e8` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5868e8` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5868e8` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5868e8` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5868e8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5868e8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5868e8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5868e8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5868e8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5868e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5868e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5868e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x5868f6` | **INT_ADD** | `(unique, 0x100005ce, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 133 | `0x5868f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x5868f6` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 135 | `0x5868f6` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5868f6` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5868f6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5868f6` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5868f6` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5868f6` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5868f6` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5868f6` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5868f6` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5868f6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5868f6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5868f6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5868f6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5868f6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5868f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5868f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5868f6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5868f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x586903` | **INT_ADD** | `(unique, 0x100005d2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 154 | `0x586903` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x586903` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 156 | `0x586903` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x586903` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x586903` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x586903` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x586903` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x586903` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x586903` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x586903` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x586903` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x586903` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x586903` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x586903` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x586903` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x586903` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x586903` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x586903` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x586903` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x586903` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x586910` | **INT_ADD** | `(unique, 0x100005d6, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 175 | `0x586910` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x586910` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 177 | `0x586910` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x586910` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x586910` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x586910` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x586910` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x586910` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x586910` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x586910` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x586910` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x586910` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x586910` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x586910` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x586910` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x586910` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x586910` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x586910` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x586910` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x586910` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x58691c` | **INT_ADD** | `(unique, 0x100005da, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 196 | `0x58691c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x58691c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 198 | `0x58691c` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x58691c` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x58691c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x58691c` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x58691c` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x58691c` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x58691c` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x58691c` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x58691c` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x58691c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x58691c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x58691c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x58691c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x58691c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x58691c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x58691c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x58691c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x58691c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x586929` | **INT_ADD** | `(unique, 0x100005de, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 217 | `0x586929` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x586929` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 219 | `0x586929` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x586929` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x586929` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x586929` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x586929` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x586929` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x586929` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x586929` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x586929` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x586929` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x586929` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x586929` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x586929` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x586929` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x586929` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x586929` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x586929` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x586929` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x586939` | **INT_ADD** | `(unique, 0x100005e2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 238 | `0x586939` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x586939` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 240 | `0x586939` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x586939` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x586939` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x586939` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x586939` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x586939` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x586939` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x586939` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x586939` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x586939` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x586939` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x586939` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x586939` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x586939` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x586939` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x586939` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x586939` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x586939` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x586945` | **INT_ADD** | `(unique, 0x100005e6, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 259 | `0x586945` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x586945` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 261 | `0x586945` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x586945` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x586945` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x586945` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x586945` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x586945` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x586945` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x586945` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x586945` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x586945` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x586945` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x586945` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x586945` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x586945` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x586945` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x586945` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x586945` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x586945` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x586952` | **INT_ADD** | `(unique, 0x100005ea, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 280 | `0x586952` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x586952` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 282 | `0x586952` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x586952` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x586952` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x586952` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x586952` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x586952` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x586952` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x586952` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x586952` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x586952` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x586952` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x586952` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x586952` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x586952` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x586952` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x586952` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x586952` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x586952` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x58695f` | **INT_ADD** | `(unique, 0x100005ee, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 301 | `0x58695f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x58695f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x3, 4)` | Indirect (virtual/computed) function call |
| 303 | `0x58695f` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x58695f` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x58695f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x58695f` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x58695f` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x58695f` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x58695f` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x58695f` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x58695f` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x58695f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x58695f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x58695f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x58695f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x58695f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x58695f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x58695f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x58695f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x58695f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x58696b` | **INT_ADD** | `(unique, 0x100005f2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 322 | `0x58696b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x58696b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 324 | `0x58696b` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x58696b` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x58696b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x58696b` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x58696b` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x58696b` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x58696b` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x58696b` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x58696b` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x58696b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x58696b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x58696b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x58696b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x58696b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x58696b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x58696b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x58696b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x58696b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x58696e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 343 | `0x586971` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 344 | `0x586976` | **CALL** | `` | `(ram, 0x586110, 8), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Direct function call |
| 345 | `0x586976` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x586976` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x586976` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x586976` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x586976` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x586976` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x586976` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x586976` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x586976` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x586976` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x586976` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x586976` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x586976` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x586976` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x586976` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x586976` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x586976` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x58697d` | **CALL** | `` | `(ram, 0x586110, 8), (register, 0x0, 4), (unique, 0x6600, 4)` | Direct function call |
| 363 | `0x58697d` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x58697d` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x58697d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x58697d` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x58697d` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x58697d` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x58697d` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x58697d` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x58697d` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x58697d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x58697d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x58697d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x58697d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x58697d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x58697d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x58697d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x58697d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 380 | `0x586982` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 381 | `0x586987` | **CALL** | `` | `(ram, 0x586110, 8), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Direct function call |
| 382 | `0x586987` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x586987` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x586987` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x586987` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x586987` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x586987` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x586987` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x586987` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x586987` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x586987` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x586987` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x586987` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x586987` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x586987` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x586987` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x586987` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x586987` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 399 | `0x586991` | **CALL** | `` | `(ram, 0x586110, 8), (unique, 0x6600, 4), (register, 0x0, 4)` | Direct function call |
| 400 | `0x586991` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x586991` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x586991` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x586991` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x586991` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x586991` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x586991` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x586991` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x586991` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x586991` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x586991` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x586991` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x586991` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x586991` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x586991` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x586991` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x586991` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 417 | `0x586998` | **CALL** | `` | `(ram, 0x586110, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 418 | `0x586998` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x586998` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x586998` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x586998` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x586998` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x586998` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x586998` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x586998` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x586998` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x586998` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x586998` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x586998` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x586998` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x586998` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x586998` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x586998` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x586998` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 435 | `0x58699e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 436 | `0x5869a2` | **CALL** | `` | `(ram, 0x586110, 8), (unique, 0x6600, 4), (register, 0x0, 4)` | Direct function call |
| 437 | `0x5869a2` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5869a2` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5869a2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5869a2` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5869a2` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5869a2` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5869a2` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5869a2` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5869a2` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5869a2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5869a2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5869a2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5869a2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5869a2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5869a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5869a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5869a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 454 | `0x5869a7` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 455 | `0x5869aa` | **CALL** | `` | `(ram, 0x586110, 8), (unique, 0x6600, 4), (register, 0x1c, 4)` | Direct function call |
| 456 | `0x5869aa` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5869aa` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5869aa` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5869aa` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5869aa` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5869aa` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5869aa` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5869aa` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5869aa` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5869aa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5869aa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5869aa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5869aa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5869aa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5869aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5869aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5869aa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 473 | `0x5869b1` | **CALL** | `` | `(ram, 0x586110, 8), (register, 0x0, 4), (register, 0x1c, 4)` | Direct function call |
| 474 | `0x5869b1` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5869b1` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5869b1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5869b1` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5869b1` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5869b1` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5869b1` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5869b1` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5869b1` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5869b1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5869b1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5869b1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5869b1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5869b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5869b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5869b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5869b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 491 | `0x5869b8` | **CALL** | `` | `(ram, 0x586110, 8), (unique, 0x6600, 4), (register, 0x1c, 4)` | Direct function call |
| 492 | `0x5869b8` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5869b8` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5869b8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5869b8` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5869b8` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5869b8` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5869b8` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5869b8` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5869b8` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5869b8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5869b8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5869b8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5869b8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5869b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5869b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5869b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5869b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 509 | `0x5869bf` | **CALL** | `` | `(ram, 0x586650, 8), (const, 0x0, 4)` | Direct function call |
| 510 | `0x5869bf` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5869bf` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5869bf` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5869bf` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5869bf` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5869bf` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5869bf` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5869bf` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5869bf` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5869bf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5869bf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5869bf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5869bf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5869bf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5869bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5869bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5869bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 527 | `0x5869c8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 528 | `0x5869c8` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5869c8` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5869c8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5869c8` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5869c8` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5869c8` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5869c8` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5869c8` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5869c8` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5869c8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5869c8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5869c8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5869c8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5869c8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5869c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5869c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5869c8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 545 | `0x5869d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 546 | `0x5869d2` | **CBRANCH** | `` | `(ram, 0x586adf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x5869dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 548 | `0x5869dc` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5869dc` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5869dc` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5869dc` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5869dc` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5869dc` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5869dc` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5869dc` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5869dc` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5869dc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5869dc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5869dc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5869dc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5869dc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5869dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5869dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5869dc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 565 | `0x5869e1` | **INT_ADD** | `(unique, 0x100005f6, 4)` | `(register, 0x0, 4), (const, 0x594, 4)` | Integer addition |
| 566 | `0x5869e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 567 | `0x5869e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 568 | `0x5869ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 569 | `0x5869ed` | **CBRANCH** | `` | `(ram, 0x586adf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 570 | `0x5869ed` | **COPY** | `(unique, 0x10000586, 4)` | `(ram, 0xba8308, 4)` | Direct copy/assignment of a value |
| 571 | `0x5869ed` | **COPY** | `(unique, 0x10000596, 4)` | `(ram, 0xba830c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 572 | `0x5869f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 573 | `0x5869f7` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5869f7` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5869f7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5869f7` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5869f7` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5869f7` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5869f7` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5869f7` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5869f7` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5869f7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5869f7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5869f7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5869f7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5869f7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5869f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5869f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5869f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 590 | `0x5869ff` | **INT_ADD** | `(unique, 0x100005fa, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer addition |
| 591 | `0x5869ff` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 592 | `0x5869ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x21b, 2)` | Integer inequality comparison (!=) |
| 593 | `0x5869ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x586a05` | **CBRANCH** | `` | `(ram, 0x586adf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 595 | `0x586a05` | **COPY** | `(unique, 0x1000058a, 4)` | `(ram, 0xba8308, 4)` | Direct copy/assignment of a value |
| 596 | `0x586a05` | **COPY** | `(unique, 0x1000059a, 4)` | `(ram, 0xba830c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 597 | `0x586a0b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 598 | `0x586a12` | **CALL** | `` | `(ram, 0x56e400, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 599 | `0x586a12` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x586a12` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x586a12` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x586a12` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x586a12` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x586a12` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x586a12` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x586a12` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x586a12` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x586a12` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x586a12` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x586a12` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x586a12` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x586a12` | **COPY** | `(unique, 0x1000057a, 4)` | `(ram, 0xba8308, 4)` | Direct copy/assignment of a value |
| 613 | `0x586a12` | **COPY** | `(unique, 0x1000057e, 4)` | `(ram, 0xba830c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 614 | `0x586a17` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x400921fb60000000, 8)` | P-code operation |
| | | | | | |
| 615 | `0x586a1d` | **CALLOTHER** | `(unique, 0x100005fe, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 616 | `0x586a1d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005fe, 10)` | Type cast without changing bit representation |
| | | | | | |
| 617 | `0x586a36` | **FLOAT2FLOAT** | `(ram, 0xba830c, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 618 | `0x586a3c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x400921fb60000000, 8)` | P-code operation |
| | | | | | |
| 619 | `0x586a42` | **CALLOTHER** | `(unique, 0x10000608, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 620 | `0x586a42` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000608, 10)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x586a44` | **FLOAT2FLOAT** | `(ram, 0xba8308, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 622 | `0x586a4a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 623 | `0x586a4a` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x586a4a` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x586a4a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x586a4a` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x586a4a` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x586a4a` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x586a4a` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x586a4a` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x586a4a` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x586a4a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x586a4a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x586a4a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x586a4a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 636 | `0x586a4f` | **INT_ADD** | `(unique, 0x10000612, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 637 | `0x586a4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 638 | `0x586a4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000612, 4)` | Type cast without changing bit representation |
| | | | | | |
| 639 | `0x586a56` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 640 | `0x586a56` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x586a56` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x586a56` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x586a56` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x586a56` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x586a56` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x586a56` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x586a56` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x586a56` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x586a56` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x586a56` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x586a56` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x586a56` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 653 | `0x586a5f` | **FLOAT_SUB** | `(unique, 0x1000028b, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x447a0000, 4)` | Floating-point subtraction |
| | | | | | |
| 654 | `0x586a65` | **INT_ADD** | `(unique, 0x10000616, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 655 | `0x586a65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 656 | `0x586a65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000616, 4)` | Type cast without changing bit representation |
| | | | | | |
| 657 | `0x586a76` | **INT_ADD** | `(unique, 0x1000061a, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 658 | `0x586a76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 659 | `0x586a76` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 660 | `0x586a76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 661 | `0x586a7b` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 662 | `0x586a82` | **INT_ADD** | `(unique, 0x1000061e, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 663 | `0x586a82` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 664 | `0x586a82` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 665 | `0x586a82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x586a85` | **CALLOTHER** | `(unique, 0x10000622, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 667 | `0x586a85` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000622, 10)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x586a8d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42652ee0, 4)` | P-code operation |
| 669 | `0x586a8d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 670 | `0x586a93` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 671 | `0x586a95` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0xffffffffffffffe8, 4)` | P-code operation |
| 672 | `0x586a95` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 673 | `0x586a99` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 674 | `0x586aa1` | **FLOAT_ADD** | `(unique, 0x100002ab, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x447a0000, 4)` | Floating-point addition |
| | | | | | |
| 675 | `0x586aaf` | **FLOAT_ADD** | `(unique, 0x100002b7, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x44fa0000, 4)` | Floating-point addition |
| | | | | | |
| 676 | `0x586ab9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x14, 4), (const, 0xaf, 4), (...` | Direct function call |
| 677 | `0x586ab9` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x586ab9` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x586ab9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x586ab9` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x586ab9` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x586ab9` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x586ab9` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x586ab9` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x586ab9` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x586ab9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x586ab9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x586ab9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000028b, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x586ab9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002b7, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x586ab9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002ab, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x586ab9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0xa900, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 692 | `0x586abf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 693 | `0x586ac4` | **CALL** | `` | `(ram, 0x5853d0, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 694 | `0x586ac4` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x586ac4` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x586ac4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x586ac4` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x586ac4` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x586ac4` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x586ac4` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x586ac4` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x586ac4` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x586ac4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x586ac4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x586ac4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x586ac4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x586ac4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x586ac4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 709 | `0x586ad9` | **COPY** | `(unique, 0x1000058e, 4)` | `(unique, 0x1000062c, 4)` | Direct copy/assignment of a value |
| 710 | `0x586ad9` | **COPY** | `(unique, 0x1000059e, 4)` | `(unique, 0x10000630, 4)` | Direct copy/assignment of a value |
| 711 | `0x586ad9` | **CAST** | `(unique, 0x1000062c, 4)` | `(unique, 0x1000057a, 4)` | Type cast without changing bit representation |
| 712 | `0x586ad9` | **CAST** | `(unique, 0x10000630, 4)` | `(unique, 0x1000057e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 713 | `0x586adf` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x586adf` | **MULTIEQUAL** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (ram, 0xa444a3, 1), (ram, 0xa444a3, 1...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x586adf` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x586adf` | **MULTIEQUAL** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (ram, 0xba676c, 4), (ram, 0xba676c, 4...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x586adf` | **MULTIEQUAL** | `(ram, 0xba8308, 4)` | `(unique, 0x10000582, 4), (unique, 0x10000586, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x586adf` | **MULTIEQUAL** | `(ram, 0xba830c, 4)` | `(unique, 0x10000592, 4), (unique, 0x10000596, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x586adf` | **MULTIEQUAL** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (ram, 0xba8314, 4), (ram, 0xba8314, 4...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x586adf` | **MULTIEQUAL** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (ram, 0xbaa248, 4), (ram, 0xbaa248, 4...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x586adf` | **MULTIEQUAL** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (ram, 0xbaa24c, 4), (ram, 0xbaa24c, 4...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x586adf` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x586adf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x586adf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x586adf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x586adf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x586adf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 728 | `0x586ae9` | **INT_ADD** | `(unique, 0x10000634, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 729 | `0x586ae9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 730 | `0x586ae9` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 731 | `0x586ae9` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x586ae9` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x586ae9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x586ae9` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x586ae9` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x586ae9` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x586ae9` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x586ae9` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x586ae9` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x586ae9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x586ae9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x586ae9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x586ae9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x586ae9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x586ae9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x586ae9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000634, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x586af6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 748 | `0x586af6` | **COPY** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4)` | Direct copy/assignment of a value |
| 749 | `0x586af6` | **COPY** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1)` | Direct copy/assignment of a value |
| 750 | `0x586af6` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 751 | `0x586af6` | **COPY** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4)` | Direct copy/assignment of a value |
| 752 | `0x586af6` | **COPY** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4)` | Direct copy/assignment of a value |
| 753 | `0x586af6` | **COPY** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4)` | Direct copy/assignment of a value |
| 754 | `0x586af6` | **COPY** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4)` | Direct copy/assignment of a value |
| 755 | `0x586af6` | **COPY** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4)` | Direct copy/assignment of a value |
| 756 | `0x586af6` | **COPY** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4)` | Direct copy/assignment of a value |
| 757 | `0x586af6` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 758 | `0x586b03` | **CALL** | `` | `(ram, 0x583670, 8)` | Direct function call |
| 759 | `0x586b03` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x586b03` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x586b03` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x586b03` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x586b03` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x586b03` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x586b03` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x586b03` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x586b03` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x586b03` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x586b03` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x586b03` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x586b03` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x586b03` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x586b03` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x586b03` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 775 | `0x586b0c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 776 | `0x586b0c` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x586b0c` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x586b0c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x586b0c` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x586b0c` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x586b0c` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x586b0c` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x586b0c` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x586b0c` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x586b0c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x586b0c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x586b0c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x586b0c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x586b0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x586b0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x586b0c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 792 | `0x586b14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 793 | `0x586b16` | **CBRANCH** | `` | `(ram, 0x586c72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 794 | `0x586b2f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56dab0, 8)` | Direct function call |
| 795 | `0x586b2f` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x586b2f` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x586b2f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x586b2f` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x586b2f` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x586b2f` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x586b2f` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x586b2f` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x586b2f` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x586b2f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x586b2f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x586b2f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x586b2f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x586b2f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x586b2f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x586b2f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 811 | `0x586b34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 812 | `0x586b36` | **CBRANCH** | `` | `(ram, 0x586c72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 813 | `0x586b40` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 814 | `0x586b40` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x586b40` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x586b40` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x586b40` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x586b40` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x586b40` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x586b40` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x586b40` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x586b40` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x586b40` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x586b40` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x586b40` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x586b40` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x586b40` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x586b40` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x586b40` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 830 | `0x586b48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 831 | `0x586b4a` | **CBRANCH** | `` | `(ram, 0x586c08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 832 | `0x586b54` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 833 | `0x586b54` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x586b54` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x586b54` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x586b54` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x586b54` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x586b54` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x586b54` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x586b54` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x586b54` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x586b54` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x586b54` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x586b54` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x586b54` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x586b54` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x586b54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x586b54` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 849 | `0x586b59` | **INT_ADD** | `(unique, 0x100005a6, 4)` | `(register, 0x0, 4), (const, 0x594, 4)` | Integer addition |
| 850 | `0x586b59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 851 | `0x586b59` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 852 | `0x586b62` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |

---

[Next part →](pcode_2.md)