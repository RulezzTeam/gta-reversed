_Part 1 of 5_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0049dab0`

> **Function:** `FUN_0049dab0` | **Entry:** `0x49dab0` | **Total ops:** 4001

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0049d520` | `0x49d520` | — | [method.md](../FUN_0049d520_0x49d520/method.md) | No |
| `FUN_0049d4d0` | `0x49d4d0` | — | [method.md](../FUN_0049d4d0_0x49d4d0/method.md) | No |
| `FUN_0049d350` | `0x49d350` | — | [method.md](../FUN_0049d350_0x49d350/method.md) | No |
| `FUN_0049d3a0` | `0x49d3a0` | — | [method.md](../FUN_0049d3a0_0x49d3a0/method.md) | No |
| `FUN_004c4c70` | `0x4c4c70` | — | [method.md](../FUN_004c4c70_0x4c4c70/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_006fc580` | `0x6fc580` | — | [method.md](../FUN_006fc580_0x6fc580/method.md) | No |
| `FUN_00724770` | `0x724770` | — | [method.md](../FUN_00724770_0x724770/method.md) | No |
| `FUN_007000e0` | `0x7000e0` | — | [method.md](../FUN_007000e0_0x7000e0/method.md) | No |
| `thunk_FUN_00401efa` | `0x70ba00` | — | [method.md](../thunk_FUN_00401efa_0x70ba00/method.md) | No |
| `FUN_00724b60` | `0x724b60` | — | [method.md](../FUN_00724b60_0x724b60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| uint | uint | — |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| byte | byte | — |
| bool | bool | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49dac0` | **INT_ADD** | `(unique, 0x100006e7, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x49dac0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x49dac0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x49dac3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x49dac6` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x49dace` | **CBRANCH** | `` | `(ram, 0x49dae3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x49dad2` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 7 | `0x49dad2` | **INDIRECT** | `(ram, 0x8a621c, 4)` | `(ram, 0x8a621c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x49dad2` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x49dad2` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x49dad2` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x49dad2` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x49dad2` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x49dad2` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x49dad2` | **INDIRECT** | `(ram, 0xa9adb0, 4)` | `(ram, 0xa9adb0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x49dad2` | **INDIRECT** | `(ram, 0xa9adb4, 4)` | `(ram, 0xa9adb4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x49dad2` | **INDIRECT** | `(ram, 0xa9adb8, 4)` | `(ram, 0xa9adb8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x49dad2` | **INDIRECT** | `(ram, 0xa9adbc, 4)` | `(ram, 0xa9adbc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x49dad2` | **INDIRECT** | `(ram, 0xa9adc0, 4)` | `(ram, 0xa9adc0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x49dad2` | **INDIRECT** | `(ram, 0xa9adc4, 4)` | `(ram, 0xa9adc4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x49dad2` | **INDIRECT** | `(ram, 0xa9adc8, 4)` | `(ram, 0xa9adc8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x49dad2` | **INDIRECT** | `(ram, 0xa9adcc, 4)` | `(ram, 0xa9adcc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x49dad2` | **INDIRECT** | `(ram, 0xa9add0, 4)` | `(ram, 0xa9add0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x49dad2` | **INDIRECT** | `(ram, 0xa9add4, 4)` | `(ram, 0xa9add4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x49dad2` | **INDIRECT** | `(ram, 0xa9add8, 4)` | `(ram, 0xa9add8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x49dad2` | **INDIRECT** | `(ram, 0xa9addc, 4)` | `(ram, 0xa9addc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x49dad2` | **INDIRECT** | `(ram, 0xa9ade0, 4)` | `(ram, 0xa9ade0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x49dad2` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x49dad2` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x49dad2` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x49dad2` | **INDIRECT** | `(ram, 0xb7c4e0, 4)` | `(ram, 0xb7c4e0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x49dad2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x49dad2` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x49dad2` | **INDIRECT** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x49dad2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x49dad2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x49dad2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x49dad2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x49dad2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x49dad2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x49dad2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x49dad2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x49dad2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x49dad2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x49dad2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x49dad7` | **INT_ADD** | `(unique, 0x100006eb, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 46 | `0x49dad7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x49dad7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x49dade` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 49 | `0x49dade` | **INDIRECT** | `(ram, 0x8a621c, 4)` | `(ram, 0x8a621c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x49dade` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x49dade` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x49dade` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x49dade` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x49dade` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x49dade` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x49dade` | **INDIRECT** | `(ram, 0xa9adb0, 4)` | `(ram, 0xa9adb0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x49dade` | **INDIRECT** | `(ram, 0xa9adb4, 4)` | `(ram, 0xa9adb4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x49dade` | **INDIRECT** | `(ram, 0xa9adb8, 4)` | `(ram, 0xa9adb8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x49dade` | **INDIRECT** | `(ram, 0xa9adbc, 4)` | `(ram, 0xa9adbc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x49dade` | **INDIRECT** | `(ram, 0xa9adc0, 4)` | `(ram, 0xa9adc0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x49dade` | **INDIRECT** | `(ram, 0xa9adc4, 4)` | `(ram, 0xa9adc4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x49dade` | **INDIRECT** | `(ram, 0xa9adc8, 4)` | `(ram, 0xa9adc8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x49dade` | **INDIRECT** | `(ram, 0xa9adcc, 4)` | `(ram, 0xa9adcc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x49dade` | **INDIRECT** | `(ram, 0xa9add0, 4)` | `(ram, 0xa9add0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x49dade` | **INDIRECT** | `(ram, 0xa9add4, 4)` | `(ram, 0xa9add4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x49dade` | **INDIRECT** | `(ram, 0xa9add8, 4)` | `(ram, 0xa9add8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x49dade` | **INDIRECT** | `(ram, 0xa9addc, 4)` | `(ram, 0xa9addc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x49dade` | **INDIRECT** | `(ram, 0xa9ade0, 4)` | `(ram, 0xa9ade0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x49dade` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x49dade` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x49dade` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x49dade` | **INDIRECT** | `(ram, 0xb7c4e0, 4)` | `(ram, 0xb7c4e0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x49dade` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x49dade` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x49dade` | **INDIRECT** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x49dade` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x49dade` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x49dade` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x49dade` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x49dade` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x49dade` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x49dade` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x49dade` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x49dade` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x49dade` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x49dade` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x49dae3` | **INT_ADD** | `(unique, 0x100006ef, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 88 | `0x49dae3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0x8a621c, 4)` | `(ram, 0x8a621c, 4), (ram, 0x8a621c, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (ram, 0x8cd4f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (ram, 0x8cd4fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (ram, 0x8cd508, 2)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (ram, 0x8cd50c, 2)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (ram, 0x8cd510, 2)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (ram, 0x8cd514, 2)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0xa9adb0, 4)` | `(ram, 0xa9adb0, 4), (ram, 0xa9adb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0xa9adb4, 4)` | `(ram, 0xa9adb4, 4), (ram, 0xa9adb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0xa9adb8, 4)` | `(ram, 0xa9adb8, 4), (ram, 0xa9adb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0xa9adbc, 4)` | `(ram, 0xa9adbc, 4), (ram, 0xa9adbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0xa9adc0, 4)` | `(ram, 0xa9adc0, 4), (ram, 0xa9adc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0xa9adc4, 4)` | `(ram, 0xa9adc4, 4), (ram, 0xa9adc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0xa9adc8, 4)` | `(ram, 0xa9adc8, 4), (ram, 0xa9adc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0xa9adcc, 4)` | `(ram, 0xa9adcc, 4), (ram, 0xa9adcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0xa9add0, 4)` | `(ram, 0xa9add0, 4), (ram, 0xa9add0, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0xa9add4, 4)` | `(ram, 0xa9add4, 4), (ram, 0xa9add4, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0xa9add8, 4)` | `(ram, 0xa9add8, 4), (ram, 0xa9add8, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0xa9addc, 4)` | `(ram, 0xa9addc, 4), (ram, 0xa9addc, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0xa9ade0, 4)` | `(ram, 0xa9ade0, 4), (ram, 0xa9ade0, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0xb7c4e0, 4)` | `(ram, 0xb7c4e0, 4), (ram, 0xb7c4e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x49dae3` | **MULTIEQUAL** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (ram, 0xc812a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x49dae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x49dae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x49dae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x49dae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x49dae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x49dae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x49dae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x49dae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x49dae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x49dae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x49dae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x49dae3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x49dae6` | **INT_ADD** | `(unique, 0x100006f3, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 129 | `0x49dae6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x49dae6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x49dae9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f75c28f, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 132 | `0x49daf4` | **CBRANCH** | `` | `(ram, 0x49e5cc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x49dafa` | **INT_ADD** | `(unique, 0x100006f7, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 134 | `0x49dafa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x49dafa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x49dafd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000012c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 137 | `0x49dafd` | **INT_AND** | `(unique, 0x1000012c, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 138 | `0x49db00` | **CBRANCH** | `` | `(ram, 0x49e5cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x49db06` | **INT_ADD** | `(unique, 0x100006fb, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 140 | `0x49db06` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x49db06` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 142 | `0x49db06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x49db0a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd508, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 144 | `0x49db11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x49db13` | **CBRANCH** | `` | `(ram, 0x49db41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x49db15` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd50c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 147 | `0x49db1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x49db1e` | **CBRANCH** | `` | `(ram, 0x49db41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x49db20` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd510, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 150 | `0x49db27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x49db29` | **CBRANCH** | `` | `(ram, 0x49db41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x49db2b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd514, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 153 | `0x49db32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x49db34` | **CBRANCH** | `` | `(ram, 0x49db41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x49db36` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd4fc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 156 | `0x49db3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x49db3f` | **CBRANCH** | `` | `(ram, 0x49db49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x49db41` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x49db49` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x49db4a` | **CALL** | `(unique, 0x100006ff, 10)` | `(ram, 0x49d520, 8), (stack, 0x4, 4)` | Direct function call |
| 161 | `0x49db4a` | **INDIRECT** | `(ram, 0x8a621c, 4)` | `(ram, 0x8a621c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x49db4a` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x49db4a` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x49db4a` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x49db4a` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x49db4a` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x49db4a` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x49db4a` | **INDIRECT** | `(ram, 0xa9adb0, 4)` | `(ram, 0xa9adb0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x49db4a` | **INDIRECT** | `(ram, 0xa9adb4, 4)` | `(ram, 0xa9adb4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x49db4a` | **INDIRECT** | `(ram, 0xa9adb8, 4)` | `(ram, 0xa9adb8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x49db4a` | **INDIRECT** | `(ram, 0xa9adbc, 4)` | `(ram, 0xa9adbc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x49db4a` | **INDIRECT** | `(ram, 0xa9adc0, 4)` | `(ram, 0xa9adc0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x49db4a` | **INDIRECT** | `(ram, 0xa9adc4, 4)` | `(ram, 0xa9adc4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x49db4a` | **INDIRECT** | `(ram, 0xa9adc8, 4)` | `(ram, 0xa9adc8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x49db4a` | **INDIRECT** | `(ram, 0xa9adcc, 4)` | `(ram, 0xa9adcc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x49db4a` | **INDIRECT** | `(ram, 0xa9add0, 4)` | `(ram, 0xa9add0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x49db4a` | **INDIRECT** | `(ram, 0xa9add4, 4)` | `(ram, 0xa9add4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x49db4a` | **INDIRECT** | `(ram, 0xa9add8, 4)` | `(ram, 0xa9add8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x49db4a` | **INDIRECT** | `(ram, 0xa9addc, 4)` | `(ram, 0xa9addc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x49db4a` | **INDIRECT** | `(ram, 0xa9ade0, 4)` | `(ram, 0xa9ade0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x49db4a` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x49db4a` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x49db4a` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x49db4a` | **INDIRECT** | `(ram, 0xb7c4e0, 4)` | `(ram, 0xb7c4e0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x49db4a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x49db4a` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x49db4a` | **INDIRECT** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x49db4a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x49db4a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x49db4a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x49db4a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x49db4a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x49db4a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x49db4a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x49db4a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x49db4a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x49db4a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x49db4a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x49db4a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100006ff, 10)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x49db4f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 201 | `0x49db52` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49d4d0, 8), (unique, 0xa900, 4)` | Direct function call |
| 202 | `0x49db52` | **INDIRECT** | `(ram, 0x8a621c, 4)` | `(ram, 0x8a621c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x49db52` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x49db52` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x49db52` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x49db52` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x49db52` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x49db52` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x49db52` | **INDIRECT** | `(ram, 0xa9adb0, 4)` | `(ram, 0xa9adb0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x49db52` | **INDIRECT** | `(ram, 0xa9adb4, 4)` | `(ram, 0xa9adb4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x49db52` | **INDIRECT** | `(ram, 0xa9adb8, 4)` | `(ram, 0xa9adb8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x49db52` | **INDIRECT** | `(ram, 0xa9adbc, 4)` | `(ram, 0xa9adbc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x49db52` | **INDIRECT** | `(ram, 0xa9adc0, 4)` | `(ram, 0xa9adc0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x49db52` | **INDIRECT** | `(ram, 0xa9adc4, 4)` | `(ram, 0xa9adc4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x49db52` | **INDIRECT** | `(ram, 0xa9adc8, 4)` | `(ram, 0xa9adc8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x49db52` | **INDIRECT** | `(ram, 0xa9adcc, 4)` | `(ram, 0xa9adcc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x49db52` | **INDIRECT** | `(ram, 0xa9add0, 4)` | `(ram, 0xa9add0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x49db52` | **INDIRECT** | `(ram, 0xa9add4, 4)` | `(ram, 0xa9add4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x49db52` | **INDIRECT** | `(ram, 0xa9add8, 4)` | `(ram, 0xa9add8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x49db52` | **INDIRECT** | `(ram, 0xa9addc, 4)` | `(ram, 0xa9addc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x49db52` | **INDIRECT** | `(ram, 0xa9ade0, 4)` | `(ram, 0xa9ade0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x49db52` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x49db52` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x49db52` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x49db52` | **INDIRECT** | `(ram, 0xb7c4e0, 4)` | `(ram, 0xb7c4e0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x49db52` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x49db52` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x49db52` | **INDIRECT** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x49db52` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x49db52` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x49db52` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x49db52` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x49db52` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x49db52` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x49db52` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x49db52` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x49db52` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x49db52` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x49db52` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x49db5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 241 | `0x49db5d` | **CBRANCH** | `` | `(ram, 0x49db6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x49db5f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49d350, 8)` | Direct function call |
| 243 | `0x49db5f` | **INDIRECT** | `(ram, 0x8a621c, 4)` | `(ram, 0x8a621c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x49db5f` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x49db5f` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x49db5f` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x49db5f` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x49db5f` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x49db5f` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x49db5f` | **INDIRECT** | `(ram, 0xa9adb0, 4)` | `(ram, 0xa9adb0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x49db5f` | **INDIRECT** | `(ram, 0xa9adb4, 4)` | `(ram, 0xa9adb4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x49db5f` | **INDIRECT** | `(ram, 0xa9adb8, 4)` | `(ram, 0xa9adb8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x49db5f` | **INDIRECT** | `(ram, 0xa9adbc, 4)` | `(ram, 0xa9adbc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x49db5f` | **INDIRECT** | `(ram, 0xa9adc0, 4)` | `(ram, 0xa9adc0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x49db5f` | **INDIRECT** | `(ram, 0xa9adc4, 4)` | `(ram, 0xa9adc4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x49db5f` | **INDIRECT** | `(ram, 0xa9adc8, 4)` | `(ram, 0xa9adc8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x49db5f` | **INDIRECT** | `(ram, 0xa9adcc, 4)` | `(ram, 0xa9adcc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x49db5f` | **INDIRECT** | `(ram, 0xa9add0, 4)` | `(ram, 0xa9add0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x49db5f` | **INDIRECT** | `(ram, 0xa9add4, 4)` | `(ram, 0xa9add4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x49db5f` | **INDIRECT** | `(ram, 0xa9add8, 4)` | `(ram, 0xa9add8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x49db5f` | **INDIRECT** | `(ram, 0xa9addc, 4)` | `(ram, 0xa9addc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x49db5f` | **INDIRECT** | `(ram, 0xa9ade0, 4)` | `(ram, 0xa9ade0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x49db5f` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x49db5f` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x49db5f` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x49db5f` | **INDIRECT** | `(ram, 0xb7c4e0, 4)` | `(ram, 0xb7c4e0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x49db5f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x49db5f` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x49db5f` | **INDIRECT** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x49db5f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x49db5f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x49db5f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x49db5f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x49db5f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x49db5f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x49db5f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x49db5f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x49db5f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x49db5f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x49db5f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x49db64` | **INT_ZEXT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 282 | `0x49db6b` | **BRANCH** | `` | `(ram, 0x49db79, 1)` | Unconditional jump to target address |
| | | | | | |
| 283 | `0x49db6d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49d3a0, 8)` | Direct function call |
| 284 | `0x49db6d` | **INDIRECT** | `(ram, 0x8a621c, 4)` | `(ram, 0x8a621c, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x49db6d` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x49db6d` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x49db6d` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x49db6d` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x49db6d` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x49db6d` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x49db6d` | **INDIRECT** | `(ram, 0xa9adb0, 4)` | `(ram, 0xa9adb0, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x49db6d` | **INDIRECT** | `(ram, 0xa9adb4, 4)` | `(ram, 0xa9adb4, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x49db6d` | **INDIRECT** | `(ram, 0xa9adb8, 4)` | `(ram, 0xa9adb8, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x49db6d` | **INDIRECT** | `(ram, 0xa9adbc, 4)` | `(ram, 0xa9adbc, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x49db6d` | **INDIRECT** | `(ram, 0xa9adc0, 4)` | `(ram, 0xa9adc0, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x49db6d` | **INDIRECT** | `(ram, 0xa9adc4, 4)` | `(ram, 0xa9adc4, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x49db6d` | **INDIRECT** | `(ram, 0xa9adc8, 4)` | `(ram, 0xa9adc8, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x49db6d` | **INDIRECT** | `(ram, 0xa9adcc, 4)` | `(ram, 0xa9adcc, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x49db6d` | **INDIRECT** | `(ram, 0xa9add0, 4)` | `(ram, 0xa9add0, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x49db6d` | **INDIRECT** | `(ram, 0xa9add4, 4)` | `(ram, 0xa9add4, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x49db6d` | **INDIRECT** | `(ram, 0xa9add8, 4)` | `(ram, 0xa9add8, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x49db6d` | **INDIRECT** | `(ram, 0xa9addc, 4)` | `(ram, 0xa9addc, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x49db6d` | **INDIRECT** | `(ram, 0xa9ade0, 4)` | `(ram, 0xa9ade0, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x49db6d` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x49db6d` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x49db6d` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x49db6d` | **INDIRECT** | `(ram, 0xb7c4e0, 4)` | `(ram, 0xb7c4e0, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x49db6d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x49db6d` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x49db6d` | **INDIRECT** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x49db6d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x49db6d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x49db6d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x49db6d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x49db6d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x49db6d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x49db6d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x49db6d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x49db6d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x49db6d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x49db6d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x49db79` | **INT_ADD** | `(unique, 0x10000709, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 323 | `0x49db79` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x49db79` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 325 | `0x49db79` | **MULTIEQUAL** | `(ram, 0x8a621c, 4)` | `(ram, 0x8a621c, 4), (ram, 0x8a621c, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x49db79` | **MULTIEQUAL** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (ram, 0x8cd4f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x49db79` | **MULTIEQUAL** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (ram, 0x8cd4fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x49db79` | **MULTIEQUAL** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (ram, 0x8cd508, 2)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x49db79` | **MULTIEQUAL** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (ram, 0x8cd50c, 2)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x49db79` | **MULTIEQUAL** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (ram, 0x8cd510, 2)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x49db79` | **MULTIEQUAL** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (ram, 0x8cd514, 2)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x49db79` | **MULTIEQUAL** | `(ram, 0xa9adb0, 4)` | `(ram, 0xa9adb0, 4), (ram, 0xa9adb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x49db79` | **MULTIEQUAL** | `(ram, 0xa9adb4, 4)` | `(ram, 0xa9adb4, 4), (ram, 0xa9adb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x49db79` | **MULTIEQUAL** | `(ram, 0xa9adb8, 4)` | `(ram, 0xa9adb8, 4), (ram, 0xa9adb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x49db79` | **MULTIEQUAL** | `(ram, 0xa9adbc, 4)` | `(ram, 0xa9adbc, 4), (ram, 0xa9adbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x49db79` | **MULTIEQUAL** | `(ram, 0xa9adc0, 4)` | `(ram, 0xa9adc0, 4), (ram, 0xa9adc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x49db79` | **MULTIEQUAL** | `(ram, 0xa9adc4, 4)` | `(ram, 0xa9adc4, 4), (ram, 0xa9adc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x49db79` | **MULTIEQUAL** | `(ram, 0xa9adc8, 4)` | `(ram, 0xa9adc8, 4), (ram, 0xa9adc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x49db79` | **MULTIEQUAL** | `(ram, 0xa9adcc, 4)` | `(ram, 0xa9adcc, 4), (ram, 0xa9adcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x49db79` | **MULTIEQUAL** | `(ram, 0xa9add0, 4)` | `(ram, 0xa9add0, 4), (ram, 0xa9add0, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x49db79` | **MULTIEQUAL** | `(ram, 0xa9add4, 4)` | `(ram, 0xa9add4, 4), (ram, 0xa9add4, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x49db79` | **MULTIEQUAL** | `(ram, 0xa9add8, 4)` | `(ram, 0xa9add8, 4), (ram, 0xa9add8, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x49db79` | **MULTIEQUAL** | `(ram, 0xa9addc, 4)` | `(ram, 0xa9addc, 4), (ram, 0xa9addc, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x49db79` | **MULTIEQUAL** | `(ram, 0xa9ade0, 4)` | `(ram, 0xa9ade0, 4), (ram, 0xa9ade0, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x49db79` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x49db79` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x49db79` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x49db79` | **MULTIEQUAL** | `(ram, 0xb7c4e0, 4)` | `(ram, 0xb7c4e0, 4), (ram, 0xb7c4e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x49db79` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x49db79` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x49db79` | **MULTIEQUAL** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (ram, 0xc812a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x49db79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x49db79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x49db79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x49db79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x49db79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x49db79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x49db79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x49db79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x49db79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x49db79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x49db79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x49db79` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x49db79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000709, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x49db7d` | **INT_ADD** | `(unique, 0x1000070d, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 366 | `0x49db7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 367 | `0x49db7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x49db80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 369 | `0x49db82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 370 | `0x49db82` | **PTRSUB** | `(unique, 0x10000603, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 371 | `0x49db82` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000603, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 372 | `0x49db8d` | **CBRANCH** | `` | `(ram, 0x49dba2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 373 | `0x49db8d` | **COPY** | `(unique, 0x100006e3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x49db91` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 375 | `0x49db91` | **INDIRECT** | `(ram, 0x8a621c, 4)` | `(ram, 0x8a621c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x49db91` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x49db91` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x49db91` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x49db91` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x49db91` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x49db91` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x49db91` | **INDIRECT** | `(ram, 0xa9adb0, 4)` | `(ram, 0xa9adb0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x49db91` | **INDIRECT** | `(ram, 0xa9adb4, 4)` | `(ram, 0xa9adb4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x49db91` | **INDIRECT** | `(ram, 0xa9adb8, 4)` | `(ram, 0xa9adb8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x49db91` | **INDIRECT** | `(ram, 0xa9adbc, 4)` | `(ram, 0xa9adbc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x49db91` | **INDIRECT** | `(ram, 0xa9adc0, 4)` | `(ram, 0xa9adc0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x49db91` | **INDIRECT** | `(ram, 0xa9adc4, 4)` | `(ram, 0xa9adc4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x49db91` | **INDIRECT** | `(ram, 0xa9adc8, 4)` | `(ram, 0xa9adc8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x49db91` | **INDIRECT** | `(ram, 0xa9adcc, 4)` | `(ram, 0xa9adcc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x49db91` | **INDIRECT** | `(ram, 0xa9add0, 4)` | `(ram, 0xa9add0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x49db91` | **INDIRECT** | `(ram, 0xa9add4, 4)` | `(ram, 0xa9add4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x49db91` | **INDIRECT** | `(ram, 0xa9add8, 4)` | `(ram, 0xa9add8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x49db91` | **INDIRECT** | `(ram, 0xa9addc, 4)` | `(ram, 0xa9addc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x49db91` | **INDIRECT** | `(ram, 0xa9ade0, 4)` | `(ram, 0xa9ade0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x49db91` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x49db91` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x49db91` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x49db91` | **INDIRECT** | `(ram, 0xb7c4e0, 4)` | `(ram, 0xb7c4e0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x49db91` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x49db91` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x49db91` | **INDIRECT** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x49db91` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x49db91` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x49db91` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x49db91` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x49db91` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x49db91` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x49db91` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x49db91` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x49db91` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x49db91` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x49db91` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x49db91` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100006e3, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 414 | `0x49db96` | **INT_ADD** | `(unique, 0x10000711, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 415 | `0x49db96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x49db96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000711, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x49db9d` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 418 | `0x49db9d` | **INDIRECT** | `(ram, 0x8a621c, 4)` | `(ram, 0x8a621c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x49db9d` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x49db9d` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x49db9d` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x49db9d` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x49db9d` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x49db9d` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x49db9d` | **INDIRECT** | `(ram, 0xa9adb0, 4)` | `(ram, 0xa9adb0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x49db9d` | **INDIRECT** | `(ram, 0xa9adb4, 4)` | `(ram, 0xa9adb4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x49db9d` | **INDIRECT** | `(ram, 0xa9adb8, 4)` | `(ram, 0xa9adb8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x49db9d` | **INDIRECT** | `(ram, 0xa9adbc, 4)` | `(ram, 0xa9adbc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x49db9d` | **INDIRECT** | `(ram, 0xa9adc0, 4)` | `(ram, 0xa9adc0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x49db9d` | **INDIRECT** | `(ram, 0xa9adc4, 4)` | `(ram, 0xa9adc4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x49db9d` | **INDIRECT** | `(ram, 0xa9adc8, 4)` | `(ram, 0xa9adc8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x49db9d` | **INDIRECT** | `(ram, 0xa9adcc, 4)` | `(ram, 0xa9adcc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x49db9d` | **INDIRECT** | `(ram, 0xa9add0, 4)` | `(ram, 0xa9add0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x49db9d` | **INDIRECT** | `(ram, 0xa9add4, 4)` | `(ram, 0xa9add4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x49db9d` | **INDIRECT** | `(ram, 0xa9add8, 4)` | `(ram, 0xa9add8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x49db9d` | **INDIRECT** | `(ram, 0xa9addc, 4)` | `(ram, 0xa9addc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x49db9d` | **INDIRECT** | `(ram, 0xa9ade0, 4)` | `(ram, 0xa9ade0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x49db9d` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x49db9d` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x49db9d` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x49db9d` | **INDIRECT** | `(ram, 0xb7c4e0, 4)` | `(ram, 0xb7c4e0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x49db9d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x49db9d` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x49db9d` | **INDIRECT** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x49db9d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x49db9d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x49db9d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x49db9d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x49db9d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x49db9d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x49db9d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x49db9d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x49db9d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x49db9d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x49db9d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x49db9d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 457 | `0x49dba2` | **INT_ADD** | `(unique, 0x10000715, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 458 | `0x49dba2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0x8a621c, 4)` | `(ram, 0x8a621c, 4), (ram, 0x8a621c, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (ram, 0x8cd4f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (ram, 0x8cd4fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (ram, 0x8cd508, 2)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (ram, 0x8cd50c, 2)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (ram, 0x8cd510, 2)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (ram, 0x8cd514, 2)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0xa9adb0, 4)` | `(ram, 0xa9adb0, 4), (ram, 0xa9adb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0xa9adb4, 4)` | `(ram, 0xa9adb4, 4), (ram, 0xa9adb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0xa9adb8, 4)` | `(ram, 0xa9adb8, 4), (ram, 0xa9adb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0xa9adbc, 4)` | `(ram, 0xa9adbc, 4), (ram, 0xa9adbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0xa9adc0, 4)` | `(ram, 0xa9adc0, 4), (ram, 0xa9adc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0xa9adc4, 4)` | `(ram, 0xa9adc4, 4), (ram, 0xa9adc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0xa9adc8, 4)` | `(ram, 0xa9adc8, 4), (ram, 0xa9adc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0xa9adcc, 4)` | `(ram, 0xa9adcc, 4), (ram, 0xa9adcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0xa9add0, 4)` | `(ram, 0xa9add0, 4), (ram, 0xa9add0, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0xa9add4, 4)` | `(ram, 0xa9add4, 4), (ram, 0xa9add4, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0xa9add8, 4)` | `(ram, 0xa9add8, 4), (ram, 0xa9add8, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0xa9addc, 4)` | `(ram, 0xa9addc, 4), (ram, 0xa9addc, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0xa9ade0, 4)` | `(ram, 0xa9ade0, 4), (ram, 0xa9ade0, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0xb7c4e0, 4)` | `(ram, 0xb7c4e0, 4), (ram, 0xb7c4e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x49dba2` | **MULTIEQUAL** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (ram, 0xc812a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x49dba2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x49dba2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x49dba2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x49dba2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x49dba2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x49dba2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x49dba2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x49dba2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x49dba2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x49dba2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x49dba2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x49dba2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100006e3, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x49dba2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000715, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x49dbab` | **INT_ADD** | `(unique, 0x10000719, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 500 | `0x49dbab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 501 | `0x49dbab` | **FLOAT_MULT** | `(unique, 0x10000551, 4)` | `(ram, 0xb6f9b0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 502 | `0x49dbab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000719, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x49dbae` | **INT_ADD** | `(unique, 0x1000071d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 504 | `0x49dbae` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000071d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x49dbbc` | **INT_ADD** | `(unique, 0x10000721, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 506 | `0x49dbbc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 507 | `0x49dbbc` | **FLOAT_MULT** | `(unique, 0x1000056d, 4)` | `(ram, 0xb6f9b4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 508 | `0x49dbbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000721, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x49dbbf` | **FLOAT_ADD** | `(unique, 0x10000555, 4)` | `(unique, 0x1000056d, 4), (unique, 0x10000551, 4)` | Floating-point addition |
| | | | | | |
| 510 | `0x49dbc7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 511 | `0x49dbc7` | **FLOAT_MULT** | `(unique, 0x10000561, 4)` | `(ram, 0xb6f9ac, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 512 | `0x49dbc9` | **FLOAT_ADD** | `(unique, 0x10000559, 4)` | `(unique, 0x10000561, 4), (unique, 0x10000555, 4)` | Floating-point addition |
| | | | | | |
| 513 | `0x49dbd3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000559, 4)` | Floating-point less-than |
| | | | | | |
| 514 | `0x49dbdd` | **INT_ADD** | `(unique, 0x10000725, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer addition |
| 515 | `0x49dbdd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 516 | `0x49dbdd` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 517 | `0x49dbdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000725, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x49dbe1` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 519 | `0x49dbe3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 520 | `0x49dbe9` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x49dbf1` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 522 | `0x49dbf9` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 523 | `0x49dc01` | **CBRANCH** | `` | `(ram, 0x49de2c, 1), (unique, 0x1000057e, 1)` | Conditional branch based on boolean condition |
| 524 | `0x49dc01` | **BOOL_NEGATE** | `(unique, 0x1000057e, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 525 | `0x49dc10` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0x8a621c, 4)` | `(ram, 0x8a621c, 4), (ram, 0x8a621c, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (ram, 0x8cd4f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (ram, 0x8cd4fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (ram, 0x8cd508, 2)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (ram, 0x8cd50c, 2)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (ram, 0x8cd510, 2)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (ram, 0x8cd514, 2)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0xa9adb0, 4)` | `(ram, 0xa9adb0, 4), (ram, 0xa9adb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0xa9adb4, 4)` | `(ram, 0xa9adb4, 4), (ram, 0xa9adb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0xa9adb8, 4)` | `(ram, 0xa9adb8, 4), (ram, 0xa9adb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0xa9adbc, 4)` | `(ram, 0xa9adbc, 4), (ram, 0xa9adbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0xa9adc0, 4)` | `(ram, 0xa9adc0, 4), (ram, 0xa9adc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0xa9adc4, 4)` | `(ram, 0xa9adc4, 4), (ram, 0xa9adc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0xa9adc8, 4)` | `(ram, 0xa9adc8, 4), (ram, 0xa9adc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0xa9adcc, 4)` | `(ram, 0xa9adcc, 4), (ram, 0xa9adcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0xa9add0, 4)` | `(ram, 0xa9add0, 4), (ram, 0xa9add0, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0xa9add4, 4)` | `(ram, 0xa9add4, 4), (ram, 0xa9add4, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0xa9add8, 4)` | `(ram, 0xa9add8, 4), (ram, 0xa9add8, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0xa9addc, 4)` | `(ram, 0xa9addc, 4), (ram, 0xa9addc, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0xa9ade0, 4)` | `(ram, 0xa9ade0, 4), (ram, 0xa9ade0, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0xb7c4e0, 4)` | `(ram, 0xb7c4e0, 4), (ram, 0xb7c4e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x49dc10` | **MULTIEQUAL** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (ram, 0xc812a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x49dc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x49dc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x49dc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x49dc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x49dc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(register, 0x206, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x49dc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x49dc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x49dc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x49dc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x49dc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x49dc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x49dc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x49dc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x49dc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x49dc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x49dc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x49dc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 570 | `0x49dc13` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c4c70, 8), (register, 0xc, 4)` | Direct function call |
| 571 | `0x49dc13` | **INDIRECT** | `(ram, 0x8a621c, 4)` | `(ram, 0x8a621c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x49dc13` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x49dc13` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x49dc13` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x49dc13` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x49dc13` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x49dc13` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x49dc13` | **INDIRECT** | `(ram, 0xa9adb0, 4)` | `(ram, 0xa9adb0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x49dc13` | **INDIRECT** | `(ram, 0xa9adb4, 4)` | `(ram, 0xa9adb4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x49dc13` | **INDIRECT** | `(ram, 0xa9adb8, 4)` | `(ram, 0xa9adb8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x49dc13` | **INDIRECT** | `(ram, 0xa9adbc, 4)` | `(ram, 0xa9adbc, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x49dc13` | **INDIRECT** | `(ram, 0xa9adc0, 4)` | `(ram, 0xa9adc0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x49dc13` | **INDIRECT** | `(ram, 0xa9adc4, 4)` | `(ram, 0xa9adc4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x49dc13` | **INDIRECT** | `(ram, 0xa9adc8, 4)` | `(ram, 0xa9adc8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x49dc13` | **INDIRECT** | `(ram, 0xa9adcc, 4)` | `(ram, 0xa9adcc, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x49dc13` | **INDIRECT** | `(ram, 0xa9add0, 4)` | `(ram, 0xa9add0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x49dc13` | **INDIRECT** | `(ram, 0xa9add4, 4)` | `(ram, 0xa9add4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x49dc13` | **INDIRECT** | `(ram, 0xa9add8, 4)` | `(ram, 0xa9add8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x49dc13` | **INDIRECT** | `(ram, 0xa9addc, 4)` | `(ram, 0xa9addc, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x49dc13` | **INDIRECT** | `(ram, 0xa9ade0, 4)` | `(ram, 0xa9ade0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x49dc13` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x49dc13` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x49dc13` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x49dc13` | **INDIRECT** | `(ram, 0xb7c4e0, 4)` | `(ram, 0xb7c4e0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x49dc13` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x49dc13` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x49dc13` | **INDIRECT** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x49dc13` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x49dc13` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x49dc13` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x49dc13` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x49dc13` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x49dc13` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x49dc13` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x49dc13` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x49dc13` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x49dc13` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x49dc13` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x49dc13` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x49dc13` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x49dc13` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x49dc13` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x49dc13` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x49dc13` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 615 | `0x49dc1a` | **INT_ADD** | `(unique, 0x10000729, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 616 | `0x49dc1a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 617 | `0x49dc1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000729, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x49dc1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 619 | `0x49dc1f` | **CBRANCH** | `` | `(ram, 0x49de1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 620 | `0x49dc25` | **INT_ADD** | `(unique, 0x1000072d, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 621 | `0x49dc25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 622 | `0x49dc25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x49dc28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 624 | `0x49dc2a` | **CBRANCH** | `` | `(ram, 0x49dc3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 625 | `0x49dc2e` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 626 | `0x49dc2e` | **INDIRECT** | `(ram, 0x8a621c, 4)` | `(ram, 0x8a621c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x49dc2e` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x49dc2e` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x49dc2e` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x49dc2e` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x49dc2e` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x49dc2e` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x49dc2e` | **INDIRECT** | `(ram, 0xa9adb0, 4)` | `(ram, 0xa9adb0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x49dc2e` | **INDIRECT** | `(ram, 0xa9adb4, 4)` | `(ram, 0xa9adb4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x49dc2e` | **INDIRECT** | `(ram, 0xa9adb8, 4)` | `(ram, 0xa9adb8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x49dc2e` | **INDIRECT** | `(ram, 0xa9adbc, 4)` | `(ram, 0xa9adbc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x49dc2e` | **INDIRECT** | `(ram, 0xa9adc0, 4)` | `(ram, 0xa9adc0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x49dc2e` | **INDIRECT** | `(ram, 0xa9adc4, 4)` | `(ram, 0xa9adc4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x49dc2e` | **INDIRECT** | `(ram, 0xa9adc8, 4)` | `(ram, 0xa9adc8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x49dc2e` | **INDIRECT** | `(ram, 0xa9adcc, 4)` | `(ram, 0xa9adcc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x49dc2e` | **INDIRECT** | `(ram, 0xa9add0, 4)` | `(ram, 0xa9add0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x49dc2e` | **INDIRECT** | `(ram, 0xa9add4, 4)` | `(ram, 0xa9add4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x49dc2e` | **INDIRECT** | `(ram, 0xa9add8, 4)` | `(ram, 0xa9add8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x49dc2e` | **INDIRECT** | `(ram, 0xa9addc, 4)` | `(ram, 0xa9addc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x49dc2e` | **INDIRECT** | `(ram, 0xa9ade0, 4)` | `(ram, 0xa9ade0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x49dc2e` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x49dc2e` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x49dc2e` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x49dc2e` | **INDIRECT** | `(ram, 0xb7c4e0, 4)` | `(ram, 0xb7c4e0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x49dc2e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x49dc2e` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x49dc2e` | **INDIRECT** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x49dc2e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x49dc2e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x49dc2e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x49dc2e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x49dc2e` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x49dc2e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x49dc2e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x49dc2e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x49dc2e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x49dc2e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x49dc2e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x49dc2e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x49dc2e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x49dc2e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x49dc2e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x49dc2e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x49dc2e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 670 | `0x49dc33` | **INT_ADD** | `(unique, 0x10000731, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 671 | `0x49dc33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 672 | `0x49dc33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000731, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x49dc3a` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 674 | `0x49dc3a` | **INDIRECT** | `(ram, 0x8a621c, 4)` | `(ram, 0x8a621c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x49dc3a` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x49dc3a` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x49dc3a` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x49dc3a` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x49dc3a` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x49dc3a` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x49dc3a` | **INDIRECT** | `(ram, 0xa9adb0, 4)` | `(ram, 0xa9adb0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x49dc3a` | **INDIRECT** | `(ram, 0xa9adb4, 4)` | `(ram, 0xa9adb4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x49dc3a` | **INDIRECT** | `(ram, 0xa9adb8, 4)` | `(ram, 0xa9adb8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x49dc3a` | **INDIRECT** | `(ram, 0xa9adbc, 4)` | `(ram, 0xa9adbc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x49dc3a` | **INDIRECT** | `(ram, 0xa9adc0, 4)` | `(ram, 0xa9adc0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x49dc3a` | **INDIRECT** | `(ram, 0xa9adc4, 4)` | `(ram, 0xa9adc4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x49dc3a` | **INDIRECT** | `(ram, 0xa9adc8, 4)` | `(ram, 0xa9adc8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x49dc3a` | **INDIRECT** | `(ram, 0xa9adcc, 4)` | `(ram, 0xa9adcc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x49dc3a` | **INDIRECT** | `(ram, 0xa9add0, 4)` | `(ram, 0xa9add0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x49dc3a` | **INDIRECT** | `(ram, 0xa9add4, 4)` | `(ram, 0xa9add4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x49dc3a` | **INDIRECT** | `(ram, 0xa9add8, 4)` | `(ram, 0xa9add8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x49dc3a` | **INDIRECT** | `(ram, 0xa9addc, 4)` | `(ram, 0xa9addc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x49dc3a` | **INDIRECT** | `(ram, 0xa9ade0, 4)` | `(ram, 0xa9ade0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x49dc3a` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x49dc3a` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x49dc3a` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x49dc3a` | **INDIRECT** | `(ram, 0xb7c4e0, 4)` | `(ram, 0xb7c4e0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x49dc3a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x49dc3a` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x49dc3a` | **INDIRECT** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x49dc3a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x49dc3a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x49dc3a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x49dc3a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x49dc3a` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x49dc3a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x49dc3a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x49dc3a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x49dc3a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x49dc3a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x49dc3a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x49dc3a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x49dc3a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x49dc3a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x49dc3a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x49dc3a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x49dc3a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 718 | `0x49dc3f` | **INT_ADD** | `(unique, 0x10000735, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 719 | `0x49dc3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 720 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0x8a621c, 4)` | `(ram, 0x8a621c, 4), (ram, 0x8a621c, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (ram, 0x8cd4f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (ram, 0x8cd4fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (ram, 0x8cd508, 2)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (ram, 0x8cd50c, 2)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (ram, 0x8cd510, 2)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (ram, 0x8cd514, 2)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0xa9adb0, 4)` | `(ram, 0xa9adb0, 4), (ram, 0xa9adb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0xa9adb4, 4)` | `(ram, 0xa9adb4, 4), (ram, 0xa9adb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0xa9adb8, 4)` | `(ram, 0xa9adb8, 4), (ram, 0xa9adb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0xa9adbc, 4)` | `(ram, 0xa9adbc, 4), (ram, 0xa9adbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0xa9adc0, 4)` | `(ram, 0xa9adc0, 4), (ram, 0xa9adc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0xa9adc4, 4)` | `(ram, 0xa9adc4, 4), (ram, 0xa9adc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0xa9adc8, 4)` | `(ram, 0xa9adc8, 4), (ram, 0xa9adc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0xa9adcc, 4)` | `(ram, 0xa9adcc, 4), (ram, 0xa9adcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0xa9add0, 4)` | `(ram, 0xa9add0, 4), (ram, 0xa9add0, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0xa9add4, 4)` | `(ram, 0xa9add4, 4), (ram, 0xa9add4, 4)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0xa9add8, 4)` | `(ram, 0xa9add8, 4), (ram, 0xa9add8, 4)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0xa9addc, 4)` | `(ram, 0xa9addc, 4), (ram, 0xa9addc, 4)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0xa9ade0, 4)` | `(ram, 0xa9ade0, 4), (ram, 0xa9ade0, 4)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0xb7c4e0, 4)` | `(ram, 0xb7c4e0, 4), (ram, 0xb7c4e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x49dc3f` | **MULTIEQUAL** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (ram, 0xc812a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x49dc3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x49dc3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x49dc3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x49dc3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x49dc3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x49dc3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x49dc3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x49dc3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x49dc3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x49dc3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x49dc3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x49dc3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x49dc3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x49dc3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x49dc3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x49dc3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x49dc3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x49dc3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000735, 4)` | Type cast without changing bit representation |
| | | | | | |
| 765 | `0x49dc44` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 766 | `0x49dc49` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 767 | `0x49dc49` | **INDIRECT** | `(ram, 0x8a621c, 4)` | `(ram, 0x8a621c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x49dc49` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x49dc49` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x49dc49` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x49dc49` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x49dc49` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x49dc49` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x49dc49` | **INDIRECT** | `(ram, 0xa9adb0, 4)` | `(ram, 0xa9adb0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x49dc49` | **INDIRECT** | `(ram, 0xa9adb4, 4)` | `(ram, 0xa9adb4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x49dc49` | **INDIRECT** | `(ram, 0xa9adb8, 4)` | `(ram, 0xa9adb8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x49dc49` | **INDIRECT** | `(ram, 0xa9adbc, 4)` | `(ram, 0xa9adbc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x49dc49` | **INDIRECT** | `(ram, 0xa9adc0, 4)` | `(ram, 0xa9adc0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x49dc49` | **INDIRECT** | `(ram, 0xa9adc4, 4)` | `(ram, 0xa9adc4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x49dc49` | **INDIRECT** | `(ram, 0xa9adc8, 4)` | `(ram, 0xa9adc8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x49dc49` | **INDIRECT** | `(ram, 0xa9adcc, 4)` | `(ram, 0xa9adcc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x49dc49` | **INDIRECT** | `(ram, 0xa9add0, 4)` | `(ram, 0xa9add0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x49dc49` | **INDIRECT** | `(ram, 0xa9add4, 4)` | `(ram, 0xa9add4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x49dc49` | **INDIRECT** | `(ram, 0xa9add8, 4)` | `(ram, 0xa9add8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x49dc49` | **INDIRECT** | `(ram, 0xa9addc, 4)` | `(ram, 0xa9addc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x49dc49` | **INDIRECT** | `(ram, 0xa9ade0, 4)` | `(ram, 0xa9ade0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x49dc49` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x49dc49` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x49dc49` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x49dc49` | **INDIRECT** | `(ram, 0xb7c4e0, 4)` | `(ram, 0xb7c4e0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x49dc49` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x49dc49` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x49dc49` | **INDIRECT** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x49dc49` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x49dc49` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x49dc49` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x49dc49` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x49dc49` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x49dc49` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x49dc49` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x49dc49` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x49dc49` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x49dc49` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x49dc49` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x49dc49` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x49dc49` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x49dc49` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x49dc49` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x49dc49` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x49dc49` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 811 | `0x49dc52` | **FLOAT_ADD** | `(unique, 0x10000194, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff6...` | Floating-point addition |
| | | | | | |
| 812 | `0x49dc61` | **FLOAT_ADD** | `(unique, 0x100001a0, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff9...` | Floating-point addition |
| | | | | | |
| 813 | `0x49dc6d` | **FLOAT_ADD** | `(unique, 0x100001ac, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff9...` | Floating-point addition |
| | | | | | |
| 814 | `0x49dc75` | **INT_ADD** | `(unique, 0x10000739, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 815 | `0x49dc75` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 816 | `0x49dc75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000739, 4)` | Type cast without changing bit representation |
| | | | | | |
| 817 | `0x49dc7a` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (const, 0xc9, 1)` | Unsigned integer less-than (<) |
| 818 | `0x49dc7a` | **CBRANCH** | `` | `(ram, 0x49dc8a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 819 | `0x49dc7c` | **INT_ADD** | `(unique, 0x1000073d, 4)` | `(register, 0x0, 4), (const, 0x11, 4)` | Integer addition |
| 820 | `0x49dc7c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 821 | `0x49dc7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 822 | `0x49dc81` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x64, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 823 | `0x49dc83` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 824 | `0x49dc85` | **INT_SUB** | `(register, 0x1c, 4)` | `(const, 0x2, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 825 | `0x49dc88` | **BRANCH** | `` | `(ram, 0x49dc8c, 1)` | Unconditional jump to target address |
| | | | | | |
| 826 | `0x49dc8a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 827 | `0x49dc8c` | **INT_ADD** | `(unique, 0x10000741, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 828 | `0x49dc8c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 829 | `0x49dc8c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x49dc8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000741, 4)` | Type cast without changing bit representation |
| | | | | | |
| 831 | `0x49dca2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (unique, 0x10000745, 1)` | Integer inequality comparison (!=) |
| 832 | `0x49dca2` | **FLOAT_LESS** | `(register, 0x0, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 833 | `0x49dca2` | **CAST** | `(unique, 0x10000745, 1)` | `(stack, 0xffffffffffffff7b, 1)` | Type cast without changing bit representation |
| | | | | | |
| 834 | `0x49dca6` | **CBRANCH** | `` | `(ram, 0x49de1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 835 | `0x49dcac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (stack, 0xffffffffffffff64, 4)` | Integer equality comparison (==) |
| | | | | | |
| 836 | `0x49dcb0` | **CBRANCH** | `` | `(ram, 0x49de1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 837 | `0x49dccc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005f7, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 838 | `0x49dccc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 839 | `0x49dccc` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000746, 1)` | Zero-extend integer to a larger bit-width |
| 840 | `0x49dccc` | **PTRSUB** | `(unique, 0x100005f7, 4)` | `(const, 0x0, 4), (const, 0xa9ad94, 4)` | Pointer subtraction or struct field offset access |
| 841 | `0x49dccc` | **CAST** | `(unique, 0x10000746, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 842 | `0x49dcd3` | **FLOAT_MULT** | `(unique, 0x10000587, 4)` | `(ram, 0xb7c4e0, 4), (const, 0x3e333333, 4)` | Floating-point multiplication |
| | | | | | |
| 843 | `0x49dcfd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 844 | `0x49dd10` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (const, 0xff, 4), (unique, 0x7600, 4)...` | Direct function call |
| 845 | `0x49dd10` | **INDIRECT** | `(ram, 0x8a621c, 4)` | `(ram, 0x8a621c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x49dd10` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x49dd10` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x49dd10` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x49dd10` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x49dd10` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x49dd10` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x49dd10` | **INDIRECT** | `(ram, 0xa9adb0, 4)` | `(ram, 0xa9adb0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x49dd10` | **INDIRECT** | `(ram, 0xa9adb4, 4)` | `(ram, 0xa9adb4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)