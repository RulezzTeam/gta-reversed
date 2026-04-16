_Part 1 of 11_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006b1880`

> **Function:** `FUN_006b1880` | **Entry:** `0x6b1880` | **Total ops:** 9147

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_00502280` | `0x502280` | — | [method.md](../FUN_00502280_0x502280/method.md) | No |
| `FUN_006a6140` | `0x6a6140` | — | [method.md](../FUN_006a6140_0x6a6140/method.md) | No |
| `FUN_006a38a0` | `0x6a38a0` | — | [method.md](../FUN_006a38a0_0x6a38a0/method.md) | No |
| `FUN_006d21f0` | `0x6d21f0` | — | [method.md](../FUN_006d21f0_0x6d21f0/method.md) | No |
| `FUN_006d2980` | `0x6d2980` | — | [method.md](../FUN_006d2980_0x6d2980/method.md) | No |
| `FUN_006d29e0` | `0x6d29e0` | — | [method.md](../FUN_006d29e0_0x6d29e0/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_006d1d90` | `0x6d1d90` | — | [method.md](../FUN_006d1d90_0x6d1d90/method.md) | No |
| `FUN_006d1e80` | `0x6d1e80` | — | [method.md](../FUN_006d1e80_0x6d1e80/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_00424100` | `0x424100` | — | [method.md](../FUN_00424100_0x424100/method.md) | No |
| `FUN_00729b60` | `0x729b60` | — | [method.md](../FUN_00729b60_0x729b60/method.md) | No |
| `FUN_006a07a0` | `0x6a07a0` | — | [method.md](../FUN_006a07a0_0x6a07a0/method.md) | No |
| `FUN_006a3a60` | `0x6a3a60` | — | [method.md](../FUN_006a3a60_0x6a3a60/method.md) | No |
| `FUN_006a40f0` | `0x6a40f0` | — | [method.md](../FUN_006a40f0_0x6a40f0/method.md) | No |
| `FUN_006a1460` | `0x6a1460` | — | [method.md](../FUN_006a1460_0x6a1460/method.md) | No |
| `FUN_006ae850` | `0x6ae850` | — | [method.md](../FUN_006ae850_0x6ae850/method.md) | No |
| `FUN_006a3ea0` | `0x6a3ea0` | — | [method.md](../FUN_006a3ea0_0x6a3ea0/method.md) | No |
| `FUN_004aa3f0` | `0x4aa3f0` | — | [method.md](../FUN_004aa3f0_0x4aa3f0/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0053ffe0` | `0x53ffe0` | — | [method.md](../FUN_0053ffe0_0x53ffe0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `thunk_FUN_0156cc60` | `0x447b80` | — | [method.md](../thunk_FUN_0156cc60_0x447b80/method.md) | No |
| `FUN_005433b0` | `0x5433b0` | — | [method.md](../FUN_005433b0_0x5433b0/method.md) | No |
| `FUN_005485e0` | `0x5485e0` | — | [method.md](../FUN_005485e0_0x5485e0/method.md) | No |
| `FUN_006f5300` | `0x6f5300` | — | [method.md](../FUN_006f5300_0x6f5300/method.md) | No |
| `FUN_006dbce0` | `0x6dbce0` | — | [method.md](../FUN_006dbce0_0x6dbce0/method.md) | No |
| `FUN_006a8c00` | `0x6a8c00` | — | [method.md](../FUN_006a8c00_0x6a8c00/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0060a8a0` | `0x60a8a0` | — | [method.md](../FUN_0060a8a0_0x60a8a0/method.md) | No |
| `FUN_0055e630` | `0x55e630` | — | [method.md](../FUN_0055e630_0x55e630/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00542a50` | `0x542a50` | — | [method.md](../FUN_00542a50_0x542a50/method.md) | No |
| `FUN_006d05e0` | `0x6d05e0` | — | [method.md](../FUN_006d05e0_0x6d05e0/method.md) | No |
| `FUN_0055eb50` | `0x55eb50` | — | [method.md](../FUN_0055eb50_0x55eb50/method.md) | No |
| `FUN_00821e70` | `0x821e70` | — | [method.md](../FUN_00821e70_0x821e70/method.md) | No |
| `FUN_006a4ec0` | `0x6a4ec0` | — | [method.md](../FUN_006a4ec0_0x6a4ec0/method.md) | No |
| `FUN_006e0950` | `0x6e0950` | — | [method.md](../FUN_006e0950_0x6e0950/method.md) | No |
| `FUN_006a7090` | `0x6a7090` | — | [method.md](../FUN_006a7090_0x6a7090/method.md) | No |
| `FUN_006d8470` | `0x6d8470` | — | [method.md](../FUN_006d8470_0x6d8470/method.md) | No |
| `FUN_0041d660` | `0x41d660` | — | [method.md](../FUN_0041d660_0x41d660/method.md) | No |
| `FUN_006c21b0` | `0x6c21b0` | — | [method.md](../FUN_006c21b0_0x6c21b0/method.md) | No |
| `FUN_0055e810` | `0x55e810` | — | [method.md](../FUN_0055e810_0x55e810/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `thunk_FUN_0053f925` | `0x53f920` | — | [method.md](../thunk_FUN_0053f925_0x53f920/method.md) | No |
| `FUN_0042ce40` | `0x42ce40` | — | [method.md](../FUN_0042ce40_0x42ce40/method.md) | No |
| `FUN_00609560` | `0x609560` | — | [method.md](../FUN_00609560_0x609560/method.md) | No |
| `FUN_0053fc50` | `0x53fc50` | — | [method.md](../FUN_0053fc50_0x53fc50/method.md) | No |
| `FUN_0053fc10` | `0x53fc10` | — | [method.md](../FUN_0053fc10_0x53fc10/method.md) | No |
| `FUN_006e0050` | `0x6e0050` | — | [method.md](../FUN_006e0050_0x6e0050/method.md) | No |
| `FUN_006dfc50` | `0x6dfc50` | — | [method.md](../FUN_006dfc50_0x6dfc50/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00542860` | `0x542860` | — | [method.md](../FUN_00542860_0x542860/method.md) | No |
| `FUN_00542800` | `0x542800` | — | [method.md](../FUN_00542800_0x542800/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_006a9680` | `0x6a9680` | — | [method.md](../FUN_006a9680_0x6a9680/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |
| float10 | float10 | — |
| bool | bool | — |
| undefined3 | undefined3 | — |
| int | int | — |
| short | short | — |
| char | char | — |
| uint3 | uint3 | — |
| byte | byte | — |
| float[12] | float[12 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b188b` | **INT_ADD** | `(unique, 0x10001b26, 4)` | `(unique, 0x10001b22, 4), (const, 0x42f, 4)` | Integer addition |
| 1 | `0x6b188b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6b188b` | **CAST** | `(unique, 0x10001b22, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x6b188b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001b26, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6b1894` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 5 | `0x6b1894` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x6b1896` | **INT_AND** | `(unique, 0x10001b2e, 4)` | `(unique, 0x10001b2a, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 7 | `0x6b1896` | **CAST** | `(unique, 0x10001b2a, 4)` | `(stack, 0xffffffffffffff38, 4)` | Type cast without changing bit representation |
| 8 | `0x6b1896` | **CAST** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10001b2e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6b18a9` | **INT_ZEXT** | `(unique, 0x10001b32, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x6b18a9` | **CAST** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10001b32, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6b18ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 12 | `0x6b18ab` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6b18ab` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6b18ab` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6b18ab` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6b18ab` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6b18ab` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6b18ab` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6b18ab` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6b18ab` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6b18ab` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6b18ab` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6b18ab` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6b18ab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6b18ab` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6b18ab` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6b18ab` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6b18ab` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6b18ab` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6b18ab` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6b18ab` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6b18ab` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6b18ab` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6b18ab` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6b18ab` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6b18ab` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6b18ab` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6b18ab` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6b18ab` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6b18ab` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6b18ab` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6b18ab` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x6b18b0` | **INT_ADD** | `(unique, 0x10001b36, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 44 | `0x6b18b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x6b18b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b36, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x6b18b3` | **INT_ADD** | `(unique, 0x10001b3e, 4)` | `(unique, 0x10001b3a, 4), (const, 0x429, 4)` | Integer addition |
| 47 | `0x6b18b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x6b18b3` | **CAST** | `(unique, 0x10001b3a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 49 | `0x6b18b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001b3e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x6b18b9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001b42, 4)` | Load value from memory address |
| 51 | `0x6b18b9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6b18b9` | **CAST** | `(unique, 0x10001b42, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6b18c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001b46, 4)` | Load value from memory address |
| 54 | `0x6b18c3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6b18c3` | **CAST** | `(unique, 0x10001b46, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6b18cb` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xdf, 1)` | Bitwise AND |
| | | | | | |
| 57 | `0x6b18cd` | **INT_ADD** | `(unique, 0x10001b4e, 4)` | `(unique, 0x10001b4a, 4), (const, 0x429, 4)` | Integer addition |
| 58 | `0x6b18cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 59 | `0x6b18cd` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6b18cd` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6b18cd` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6b18cd` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6b18cd` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6b18cd` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6b18cd` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6b18cd` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6b18cd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6b18cd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6b18cd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6b18cd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6b18cd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6b18cd` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6b18cd` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6b18cd` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6b18cd` | **CAST** | `(unique, 0x10001b4a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 76 | `0x6b18cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001b4e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x6b18d3` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xbf, 1)` | Bitwise AND |
| | | | | | |
| 78 | `0x6b18d5` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 79 | `0x6b18de` | **INT_ADD** | `(unique, 0x10001b56, 4)` | `(unique, 0x10001b52, 4), (const, 0x86a, 4)` | Integer addition |
| 80 | `0x6b18de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 81 | `0x6b18de` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6b18de` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6b18de` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6b18de` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6b18de` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6b18de` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6b18de` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6b18de` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6b18de` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6b18de` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6b18de` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6b18de` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6b18de` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6b18de` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6b18de` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6b18de` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6b18de` | **CAST** | `(unique, 0x10001b52, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 98 | `0x6b18de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001b56, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x6b18e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10001b5a, 4), (register, 0x...` | Store value to memory address |
| 100 | `0x6b18e5` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6b18e5` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6b18e5` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6b18e5` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6b18e5` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6b18e5` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6b18e5` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6b18e5` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6b18e5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6b18e5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6b18e5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6b18e5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6b18e5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6b18e5` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6b18e5` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6b18e5` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6b18e5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 117 | `0x6b18e5` | **CAST** | `(unique, 0x10001b5a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x6b18eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10001b5e, 4), (register, 0x...` | Store value to memory address |
| 119 | `0x6b18eb` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6b18eb` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6b18eb` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6b18eb` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6b18eb` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6b18eb` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6b18eb` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6b18eb` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6b18eb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6b18eb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6b18eb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6b18eb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6b18eb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6b18eb` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6b18eb` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6b18eb` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6b18eb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 136 | `0x6b18eb` | **CAST** | `(unique, 0x10001b5e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x6b18f1` | **CALL** | `` | `(ram, 0x502280, 8)` | Direct function call |
| 138 | `0x6b18f1` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6b18f1` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6b18f1` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6b18f1` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6b18f1` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6b18f1` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6b18f1` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6b18f1` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6b18f1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6b18f1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6b18f1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6b18f1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6b18f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6b18f1` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6b18f1` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6b18f1` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6b18f1` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6b18f1` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6b18f1` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6b18f1` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6b18f1` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6b18f1` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6b18f1` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6b18f1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6b18f1` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6b18f1` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6b18f1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6b18f1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6b18f1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6b18f1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x17200, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6b18f1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6b18f1` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x6b18f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 171 | `0x6b18f6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x6b18fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x6b18ff` | **CBRANCH** | `` | `(ram, 0x6b190a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x6b1901` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 175 | `0x6b1904` | **CBRANCH** | `` | `(ram, 0x6b1993, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x6b190a` | **INT_ADD** | `(unique, 0x10001b66, 4)` | `(unique, 0x10001b62, 4), (const, 0x3ba, 4)` | Integer addition |
| 177 | `0x6b190a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x6b190a` | **CAST** | `(unique, 0x10001b62, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 179 | `0x6b190a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001b66, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x6b1910` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x39, 1)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x6b1912` | **CBRANCH** | `` | `(ram, 0x6b193a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x6b1914` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 183 | `0x6b1916` | **CBRANCH** | `` | `(ram, 0x6b193a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x6b1918` | **INT_ADD** | `(unique, 0x10001b6e, 4)` | `(unique, 0x10001b6a, 4), (const, 0x36, 4)` | Integer addition |
| 185 | `0x6b1918` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x6b1918` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 187 | `0x6b1918` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 188 | `0x6b1918` | **CAST** | `(unique, 0x10001b6a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 189 | `0x6b1918` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x6b191c` | **CBRANCH** | `` | `(ram, 0x6b1993, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x6b191e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 192 | `0x6b191e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x130, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x6b1924` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10001b72, 4), (const, 0x437a0000, 4)` | Floating-point less-than |
| 194 | `0x6b1924` | **CAST** | `(unique, 0x10001b72, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x6b192f` | **CBRANCH** | `` | `(ram, 0x6b1993, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x6b1931` | **INT_ADD** | `(unique, 0x10001b7a, 4)` | `(unique, 0x10001b76, 4), (const, 0x981, 4)` | Integer addition |
| 197 | `0x6b1931` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 198 | `0x6b1931` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 199 | `0x6b1931` | **CAST** | `(unique, 0x10001b76, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 200 | `0x6b1931` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001b7a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x6b1938` | **CBRANCH** | `` | `(ram, 0x6b1993, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x6b193a` | **INT_ADD** | `(unique, 0x10001b82, 4)` | `(unique, 0x10001b7e, 4), (const, 0x36, 4)` | Integer addition |
| 203 | `0x6b193a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x6b193a` | **CAST** | `(unique, 0x10001b7e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 205 | `0x6b193a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b82, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x6b193d` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 207 | `0x6b1940` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 208 | `0x6b1943` | **CBRANCH** | `` | `(ram, 0x6b1993, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x6b1945` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 210 | `0x6b1945` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x36, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x6b1953` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10001b86, 4)` | Floating-point less-than |
| 212 | `0x6b1953` | **CAST** | `(unique, 0x10001b86, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x6b1956` | **CBRANCH** | `` | `(ram, 0x6b196b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x6b1958` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 215 | `0x6b1958` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x6b1966` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10001b8a, 4)` | Floating-point less-than |
| 217 | `0x6b1966` | **CAST** | `(unique, 0x10001b8a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x6b1969` | **CBRANCH** | `` | `(ram, 0x6b1976, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x6b196d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6a6140, 8)` | Direct function call |
| 220 | `0x6b196d` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6b196d` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6b196d` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6b196d` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6b196d` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6b196d` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6b196d` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6b196d` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6b196d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6b196d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6b196d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6b196d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6b196d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6b196d` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6b196d` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6b196d` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6b196d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6b196d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6b196d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6b196d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6b196d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6b196d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6b196d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6b196d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6b196d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6b196d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6b196d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6b196d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6b196d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6b196d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6b196d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6b196d` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x6b1972` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 253 | `0x6b1974` | **CBRANCH** | `` | `(ram, 0x6b1993, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x6b1976` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x6b1976` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x6b1976` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x6b1976` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x6b1976` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x6b1976` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x6b1976` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x6b1976` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x6b1976` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x6b1976` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x6b1976` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x6b1976` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x6b1976` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x6b1976` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x6b1976` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x6b1976` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x6b1976` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x6b1976` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x6b1976` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x6b1976` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x6b1976` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x6b1976` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x6b1976` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x6b1976` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x6b1976` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x6b1976` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x6b1976` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x6b1976` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x6b1976` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x6b1976` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x6b1976` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x6b1976` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x6b1976` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x6b1976` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x6b1979` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10001b8e, 4)` | Floating-point less-than-or-equal |
| 289 | `0x6b1979` | **CAST** | `(unique, 0x10001b8e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x6b1984` | **CBRANCH** | `` | `(ram, 0x6b198e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x6b1986` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x6b1986` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x6b1989` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000023c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 294 | `0x6b1989` | **INT_AND** | `(unique, 0x1000023c, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 295 | `0x6b198c` | **CBRANCH** | `` | `(ram, 0x6b1993, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x6b198e` | **SUBPIECE** | `(stack, 0xffffffffffffff39, 3)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 297 | `0x6b198e` | **PIECE** | `(unique, 0x10001b92, 4)` | `(stack, 0xffffffffffffff39, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 298 | `0x6b198e` | **CAST** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10001b92, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x6b1993` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4), (ram, 0x8d3214, 4...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x6b1993` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4), (ram, 0x8d3498, 4...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x6b1993` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4), (ram, 0x8d349c, 4...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x6b1993` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1), (ram, 0x96914c, 1...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x6b1993` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1), (ram, 0x969152, 1...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x6b1993` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1), (ram, 0x969165, 1...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x6b1993` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1), (ram, 0x96918b, 1...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x6b1993` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x6b1993` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x6b1993` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x6b1993` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x6b1993` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x6b1993` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x6b1993` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x6b1993` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x6b1993` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4), (ram, 0xc81340, 4...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x6b1993` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x6b1993` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x6b1993` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x6b1993` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x6b1993` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x6b1993` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x6b1993` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x6b1993` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x6b1993` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x6b1993` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x6b1993` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x6b1993` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x6b1993` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x6b1993` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x6b1993` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x6b1993` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 331 | `0x6b1998` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96918b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 332 | `0x6b199a` | **CBRANCH** | `` | `(ram, 0x6b19b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x6b199c` | **INT_ADD** | `(unique, 0x10001b9a, 4)` | `(unique, 0x10001b96, 4), (const, 0x36, 4)` | Integer addition |
| 334 | `0x6b199c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x6b199c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 336 | `0x6b199c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 337 | `0x6b199c` | **CAST** | `(unique, 0x10001b96, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 338 | `0x6b199c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b9a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x6b19a0` | **CBRANCH** | `` | `(ram, 0x6b19b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x6b19a2` | **INT_ADD** | `(unique, 0x10001ba2, 4)` | `(unique, 0x10001b9e, 4), (const, 0x22, 4)` | Integer addition |
| 341 | `0x6b19a2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x6b19a2` | **CAST** | `(unique, 0x10001b9e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 343 | `0x6b19a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ba2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x6b19a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1a4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 345 | `0x6b19aa` | **CBRANCH** | `` | `(ram, 0x6b19b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x6b19ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 347 | `0x6b19b0` | **CBRANCH** | `` | `(ram, 0x6b19b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x6b19b2` | **INT_ADD** | `(unique, 0x10001baa, 4)` | `(unique, 0x10001ba6, 4), (const, 0x10, 4)` | Integer addition |
| 349 | `0x6b19b2` | **CAST** | `(unique, 0x10001ba6, 4)` | `(stack, 0xffffffffffffff60, 4)` | Type cast without changing bit representation |
| 350 | `0x6b19b2` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10001baa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x6b19b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 352 | `0x6b19bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969165, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 353 | `0x6b19c3` | **CBRANCH** | `` | `(ram, 0x6b19cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x6b19c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100011ff, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 355 | `0x6b19c5` | **INT_AND** | `(unique, 0x100011ff, 4)` | `(unique, 0x10001bae, 4), (const, 0x10, 4)` | Bitwise AND |
| 356 | `0x6b19c5` | **CAST** | `(unique, 0x10001bae, 4)` | `(stack, 0xffffffffffffff60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x6b19ca` | **CBRANCH** | `` | `(ram, 0x6b19d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x6b19cc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 359 | `0x6b19cc` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x80000, 4)` | Bitwise OR |
| 360 | `0x6b19cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 361 | `0x6b19cc` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6b19cc` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6b19cc` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6b19cc` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6b19cc` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6b19cc` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6b19cc` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6b19cc` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6b19cc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6b19cc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6b19cc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6b19cc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6b19cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6b19cc` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6b19cc` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6b19cc` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6b19cc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x6b19d2` | **INT_ADD** | `(unique, 0x10001bb6, 4)` | `(unique, 0x10001bb2, 4), (const, 0x48a, 4)` | Integer addition |
| 379 | `0x6b19d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x65, 1)` | Store value to memory address |
| 380 | `0x6b19d2` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6b19d2` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6b19d2` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6b19d2` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6b19d2` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6b19d2` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6b19d2` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6b19d2` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6b19d2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6b19d2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6b19d2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6b19d2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6b19d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6b19d2` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6b19d2` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6b19d2` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6b19d2` | **CAST** | `(unique, 0x10001bb2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 397 | `0x6b19d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001bb6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x6b19d9` | **INT_ADD** | `(unique, 0x10001bbe, 4)` | `(unique, 0x10001bba, 4), (const, 0x429, 4)` | Integer addition |
| 399 | `0x6b19d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 400 | `0x6b19d9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 401 | `0x6b19d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 402 | `0x6b19d9` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x6b19d9` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x6b19d9` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x6b19d9` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x6b19d9` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x6b19d9` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x6b19d9` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x6b19d9` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x6b19d9` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x6b19d9` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x6b19d9` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x6b19d9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x6b19d9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x6b19d9` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x6b19d9` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x6b19d9` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x6b19d9` | **CAST** | `(unique, 0x10001bba, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 419 | `0x6b19d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001bbe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x6b19e0` | **CBRANCH** | `` | `(ram, 0x6b19e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 421 | `0x6b19e4` | **CALL** | `` | `(ram, 0x6a38a0, 8)` | Direct function call |
| 422 | `0x6b19e4` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6b19e4` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6b19e4` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6b19e4` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6b19e4` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6b19e4` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6b19e4` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6b19e4` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6b19e4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6b19e4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6b19e4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6b19e4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6b19e4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6b19e4` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6b19e4` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6b19e4` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6b19e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6b19e4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6b19e4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6b19e4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6b19e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6b19e4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6b19e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6b19e4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6b19e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6b19e4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6b19e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6b19e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6b19e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6b19e4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6b19e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6b19e4` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 454 | `0x6b19e9` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x6b19e9` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x6b19e9` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x6b19e9` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x6b19e9` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x6b19e9` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x6b19e9` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x6b19e9` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x6b19e9` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x6b19e9` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x6b19e9` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x6b19e9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x6b19e9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x6b19e9` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x6b19e9` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x6b19e9` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x6b19e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x6b19e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x6b19e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x6b19e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x6b19e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x6b19e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x6b19e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x6b19e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x6b19e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x6b19e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x6b19e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x6b19e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x6b19e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x6b19e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x6b19e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x6b19e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 486 | `0x6b19eb` | **CALL** | `` | `(ram, 0x6d21f0, 8)` | Direct function call |
| 487 | `0x6b19eb` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6b19eb` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6b19eb` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6b19eb` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6b19eb` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6b19eb` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6b19eb` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6b19eb` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6b19eb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6b19eb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6b19eb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6b19eb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6b19eb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6b19eb` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6b19eb` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6b19eb` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6b19eb` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6b19eb` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6b19eb` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6b19eb` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6b19eb` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6b19eb` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6b19eb` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6b19eb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6b19eb` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6b19eb` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6b19eb` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6b19eb` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6b19eb` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6b19eb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6b19eb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6b19eb` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 519 | `0x6b19f2` | **CALL** | `` | `(ram, 0x6d2980, 8)` | Direct function call |
| 520 | `0x6b19f2` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6b19f2` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6b19f2` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6b19f2` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6b19f2` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6b19f2` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6b19f2` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6b19f2` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6b19f2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6b19f2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6b19f2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6b19f2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6b19f2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6b19f2` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6b19f2` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6b19f2` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6b19f2` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6b19f2` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6b19f2` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6b19f2` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6b19f2` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6b19f2` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6b19f2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6b19f2` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6b19f2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6b19f2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6b19f2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6b19f2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6b19f2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6b19f2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6b19f2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6b19f2` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 552 | `0x6b19f9` | **CALL** | `` | `(ram, 0x6d29e0, 8)` | Direct function call |
| 553 | `0x6b19f9` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6b19f9` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6b19f9` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6b19f9` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6b19f9` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6b19f9` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6b19f9` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6b19f9` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6b19f9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6b19f9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6b19f9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6b19f9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6b19f9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6b19f9` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6b19f9` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6b19f9` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6b19f9` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6b19f9` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6b19f9` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6b19f9` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6b19f9` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6b19f9` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6b19f9` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6b19f9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6b19f9` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6b19f9` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6b19f9` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6b19f9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6b19f9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6b19f9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6b19f9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6b19f9` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 585 | `0x6b19fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 586 | `0x6b19fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 587 | `0x6b19fe` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x118, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 588 | `0x6b1a04` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001bc2, 4)` | Load value from memory address |
| 589 | `0x6b1a04` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 590 | `0x6b1a04` | **CAST** | `(unique, 0x10001bc2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 591 | `0x6b1a0a` | **CBRANCH** | `` | `(ram, 0x6b1a49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 592 | `0x6b1a0c` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 593 | `0x6b1a0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 594 | `0x6b1a0e` | **CBRANCH** | `` | `(ram, 0x6b1a3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 595 | `0x6b1a10` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001bc6, 4)` | Load value from memory address |
| 596 | `0x6b1a10` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x12a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 597 | `0x6b1a10` | **CAST** | `(unique, 0x10001bc6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x6b1a16` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 599 | `0x6b1a19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 600 | `0x6b1a1c` | **CBRANCH** | `` | `(ram, 0x6b1a3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 601 | `0x6b1a1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 602 | `0x6b1a1e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x133, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 603 | `0x6b1a24` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 604 | `0x6b1a26` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x138, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 605 | `0x6b1a2c` | **INT_ADD** | `(unique, 0x10001bce, 4)` | `(unique, 0x10001bca, 4), (const, 0x4de, 4)` | Integer addition |
| 606 | `0x6b1a2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3e8, 2)` | Store value to memory address |
| 607 | `0x6b1a2c` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6b1a2c` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6b1a2c` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6b1a2c` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6b1a2c` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6b1a2c` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6b1a2c` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6b1a2c` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6b1a2c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6b1a2c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6b1a2c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6b1a2c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6b1a2c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6b1a2c` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6b1a2c` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6b1a2c` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6b1a2c` | **CAST** | `(unique, 0x10001bca, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 624 | `0x6b1a2c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001bce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x6b1a35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 626 | `0x6b1a35` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6b1a35` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6b1a35` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6b1a35` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6b1a35` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6b1a35` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6b1a35` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6b1a35` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6b1a35` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6b1a35` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6b1a35` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6b1a35` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6b1a35` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6b1a35` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6b1a35` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6b1a35` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 642 | `0x6b1a37` | **CBRANCH** | `` | `(ram, 0x6b1a3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 643 | `0x6b1a3a` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 644 | `0x6b1a3a` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6b1a3a` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6b1a3a` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6b1a3a` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6b1a3a` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6b1a3a` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6b1a3a` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6b1a3a` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6b1a3a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6b1a3a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6b1a3a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6b1a3a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6b1a3a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6b1a3a` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6b1a3a` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6b1a3a` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6b1a3a` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6b1a3a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6b1a3a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6b1a3a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6b1a3a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x6b1a3a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6b1a3a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6b1a3a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6b1a3a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6b1a3a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6b1a3a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6b1a3a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6b1a3a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6b1a3a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6b1a3a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6b1a3a` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 676 | `0x6b1a3f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001bd2, 4)` | Load value from memory address |
| 677 | `0x6b1a3f` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4), (ram, 0x8d3214, 4...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x6b1a3f` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4), (ram, 0x8d3498, 4...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x6b1a3f` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4), (ram, 0x8d349c, 4...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x6b1a3f` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1), (ram, 0x96914c, 1...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x6b1a3f` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1), (ram, 0x969152, 1...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x6b1a3f` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1), (ram, 0x969165, 1...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x6b1a3f` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1), (ram, 0x96918b, 1...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x6b1a3f` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x6b1a3f` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x6b1a3f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x6b1a3f` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x6b1a3f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x6b1a3f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x6b1a3f` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x6b1a3f` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x6b1a3f` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4), (ram, 0xc81340, 4...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x6b1a3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x6b1a3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x6b1a3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x6b1a3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x6b1a3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x6b1a3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x6b1a3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x6b1a3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x6b1a3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x6b1a3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x6b1a3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x6b1a3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x6b1a3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x6b1a3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x6b1a3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x6b1a3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x6b1a3f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 710 | `0x6b1a3f` | **CAST** | `(unique, 0x10001bd2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 711 | `0x6b1a45` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 712 | `0x6b1a47` | **BRANCH** | `` | `(ram, 0x6b1a4b, 1)` | Unconditional jump to target address |
| | | | | | |
| 713 | `0x6b1a49` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xdf, 1)` | Bitwise AND |
| | | | | | |
| 714 | `0x6b1a4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10001bd6, 4), (register, 0x...` | Store value to memory address |
| 715 | `0x6b1a4b` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x6b1a4b` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6b1a4b` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x6b1a4b` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6b1a4b` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x6b1a4b` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6b1a4b` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x6b1a4b` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6b1a4b` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x6b1a4b` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6b1a4b` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x6b1a4b` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6b1a4b` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x6b1a4b` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x6b1a4b` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x6b1a4b` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6b1a4b` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x6b1a4b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6b1a4b` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x6b1a4b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6b1a4b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x6b1a4b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6b1a4b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x6b1a4b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6b1a4b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x6b1a4b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6b1a4b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x6b1a4b` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6b1a4b` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x6b1a4b` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6b1a4b` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4)` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x6b1a4b` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6b1a4b` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4)` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x6b1a4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x6b1a4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x6b1a4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x6b1a4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x6b1a4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x6b1a4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x6b1a4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x6b1a4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x6b1a4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x6b1a4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x6b1a4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x6b1a4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x6b1a4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x6b1a4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x6b1a4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x6b1a4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x6b1a4b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 765 | `0x6b1a4b` | **CAST** | `(unique, 0x10001bd6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 766 | `0x6b1a51` | **LOAD** | `(unique, 0x10001a9e, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 767 | `0x6b1a51` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x121, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 768 | `0x6b1a51` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10001a9e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 769 | `0x6b1a57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 770 | `0x6b1a59` | **CBRANCH** | `` | `(ram, 0x6b1a6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 771 | `0x6b1a5d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1d90, 8)` | Direct function call |
| 772 | `0x6b1a5d` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x6b1a5d` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x6b1a5d` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x6b1a5d` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x6b1a5d` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x6b1a5d` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x6b1a5d` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x6b1a5d` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x6b1a5d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x6b1a5d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x6b1a5d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x6b1a5d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x6b1a5d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x6b1a5d` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x6b1a5d` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x6b1a5d` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x6b1a5d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x6b1a5d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x6b1a5d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x6b1a5d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x6b1a5d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x6b1a5d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x6b1a5d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)