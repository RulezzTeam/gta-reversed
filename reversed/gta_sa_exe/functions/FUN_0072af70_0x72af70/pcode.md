_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0072af70`

> **Function:** `FUN_0072af70` | **Entry:** `0x72af70` | **Total ops:** 1597

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0072ddb0` | `0x72ddb0` | — | [method.md](../FUN_0072ddb0_0x72ddb0/method.md) | No |
| `FUN_0072ddc0` | `0x72ddc0` | — | [method.md](../FUN_0072ddc0_0x72ddc0/method.md) | No |
| `operator_new` | `0x821195` | — | [method.md](../operator_new_0x821195/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef550` | `0x7ef550` | — | [method.md](../FUN_007ef550_0x7ef550/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| short | short | — |
| uint | uint | — |
| undefined1 | undefined1 | — |
| void * | void | — |
| float | float | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72af78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x72af7a` | **CBRANCH** | `` | `(ram, 0x72b625, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x72af98` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 3 | `0x72af98` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x72af98` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x72af98` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x72af98` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x72af98` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x72af98` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x72af98` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x72af98` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x72af98` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x72af98` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x72af98` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x72af98` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x72af98` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x72af98` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x72af98` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x72af98` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x72af98` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x72afab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 21 | `0x72afab` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x72afab` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x72afab` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x72afab` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x72afab` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x72afab` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x72afab` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x72afab` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x72afab` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x72afab` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x72afab` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x72afab` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x72afab` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x72afab` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x72afab` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x72afab` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x72afab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x72afb6` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Produce signed borrow flag from subtraction |
| 39 | `0x72afb6` | **INT_SUB** | `(unique, 0x67500, 4)` | `(ram, 0xc812b0, 4), (register, 0x0, 4)` | Integer subtraction |
| 40 | `0x72afb6` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x67500, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 41 | `0x72afb6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x72afb8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000569, 4), (unique, 0x1000056d, 4)` | Signed integer less-than (<) |
| 43 | `0x72afb8` | **CBRANCH** | `` | `(ram, 0x72afbd, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 44 | `0x72afb8` | **CAST** | `(unique, 0x10000569, 4)` | `(ram, 0xc812b0, 4)` | Type cast without changing bit representation |
| 45 | `0x72afb8` | **CAST** | `(unique, 0x1000056d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x72afba` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc812b0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 47 | `0x72afbb` | **INT_SUB** | `(unique, 0x67500, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 48 | `0x72afbd` | **INT_EQUAL** | `(unique, 0x18a00, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer equality comparison (==) |
| 49 | `0x72afbd` | **CBRANCH** | `` | `(ram, 0x72afc0, 1), (unique, 0x100003d5, 1)` | Conditional branch based on boolean condition |
| 50 | `0x72afbd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(ram, 0xc812b0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x72afbd` | **MULTIEQUAL** | `(unique, 0x67500, 4)` | `(unique, 0x67500, 4), (unique, 0x67500, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x72afbd` | **BOOL_AND** | `(unique, 0x100003d5, 1)` | `(register, 0x206, 1), (unique, 0x18a00, 1)` | Boolean AND |
| | | | | | |
| 53 | `0x72afbf` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 54 | `0x72afc0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x72afc5` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000571, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 56 | `0x72afc5` | **CAST** | `(unique, 0x10000571, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x72afc7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 58 | `0x72afcb` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 59 | `0x72afcc` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise AND |
| 60 | `0x72afcc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x72afd3` | **CBRANCH** | `` | `(ram, 0x72b623, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x72afd9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddb0, 8)` | Direct function call |
| 63 | `0x72afd9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x72afd9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x72afd9` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x72afd9` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x72afd9` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x72afd9` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(register, 0x0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x72afd9` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x72afd9` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x72afd9` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x72afd9` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x72afd9` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x72afd9` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x72afd9` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x72afd9` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x72afd9` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x72afd9` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x72afd9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x72afde` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x72afe0` | **CBRANCH** | `` | `(ram, 0x72b623, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x72afe6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddc0, 8)` | Direct function call |
| 83 | `0x72afe6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x72afe6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x72afe6` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x72afe6` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x72afe6` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x72afe6` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x72afe6` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x72afe6` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x72afe6` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x72afe6` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x72afe6` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x72afe6` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x72afe6` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x72afe6` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x72afe6` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x72afe6` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x72afe6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x72afeb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x72afed` | **CBRANCH** | `` | `(ram, 0x72b623, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x72b001` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8132c, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 103 | `0x72b004` | **CBRANCH** | `` | `(ram, 0x72b623, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x72b00a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x72b010` | **CBRANCH** | `` | `(ram, 0x72b623, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x72b01c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x72b01e` | **INT_ADD** | `(unique, 0x10000575, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 108 | `0x72b01e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000575, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x72b021` | **CBRANCH** | `` | `(ram, 0x72b028, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x72b023` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x72b028` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x72b028` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x72b028` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x72b033` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000579, 4), (const, 0x44610000, 4)` | Floating-point less-than-or-equal |
| 115 | `0x72b033` | **CAST** | `(unique, 0x10000579, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x72b036` | **CBRANCH** | `` | `(ram, 0x72b623, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x72b03c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81420, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x72b044` | **COPY** | `(ram, 0xc4b954, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x72b04a` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x72b050` | **CBRANCH** | `` | `(ram, 0x72b0fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x72b05b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (const, 0x80, 4)` | Direct function call |
| 122 | `0x72b05b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x72b05b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x72b05b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x72b05b` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x72b05b` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x72b05b` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x72b05b` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x72b05b` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x72b05b` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x72b05b` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x72b05b` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x72b05b` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x72b05b` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x72b05b` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x72b05b` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x72b05b` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x72b05b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x72b06a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (const, 0x80, 4)` | Direct function call |
| 140 | `0x72b06a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x72b06a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x72b06a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x72b06a` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x72b06a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x72b06a` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x72b06a` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x72b06a` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x72b06a` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x72b06a` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x72b06a` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x72b06a` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x72b06a` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x72b06a` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x72b06a` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(register, 0x0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x72b06a` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x72b06a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x72b079` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (const, 0x80, 4)` | Direct function call |
| 158 | `0x72b079` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x72b079` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x72b079` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x72b079` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x72b079` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x72b079` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x72b079` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x72b079` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x72b079` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x72b079` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x72b079` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x72b079` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x72b079` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x72b079` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x72b079` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x72b079` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(register, 0x0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x72b079` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x72b085` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (const, 0x20, 4)` | Direct function call |
| 176 | `0x72b085` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x72b085` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x72b085` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x72b085` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x72b085` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x72b085` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x72b085` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x72b085` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x72b085` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x72b085` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x72b085` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x72b085` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x72b085` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x72b085` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(register, 0x0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x72b085` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x72b085` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x72b085` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x72b0a0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x72b0a2` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x1000057d, 4), (unique, 0x10000581, 4)` | Integer subtraction |
| 195 | `0x72b0a2` | **CAST** | `(unique, 0x1000057d, 4)` | `(ram, 0xc8141c, 4)` | Type cast without changing bit representation |
| 196 | `0x72b0a2` | **CAST** | `(unique, 0x10000581, 4)` | `(ram, 0xc81420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x72b0a4` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000585, 4), (unique, 0x10000589, 4)` | Integer subtraction |
| 198 | `0x72b0a4` | **CAST** | `(unique, 0x10000585, 4)` | `(ram, 0xc81418, 4)` | Type cast without changing bit representation |
| 199 | `0x72b0a4` | **CAST** | `(unique, 0x10000589, 4)` | `(ram, 0xc81420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x72b0b0` | **BRANCH** | `` | `(ram, 0x72b0c0, 1)` | Unconditional jump to target address |
| 201 | `0x72b0b0` | **COPY** | `(unique, 0x1000055d, 4)` | `(ram, 0xc81420, 4)` | Direct copy/assignment of a value |
| 202 | `0x72b0b0` | **COPY** | `(unique, 0x10000565, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x72b0c0` | **INT_ADD** | `(unique, 0x10000591, 4)` | `(register, 0xc, 4), (unique, 0x1000058d, 4)` | Integer addition |
| 204 | `0x72b0c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 205 | `0x72b0c0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000055d, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x72b0c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x72b0c0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x72b0c0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x72b0c0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x72b0c0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x72b0c0` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x72b0c0` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x72b0c0` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x72b0c0` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x72b0c0` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x72b0c0` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x72b0c0` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x72b0c0` | **MULTIEQUAL** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (ram, 0xc812b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x72b0c0` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x72b0c0` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x72b0c0` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x72b0c0` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x72b0c0` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x72b0c0` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x72b0c0` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x72b0c0` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x72b0c0` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x72b0c0` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x72b0c0` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x72b0c0` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x72b0c0` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x72b0c0` | **MULTIEQUAL** | `(ram, 0xc81414, 4)` | `(unique, 0x10000565, 4), (ram, 0xc81414, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x72b0c0` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x72b0c0` | **MULTIEQUAL** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (ram, 0xc81418, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x72b0c0` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x72b0c0` | **MULTIEQUAL** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (ram, 0xc8141c, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x72b0c0` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x72b0c0` | **MULTIEQUAL** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (ram, 0xc81420, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x72b0c0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x72b0c0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x72b0c0` | **CAST** | `(unique, 0x1000058d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 242 | `0x72b0c0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000591, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x72b0c7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 244 | `0x72b0c7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x72b0c7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x72b0c7` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x72b0c7` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x72b0c7` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x72b0c7` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x72b0c7` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x72b0c7` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x72b0c7` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x72b0c7` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x72b0c7` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x72b0c7` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x72b0c7` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x72b0c7` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x72b0c7` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x72b0c7` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x72b0c7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x72b0cd` | **INT_ADD** | `(unique, 0x10000599, 4)` | `(register, 0x0, 4), (unique, 0x10000595, 4)` | Integer addition |
| 262 | `0x72b0cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 263 | `0x72b0cd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x72b0cd` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x72b0cd` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x72b0cd` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x72b0cd` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x72b0cd` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x72b0cd` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x72b0cd` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x72b0cd` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x72b0cd` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x72b0cd` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x72b0cd` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x72b0cd` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x72b0cd` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x72b0cd` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x72b0cd` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x72b0cd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x72b0cd` | **CAST** | `(unique, 0x10000595, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 281 | `0x72b0cd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000599, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x72b0e0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 283 | `0x72b0e0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x72b0e0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x72b0e0` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x72b0e0` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x72b0e0` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x72b0e0` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x72b0e0` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x72b0e0` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x72b0e0` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x72b0e0` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x72b0e0` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x72b0e0` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x72b0e0` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x72b0e0` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x72b0e0` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x72b0e0` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x72b0e0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x72b0e5` | **INT_ADD** | `(unique, 0x100005a1, 4)` | `(register, 0x1c, 4), (unique, 0x1000059d, 4)` | Integer addition |
| 301 | `0x72b0e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| 302 | `0x72b0e5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x72b0e5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x72b0e5` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x72b0e5` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x72b0e5` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x72b0e5` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x72b0e5` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x72b0e5` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x72b0e5` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x72b0e5` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x72b0e5` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x72b0e5` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x72b0e5` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x72b0e5` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x72b0e5` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x72b0e5` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x72b0e5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x72b0e5` | **CAST** | `(unique, 0x1000059d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 320 | `0x72b0e5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x72b0e8` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 322 | `0x72b0e9` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x72b0ef` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 324 | `0x72b0ef` | **CBRANCH** | `` | `(ram, 0x72b0b2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x72b0f7` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x72b0f9` | **BRANCH** | `` | `(ram, 0x72b110, 1)` | Unconditional jump to target address |
| 327 | `0x72b0f9` | **COPY** | `(unique, 0x10000555, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x72b101` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x72b103` | **BRANCH** | `` | `(ram, 0x72b110, 1)` | Unconditional jump to target address |
| 330 | `0x72b103` | **COPY** | `(unique, 0x10000559, 4)` | `(ram, 0xc81414, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x72b110` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x72b110` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000555, 4), (unique, 0x10000559, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x72b110` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x72b110` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x72b110` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x72b110` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x72b110` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x72b110` | **MULTIEQUAL** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (ram, 0xc812b0, 4), (ram, 0xc812b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x72b110` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x72b110` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x72b110` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x72b110` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x72b110` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x72b110` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x72b110` | **MULTIEQUAL** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (ram, 0xc81414, 4), (ram, 0xc81414, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x72b110` | **MULTIEQUAL** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (ram, 0xc81418, 4), (ram, 0xc81418, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x72b110` | **MULTIEQUAL** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (ram, 0xc8141c, 4), (ram, 0xc8141c, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x72b110` | **MULTIEQUAL** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (ram, 0xc81420, 4), (ram, 0xc81420, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x72b110` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 350 | `0x72b159` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 351 | `0x72b159` | **INT_ADD** | `(unique, 0x100005a9, 4)` | `(unique, 0x100005a5, 4), (unique, 0x6a00, 4)` | Integer addition |
| 352 | `0x72b159` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 353 | `0x72b159` | **INT2FLOAT** | `(unique, 0x10000181, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 354 | `0x72b159` | **CAST** | `(unique, 0x100005a5, 4)` | `(ram, 0xc81418, 4)` | Type cast without changing bit representation |
| 355 | `0x72b159` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x72b15c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 357 | `0x72b15c` | **INT_ADD** | `(unique, 0x100005b1, 4)` | `(unique, 0x100005ad, 4), (unique, 0x6a00, 4)` | Integer addition |
| 358 | `0x72b15c` | **CAST** | `(unique, 0x100005ad, 4)` | `(ram, 0xc81418, 4)` | Type cast without changing bit representation |
| 359 | `0x72b15c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x72b164` | **INT_ADD** | `(unique, 0x100005b9, 4)` | `(register, 0xc, 4), (unique, 0x100005b5, 4)` | Integer addition |
| 361 | `0x72b164` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 362 | `0x72b164` | **CAST** | `(unique, 0x100005b5, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 363 | `0x72b164` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x72b167` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 365 | `0x72b16d` | **CBRANCH** | `` | `(ram, 0x72b198, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x72b16f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000181, 4), (const, 0x0, 4)` | Floating-point less-than |
| 367 | `0x72b16f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000181, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 368 | `0x72b177` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 369 | `0x72b17a` | **CBRANCH** | `` | `(ram, 0x72b19a, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x72b180` | **CALL** | `(unique, 0x100005bd, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 371 | `0x72b180` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x72b180` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x72b180` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x72b180` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x72b180` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x72b180` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x72b180` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x72b180` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x72b180` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x72b180` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x72b180` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x72b180` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x72b180` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x72b180` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x72b180` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x72b180` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x72b180` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x72b180` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005bd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x72b185` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| | | | | | |
| 390 | `0x72b18d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 391 | `0x72b190` | **CBRANCH** | `` | `(ram, 0x72b29d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x72b19a` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x72b19a` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x72b19a` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x72b19a` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x72b19a` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x72b19a` | **MULTIEQUAL** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (ram, 0xc812b0, 4), (ram, 0xc812b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x72b19a` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x72b19a` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x72b19a` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x72b19a` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x72b19a` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x72b19a` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x72b19a` | **MULTIEQUAL** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (ram, 0xc81414, 4), (ram, 0xc81414, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x72b19a` | **MULTIEQUAL** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (ram, 0xc81418, 4), (ram, 0xc81418, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x72b19a` | **MULTIEQUAL** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (ram, 0xc8141c, 4), (ram, 0xc8141c, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x72b19a` | **MULTIEQUAL** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (ram, 0xc81420, 4), (ram, 0xc81420, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x72b19a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 409 | `0x72b1a6` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 410 | `0x72b1a6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x72b1a6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x72b1a6` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x72b1a6` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x72b1a6` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x72b1a6` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x72b1a6` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x72b1a6` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x72b1a6` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x72b1a6` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x72b1a6` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x72b1a6` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x72b1a6` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x72b1a6` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x72b1a6` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x72b1a6` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x72b1a6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 427 | `0x72b1d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 428 | `0x72b1d5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x72b1d5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x72b1d5` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x72b1d5` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x72b1d5` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x72b1d5` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x72b1d5` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x72b1d5` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x72b1d5` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x72b1d5` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x72b1d5` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x72b1d5` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x72b1d5` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x72b1d5` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x72b1d5` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x72b1d5` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x72b1d5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 445 | `0x72b1e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 446 | `0x72b1e0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x72b1e0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x72b1e0` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x72b1e0` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x72b1e0` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x72b1e0` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x72b1e0` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x72b1e0` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x72b1e0` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x72b1e0` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x72b1e0` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x72b1e0` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x72b1e0` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x72b1e0` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x72b1e0` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x72b1e0` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x72b1e0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x72b1e0` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc81420, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 464 | `0x72b1f4` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 465 | `0x72b1f4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x72b1f4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x72b1f4` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x72b1f4` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x72b1f4` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x72b1f4` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x72b1f4` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x72b1f4` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x72b1f4` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x72b1f4` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x72b1f4` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x72b1f4` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x72b1f4` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x72b1f4` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x72b1f4` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x72b1f4` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x72b1f4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 482 | `0x72b224` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 483 | `0x72b224` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x72b224` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x72b224` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x72b224` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x72b224` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x72b224` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x72b224` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x72b224` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x72b224` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x72b224` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x72b224` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x72b224` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x72b224` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x72b224` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x72b224` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x72b224` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x72b224` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 500 | `0x72b22f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 501 | `0x72b22f` | **INT_ADD** | `(unique, 0x100005cb, 4)` | `(unique, 0x100005c7, 4), (unique, 0x6a00, 4)` | Integer addition |
| 502 | `0x72b22f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 503 | `0x72b22f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x72b22f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x72b22f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x72b22f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x72b22f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x72b22f` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x72b22f` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x72b22f` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x72b22f` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x72b22f` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x72b22f` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x72b22f` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x72b22f` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x72b22f` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x72b22f` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x72b22f` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x72b22f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x72b22f` | **CAST** | `(unique, 0x100005c7, 4)` | `(ram, 0xc8141c, 4)` | Type cast without changing bit representation |
| 521 | `0x72b22f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x72b243` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 523 | `0x72b243` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x72b243` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x72b243` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x72b243` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x72b243` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x72b243` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x72b243` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x72b243` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x72b243` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x72b243` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x72b243` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x72b243` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x72b243` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x72b243` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x72b243` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x72b243` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x72b243` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 540 | `0x72b256` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 541 | `0x72b256` | **INT_ADD** | `(unique, 0x100005d3, 4)` | `(unique, 0x100005cf, 4), (unique, 0x6a00, 4)` | Integer addition |
| 542 | `0x72b256` | **CAST** | `(unique, 0x100005cf, 4)` | `(ram, 0xc81418, 4)` | Type cast without changing bit representation |
| 543 | `0x72b256` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x72b27c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 545 | `0x72b27c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x72b27c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x72b27c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x72b27c` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x72b27c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x72b27c` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x72b27c` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x72b27c` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x72b27c` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x72b27c` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x72b27c` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x72b27c` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x72b27c` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x72b27c` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x72b27c` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x72b27c` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x72b27c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 562 | `0x72b281` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 563 | `0x72b281` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x72b281` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x72b281` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x72b281` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x72b281` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x72b281` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x72b281` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x72b281` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x72b281` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x72b281` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x72b281` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x72b281` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x72b281` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x72b281` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x72b281` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x72b281` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x72b281` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 580 | `0x72b28f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 581 | `0x72b28f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x72b28f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x72b28f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x72b28f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x72b28f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x72b28f` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x72b28f` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x72b28f` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x72b28f` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x72b28f` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x72b28f` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x72b28f` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x72b28f` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x72b28f` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x72b28f` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x72b28f` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x72b28f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 598 | `0x72b29a` | **INT_ADD** | `(unique, 0x100005db, 4)` | `(unique, 0x100005d7, 4), (register, 0xc, 4)` | Integer addition |
| 599 | `0x72b29a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| 600 | `0x72b29a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x72b29a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x72b29a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x72b29a` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x72b29a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x72b29a` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x72b29a` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x72b29a` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x72b29a` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x72b29a` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x72b29a` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x72b29a` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x72b29a` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x72b29a` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x72b29a` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x72b29a` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x72b29a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x72b29a` | **CAST** | `(unique, 0x100005d7, 4)` | `(ram, 0xc81414, 4)` | Type cast without changing bit representation |
| 618 | `0x72b29a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 619 | `0x72b29d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001b9, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 620 | `0x72b29d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6c00, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x72b29d` | **INT_AND** | `(unique, 0x100001b9, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Bitwise AND |
| 622 | `0x72b29d` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x72b29d` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x72b29d` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x72b29d` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x72b29d` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x72b29d` | **MULTIEQUAL** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (ram, 0xc812b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x72b29d` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x72b29d` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x72b29d` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x72b29d` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x72b29d` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x72b29d` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x72b29d` | **MULTIEQUAL** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (ram, 0xc81414, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x72b29d` | **MULTIEQUAL** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (ram, 0xc81418, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x72b29d` | **MULTIEQUAL** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (ram, 0xc8141c, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x72b29d` | **MULTIEQUAL** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (ram, 0xc81420, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x72b29d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 639 | `0x72b2a0` | **CBRANCH** | `` | `(ram, 0x72b2f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 640 | `0x72b2a8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 641 | `0x72b2a8` | **INT2FLOAT** | `(unique, 0x100003ff, 4)` | `(unique, 0x100005eb, 4)` | P-code operation |
| 642 | `0x72b2a8` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc81420, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 643 | `0x72b2a8` | **CAST** | `(unique, 0x100005eb, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x72b2b6` | **FLOAT_MULT** | `(unique, 0x100003f3, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc812f0, 4)` | Floating-point multiplication |
| | | | | | |
| 645 | `0x72b2bc` | **FLOAT_MULT** | `(unique, 0x100003f7, 4)` | `(unique, 0x100003f3, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 646 | `0x72b2c2` | **FLOAT_SUB** | `(unique, 0x100003fb, 4)` | `(unique, 0x100003ff, 4), (unique, 0x100003f7, 4)` | Floating-point subtraction |
| | | | | | |
| 647 | `0x72b2c8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 648 | `0x72b2c8` | **INT_ADD** | `(unique, 0x100005f3, 4)` | `(unique, 0x100005ef, 4), (unique, 0x6a00, 4)` | Integer addition |
| 649 | `0x72b2c8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 650 | `0x72b2c8` | **INT2FLOAT** | `(unique, 0x1000041b, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 651 | `0x72b2c8` | **CAST** | `(unique, 0x100005ef, 4)` | `(ram, 0xc8141c, 4)` | Type cast without changing bit representation |
| 652 | `0x72b2c8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 653 | `0x72b2d1` | **FLOAT_MULT** | `(unique, 0x1000040f, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc812f0, 4)` | Floating-point multiplication |
| | | | | | |
| 654 | `0x72b2d7` | **FLOAT_MULT** | `(unique, 0x10000413, 4)` | `(unique, 0x1000040f, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 655 | `0x72b2dd` | **FLOAT_SUB** | `(unique, 0x10000417, 4)` | `(unique, 0x1000041b, 4), (unique, 0x10000413, 4)` | Floating-point subtraction |
| | | | | | |
| 656 | `0x72b2e3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 657 | `0x72b2e3` | **INT2FLOAT** | `(unique, 0x1000043b, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 658 | `0x72b2eb` | **FLOAT_MULT** | `(unique, 0x1000042b, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc812f0, 4)` | Floating-point multiplication |
| | | | | | |
| 659 | `0x72b2f1` | **BRANCH** | `` | `(ram, 0x72b355, 1)` | Unconditional jump to target address |
| | | | | | |
| 660 | `0x72b2f9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 661 | `0x72b2f9` | **INT2FLOAT** | `(unique, 0x1000046f, 4)` | `(unique, 0x100005df, 4)` | P-code operation |
| 662 | `0x72b2f9` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc81420, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 663 | `0x72b2f9` | **CAST** | `(unique, 0x100005df, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x72b308` | **FLOAT_MULT** | `(unique, 0x1000045f, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc812f0, 4)` | Floating-point multiplication |
| | | | | | |
| 665 | `0x72b30e` | **FLOAT_MULT** | `(unique, 0x10000463, 4)` | `(unique, 0x1000045f, 4), (ram, 0xc81324, 4)` | Floating-point multiplication |
| | | | | | |
| 666 | `0x72b314` | **FLOAT_MULT** | `(unique, 0x10000467, 4)` | `(unique, 0x10000463, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 667 | `0x72b31a` | **FLOAT_SUB** | `(unique, 0x1000046b, 4)` | `(unique, 0x1000046f, 4), (unique, 0x10000467, 4)` | Floating-point subtraction |
| | | | | | |
| 668 | `0x72b320` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 669 | `0x72b320` | **INT_ADD** | `(unique, 0x100005e7, 4)` | `(unique, 0x100005e3, 4), (unique, 0x6a00, 4)` | Integer addition |
| 670 | `0x72b320` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 671 | `0x72b320` | **INT2FLOAT** | `(unique, 0x10000493, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 672 | `0x72b320` | **CAST** | `(unique, 0x100005e3, 4)` | `(ram, 0xc8141c, 4)` | Type cast without changing bit representation |
| 673 | `0x72b320` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 674 | `0x72b329` | **FLOAT_MULT** | `(unique, 0x10000483, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc812f0, 4)` | Floating-point multiplication |
| | | | | | |
| 675 | `0x72b32f` | **FLOAT_MULT** | `(unique, 0x10000487, 4)` | `(unique, 0x10000483, 4), (ram, 0xc81324, 4)` | Floating-point multiplication |
| | | | | | |
| 676 | `0x72b335` | **FLOAT_MULT** | `(unique, 0x1000048b, 4)` | `(unique, 0x10000487, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 677 | `0x72b33b` | **FLOAT_SUB** | `(unique, 0x1000048f, 4)` | `(unique, 0x10000493, 4), (unique, 0x1000048b, 4)` | Floating-point subtraction |
| | | | | | |
| 678 | `0x72b341` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 679 | `0x72b349` | **FLOAT_MULT** | `(unique, 0x1000044b, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc812f0, 4)` | Floating-point multiplication |
| | | | | | |
| 680 | `0x72b34f` | **FLOAT_MULT** | `(unique, 0x10000443, 4)` | `(unique, 0x1000044b, 4), (ram, 0xc81324, 4)` | Floating-point multiplication |
| | | | | | |
| 681 | `0x72b355` | **MULTIEQUAL** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x72b355` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100003fb, 4), (unique, 0x1000046b, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x72b355` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000417, 4), (unique, 0x1000048f, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x72b355` | **MULTIEQUAL** | `(unique, 0x1000042f, 4)` | `(unique, 0x1000042b, 4), (unique, 0x10000443, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x72b355` | **FLOAT_MULT** | `(unique, 0x10000433, 4)` | `(unique, 0x1000042f, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 686 | `0x72b35b` | **FLOAT_SUB** | `(unique, 0x10000437, 4)` | `(unique, 0x1000043b, 4), (unique, 0x10000433, 4)` | Floating-point subtraction |
| | | | | | |
| 687 | `0x72b361` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 688 | `0x72b361` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x72b361` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x72b361` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x72b361` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x72b361` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x72b361` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x72b361` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x72b361` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x72b361` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x72b361` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x72b361` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x72b361` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x72b361` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x72b361` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x72b361` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x72b361` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x72b361` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x72b361` | **COPY** | `(unique, 0x1000053d, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 706 | `0x72b370` | **INT2FLOAT** | `(unique, 0x100001c9, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 707 | `0x72b379` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 2)` | Store value to memory address |
| 708 | `0x72b379` | **SUBPIECE** | `(register, 0x4, 2)` | `(ram, 0xc4b950, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 709 | `0x72b379` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x72b379` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x72b379` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x72b379` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x72b379` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x72b379` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x72b379` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x72b379` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x72b379` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x72b379` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x72b379` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x72b379` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x72b379` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x72b379` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x72b379` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x72b379` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x72b379` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x72b379` | **PTRSUB** | `(unique, 0x100004a6, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 727 | `0x72b379` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004a6, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 728 | `0x72b381` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 729 | `0x72b382` | **FLOAT_MULT** | `(unique, 0x100001c5, 4)` | `(unique, 0x100001c9, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 730 | `0x72b388` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 2)` | Store value to memory address |
| 731 | `0x72b388` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x72b388` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x72b388` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x72b388` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x72b388` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x72b388` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x72b388` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x72b388` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x72b388` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x72b388` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x72b388` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x72b388` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x72b388` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x72b388` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x72b388` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x72b388` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x72b388` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x72b388` | **PTRSUB** | `(unique, 0x100004ae, 4)` | `(const, 0x0, 4), (const, 0xc4b95a, 4)` | Pointer subtraction or struct field offset access |
| 749 | `0x72b388` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004ae, 4), (unique, 0x1000053d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 750 | `0x72b394` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 751 | `0x72b394` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x72b394` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x72b394` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x72b394` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x72b394` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x72b394` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x72b394` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x72b394` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x72b394` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x72b394` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x72b394` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x72b394` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x72b394` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x72b394` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x72b394` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x72b394` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x72b394` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 768 | `0x72b39d` | **INT2FLOAT** | `(unique, 0x100001ed, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 769 | `0x72b3a1` | **FLOAT_MULT** | `(unique, 0x100001d9, 4)` | `(unique, 0x100001ed, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 770 | `0x72b3a7` | **FLOAT_MULT** | `(unique, 0x100001dd, 4)` | `(unique, 0x100001d9, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 771 | `0x72b3ad` | **FLOAT_SUB** | `(unique, 0x100001e1, 4)` | `(unique, 0x100001dd, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 772 | `0x72b3b7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 773 | `0x72b3b7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x72b3b7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x72b3b7` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x72b3b7` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x72b3b7` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x72b3b7` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x72b3b7` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x72b3b7` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x72b3b7` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x72b3b7` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x72b3b7` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x72b3b7` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x72b3b7` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x72b3b7` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x72b3b7` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x72b3b7` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x72b3b7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 790 | `0x72b3c0` | **INT2FLOAT** | `(unique, 0x1000020d, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 791 | `0x72b3c4` | **FLOAT_MULT** | `(unique, 0x100001f9, 4)` | `(unique, 0x1000020d, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 792 | `0x72b3ca` | **FLOAT_MULT** | `(unique, 0x100001fd, 4)` | `(unique, 0x100001f9, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 793 | `0x72b3d0` | **FLOAT_SUB** | `(unique, 0x10000201, 4)` | `(unique, 0x100001fd, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 794 | `0x72b3da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 795 | `0x72b3da` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x72b3da` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x72b3da` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x72b3da` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x72b3da` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x72b3da` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x72b3da` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x72b3da` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x72b3da` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x72b3da` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x72b3da` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x72b3da` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x72b3da` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x72b3da` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x72b3da` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x72b3da` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x72b3da` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x72b3da` | **COPY** | `(unique, 0x10000539, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 813 | `0x72b3da` | **COPY** | `(unique, 0x10000541, 4)` | `(ram, 0xc81414, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 814 | `0x72b3e5` | **INT_ADD** | `(unique, 0x100005fb, 4)` | `(unique, 0x100005f7, 4), (register, 0xc, 4)` | Integer addition |
| 815 | `0x72b3e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 816 | `0x72b3e5` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 817 | `0x72b3e5` | **CAST** | `(unique, 0x100005f7, 4)` | `(ram, 0xc81414, 4)` | Type cast without changing bit representation |
| 818 | `0x72b3e5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 819 | `0x72b3f3` | **INT_LEFT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Left bit shift |
| | | | | | |
| 820 | `0x72b3f9` | **INT2FLOAT** | `(unique, 0x10000285, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 821 | `0x72b400` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xd2d2e6, 4)` | Bitwise OR |

---

[Next part →](pcode_2.md)