_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00511b50`

> **Function:** `FUN_00511b50` | **Entry:** `0x511b50` | **Total ops:** 1469

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059ad70` | `0x59ad70` | — | [method.md](../FUN_0059ad70_0x59ad70/method.md) | No |
| `FUN_0054ef40` | `0x54ef40` | — | [method.md](../FUN_0054ef40_0x54ef40/method.md) | No |
| `FUN_00532b00` | `0x532b00` | — | [method.md](../FUN_00532b00_0x532b00/method.md) | No |
| `FUN_00532b20` | `0x532b20` | — | [method.md](../FUN_00532b20_0x532b20/method.md) | No |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00540bd0` | `0x540bd0` | — | [method.md](../FUN_00540bd0_0x540bd0/method.md) | No |
| `FUN_00540cc0` | `0x540cc0` | — | [method.md](../FUN_00540cc0_0x540cc0/method.md) | No |
| `FUN_00509c50` | `0x509c50` | — | [method.md](../FUN_00509c50_0x509c50/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00509ce0` | `0x509ce0` | — | [method.md](../FUN_00509ce0_0x509ce0/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0073f910` | `0x73f910` | — | [method.md](../FUN_0073f910_0x73f910/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_00742bf0` | `0x742bf0` | — | [method.md](../FUN_00742bf0_0x742bf0/method.md) | No |
| `FUN_007ee1d0` | `0x7ee1d0` | — | [method.md](../FUN_007ee1d0_0x7ee1d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short | short | — |
| float10 | float10 | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| float | float | — |
| uint | uint | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x511b58` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 1 | `0x511b58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x511b58` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x511b5e` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 4 | `0x511b5e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x511b5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x511b61` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 7 | `0x511b63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x511b66` | **CBRANCH** | `` | `(ram, 0x5120e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x511b6c` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 10 | `0x511b6c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x511b6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x511b6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x511b71` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 14 | `0x511b71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x428c000...` | Store value to memory address |
| 15 | `0x511b71` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x511b71` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x511b71` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x511b71` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x511b71` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x511b71` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x511b71` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x511b71` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x511b71` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x511b71` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x511b71` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x511b71` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x511b71` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x511b71` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x511b71` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x511b71` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x511b71` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x511b71` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x511b71` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x511b7b` | **CBRANCH** | `` | `(ram, 0x511be9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x511b82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x511b84` | **CBRANCH** | `` | `(ram, 0x511b9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x511b86` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(unique, 0x17200, 4), (const, 0x71c, 4)` | Integer addition |
| 38 | `0x511b86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x511b86` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x511b8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x511b8e` | **CBRANCH** | `` | `(ram, 0x511b9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x511b90` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 43 | `0x511b90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x511b90` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x511b96` | **INT_ADD** | `(unique, 0x100002f9, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 46 | `0x511b96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 47 | `0x511b96` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x511b96` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x511b96` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x511b96` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x511b96` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x511b96` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x511b96` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x511b96` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x511b96` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x511b96` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x511b96` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x511b96` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x511b96` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x511b96` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x511b96` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x511b96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x511b9c` | **BRANCH** | `` | `(ram, 0x511bc6, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x511b9e` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(unique, 0x17200, 4), (const, 0x558, 4)` | Integer addition |
| 65 | `0x511b9e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x511b9e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x511ba4` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 68 | `0x511ba4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x511ba4` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x511ba4` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x511ba4` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x511ba4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x511ba4` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x511ba4` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x511ba4` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x511ba4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x511ba4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x511ba4` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x511ba4` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x511ba4` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x511ba4` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x511ba4` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x511ba4` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x511ba4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x511bae` | **FLOAT_SUB** | `(unique, 0x10000073, 4)` | `(unique, 0xa900, 4), (const, 0x3fc90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 86 | `0x511bb4` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 87 | `0x511bb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 88 | `0x511bb4` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x511bb4` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x511bb4` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x511bb4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x511bb4` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x511bb4` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x511bb4` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x511bb4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x511bb4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x511bb4` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x511bb4` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x511bb4` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x511bb4` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x511bb4` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x511bb4` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x511bb4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x511bba` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 105 | `0x511bba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 106 | `0x511bba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x511bc0` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 108 | `0x511bc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 109 | `0x511bc0` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x511bc0` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x511bc0` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x511bc0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x511bc0` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x511bc0` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x511bc0` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x511bc0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x511bc0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x511bc0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x511bc0` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x511bc0` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x511bc0` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x511bc0` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x511bc0` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x511bc0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x511bc6` | **INT_ADD** | `(unique, 0x100002fd, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 126 | `0x511bc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 127 | `0x511bc6` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x511bc6` | **MULTIEQUAL** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (ram, 0x8ccc9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x511bc6` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x511bc6` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x511bc6` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x511bc6` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x511bc6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x511bc6` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x511bc6` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x511bc6` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x511bc6` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x511bc6` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x511bc6` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x511bc6` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x511bc6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x511bc6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x511bc6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x511bc6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x511bc6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x511bc6` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x511bc6` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x511bc6` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x511bc6` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x511bc6` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x511bc6` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x511bc6` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x511bc6` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x511bc6` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x511bc6` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x511bc6` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x511bc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x511bca` | **COPY** | `(ram, 0xb70000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x511bd1` | **COPY** | `(ram, 0xb6fffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x511bdb` | **COPY** | `(ram, 0xb6fff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x511be5` | **INT_ADD** | `(unique, 0x10000301, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 162 | `0x511be5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 163 | `0x511be5` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x511be5` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x511be5` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x511be5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x511be5` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x511be5` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x511be5` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x511be5` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x511be5` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x511be5` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x511be5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x511be5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x511be5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x511be5` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x511be5` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x511be5` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x511be5` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x511be5` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x511be5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000301, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x511be9` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 183 | `0x511be9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x511be9` | **MULTIEQUAL** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (ram, 0x8ccc9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x511be9` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x511be9` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x511be9` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x511be9` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x511be9` | **MULTIEQUAL** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (ram, 0xb6fff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x511be9` | **MULTIEQUAL** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (ram, 0xb6fffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x511be9` | **MULTIEQUAL** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (ram, 0xb70000, 1)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x511be9` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x511be9` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x511be9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x511be9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x511be9` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x511be9` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x511be9` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x511be9` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x511be9` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x511be9` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x511be9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x511bec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 204 | `0x511bee` | **CBRANCH** | `` | `(ram, 0x511c0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x511bf0` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 206 | `0x511bf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x511bf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x511bf3` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 209 | `0x511bf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x511bf3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x511bf6` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 212 | `0x511bf9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 213 | `0x511bfc` | **CBRANCH** | `` | `(ram, 0x511c05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x511bfe` | **CALL** | `` | `(ram, 0x59ad70, 8), (register, 0x0, 4)` | Direct function call |
| 215 | `0x511bfe` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x511bfe` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x511bfe` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x511bfe` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x511bfe` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x511bfe` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x511bfe` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x511bfe` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x511bfe` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x511bfe` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x511bfe` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x511bfe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x511bfe` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x511bfe` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x511bfe` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x511bfe` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x511bfe` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x511bfe` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x511bfe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x511bfe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x511bfe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x511c03` | **BRANCH** | `` | `(ram, 0x511c0d, 1)` | Unconditional jump to target address |
| | | | | | |
| 237 | `0x511c08` | **CALL** | `` | `(ram, 0x54ef40, 8), (register, 0x0, 4)` | Direct function call |
| 238 | `0x511c08` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x511c08` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x511c08` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x511c08` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x511c08` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x511c08` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x511c08` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x511c08` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x511c08` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x511c08` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x511c08` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x511c08` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x511c08` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x511c08` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x511c08` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x511c08` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x511c08` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x511c08` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x511c08` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x511c08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x511c08` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 259 | `0x511c0d` | **MULTIEQUAL** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (ram, 0x8ccc9c, 4), (ram, 0x8ccc9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x511c0d` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x511c0d` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x511c0d` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x511c0d` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x511c0d` | **MULTIEQUAL** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (ram, 0xb6fff8, 4), (ram, 0xb6fff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x511c0d` | **MULTIEQUAL** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (ram, 0xb6fffc, 4), (ram, 0xb6fffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x511c0d` | **MULTIEQUAL** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (ram, 0xb70000, 1), (ram, 0xb70000, 1)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x511c0d` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x511c0d` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x511c0d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x511c0d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x511c0d` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x511c0d` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x511c0d` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x511c0d` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x511c0d` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x511c0d` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x511c0d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x511c0d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x511c0d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x511c13` | **CALL** | `` | `(ram, 0x532b00, 8)` | Direct function call |
| 281 | `0x511c13` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x511c13` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x511c13` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x511c13` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x511c13` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x511c13` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x511c13` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x511c13` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x511c13` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x511c13` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x511c13` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x511c13` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x511c13` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x511c13` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x511c13` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x511c13` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x511c13` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x511c13` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x511c13` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x511c13` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x511c13` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 302 | `0x511c1e` | **CALL** | `` | `(ram, 0x532b20, 8)` | Direct function call |
| 303 | `0x511c1e` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x511c1e` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x511c1e` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x511c1e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x511c1e` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x511c1e` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x511c1e` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x511c1e` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x511c1e` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x511c1e` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x511c1e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x511c1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x511c1e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x511c1e` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x511c1e` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x511c1e` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x511c1e` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x511c1e` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x511c1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x511c1e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x511c1e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x511c27` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 325 | `0x511c32` | **CALL** | `` | `(ram, 0x5e4280, 8), (unique, 0x7600, 4), (const, 0x5, 4),...` | Direct function call |
| 326 | `0x511c32` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x511c32` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x511c32` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x511c32` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x511c32` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x511c32` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x511c32` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x511c32` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x511c32` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x511c32` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x511c32` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x511c32` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x511c32` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x511c32` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x511c32` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x511c32` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x511c32` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x511c32` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x511c32` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x511c32` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x511c32` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x511c3f` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 348 | `0x511c3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x511c49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 350 | `0x511c49` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x511c49` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x511c49` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x511c49` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x511c49` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x511c49` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x511c49` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x511c49` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x511c49` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x511c49` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x511c49` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x511c49` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x511c49` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x511c49` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x511c49` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x511c49` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x511c49` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x511c49` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x511c4f` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 369 | `0x511c4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 370 | `0x511c4f` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x511c4f` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x511c4f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x511c4f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x511c4f` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x511c4f` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x511c4f` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x511c4f` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x511c4f` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x511c4f` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x511c4f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x511c4f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x511c4f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x511c4f` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x511c4f` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x511c4f` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x511c4f` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x511c4f` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x511c4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x511c52` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 390 | `0x511c52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 391 | `0x511c52` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x511c52` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x511c52` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x511c52` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x511c52` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x511c52` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x511c52` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x511c52` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x511c52` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x511c52` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x511c52` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x511c52` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x511c52` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x511c52` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x511c52` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x511c52` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x511c52` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x511c52` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x511c52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x511c55` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 411 | `0x511c55` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 412 | `0x511c55` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x511c5b` | **FLOAT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 414 | `0x511c63` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 415 | `0x511c63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 416 | `0x511c63` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x511c63` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x511c63` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x511c63` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x511c63` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x511c63` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x511c63` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x511c63` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x511c63` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x511c63` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x511c63` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x511c63` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x511c63` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x511c63` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x511c63` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x511c63` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x511c63` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x511c63` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x511c63` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x511c69` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 436 | `0x511c69` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x511c69` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x511c69` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x511c69` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x511c69` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x511c69` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x511c69` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x511c69` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x511c69` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x511c69` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x511c69` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x511c69` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x511c69` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x511c69` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x511c69` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x511c69` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x511c69` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x511c69` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 454 | `0x511c81` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xb73424, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 455 | `0x511c93` | **CBRANCH** | `` | `(ram, 0x511dd4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 456 | `0x511c9d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xb73428, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 457 | `0x511ca8` | **CBRANCH** | `` | `(ram, 0x511dd4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 458 | `0x511cae` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 459 | `0x511cae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 460 | `0x511cae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x511cb7` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 462 | `0x511cb7` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x511cb7` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x511cb7` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x511cb7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x511cb7` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x511cb7` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x511cb7` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x511cb7` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x511cb7` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x511cb7` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x511cb7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x511cb7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x511cb7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x511cb7` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x511cb7` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x511cb7` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x511cb7` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x511cb7` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x511cb7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 481 | `0x511cc1` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540bd0, 8), (stack, 0xffffffffffffffc4, 4)` | Direct function call |
| 482 | `0x511cc1` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x511cc1` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x511cc1` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x511cc1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x511cc1` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x511cc1` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x511cc1` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x511cc1` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x511cc1` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x511cc1` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x511cc1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x511cc1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x511cc1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x511cc1` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x511cc1` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x511cc1` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x511cc1` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x511cc1` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 500 | `0x511cc6` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 501 | `0x511cc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 502 | `0x511cc6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x511ccc` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 504 | `0x511ccf` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 505 | `0x511cd6` | **INT2FLOAT** | `(unique, 0x100000db, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 506 | `0x511ce0` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 507 | `0x511ce0` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x511ce0` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x511ce0` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x511ce0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x511ce0` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x511ce0` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x511ce0` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x511ce0` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x511ce0` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x511ce0` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x511ce0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x511ce0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x511ce0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x511ce0` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x511ce0` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x511ce0` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x511ce0` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x511ce0` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x511ce0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 526 | `0x511cea` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540cc0, 8), (stack, 0xffffffffffffffc4, 4)` | Direct function call |
| 527 | `0x511cea` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x511cea` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x511cea` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x511cea` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x511cea` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x511cea` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x511cea` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x511cea` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x511cea` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x511cea` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x511cea` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x511cea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x511cea` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x511cea` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x511cea` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x511cea` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x511cea` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x511cea` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 545 | `0x511cef` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 546 | `0x511cf6` | **INT2FLOAT** | `(unique, 0x100000e7, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 547 | `0x511cfa` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 548 | `0x511d06` | **COPY** | `(unique, 0x100001f6, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 549 | `0x511d10` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000db, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 550 | `0x511d1b` | **CBRANCH** | `` | `(ram, 0x511d25, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 551 | `0x511d1f` | **COPY** | `(unique, 0x1000025e, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 552 | `0x511d25` | **MULTIEQUAL** | `(unique, 0x100001fa, 4)` | `(unique, 0x100001f6, 4), (unique, 0x1000025e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 553 | `0x511d29` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000e7, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 554 | `0x511d34` | **CBRANCH** | `` | `(ram, 0x511d3e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 555 | `0x511d36` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 556 | `0x511d3e` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 557 | `0x511d3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 558 | `0x511d3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x511d3e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x511d44` | **FLOAT_MULT** | `(unique, 0x100000ff, 4)` | `(unique, 0xa900, 4), (const, 0x3c4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 561 | `0x511d52` | **FLOAT_MULT** | `(unique, 0x10000246, 4)` | `(unique, 0x100000db, 4), (unique, 0x100000db, 4)` | Floating-point multiplication |
| | | | | | |
| 562 | `0x511d56` | **FLOAT_MULT** | `(unique, 0x1000023e, 4)` | `(unique, 0x10000246, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 563 | `0x511d60` | **FLOAT_MULT** | `(unique, 0x10000252, 4)` | `(unique, 0x100000ff, 4), (const, 0x3d6a0ea1, 4)` | Floating-point multiplication |
| | | | | | |
| 564 | `0x511d66` | **FLOAT_MULT** | `(unique, 0x1000023a, 4)` | `(unique, 0x10000252, 4), (unique, 0x1000023e, 4)` | Floating-point multiplication |
| | | | | | |
| 565 | `0x511d68` | **FLOAT_MULT** | `(unique, 0x10000232, 4)` | `(unique, 0x1000023a, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 566 | `0x511d6e` | **FLOAT_MULT** | `(unique, 0x100001fe, 4)` | `(unique, 0x10000232, 4), (unique, 0x100001fa, 4)` | Floating-point multiplication |
| | | | | | |
| 567 | `0x511d74` | **FLOAT_MULT** | `(unique, 0x10000268, 4)` | `(unique, 0x100000e7, 4), (unique, 0x100000e7, 4)` | Floating-point multiplication |
| | | | | | |
| 568 | `0x511d78` | **FLOAT_MULT** | `(unique, 0x1000026c, 4)` | `(unique, 0x10000268, 4), (const, 0x383a69dc, 4)` | Floating-point multiplication |
| | | | | | |
| 569 | `0x511d82` | **FLOAT_MULT** | `(unique, 0x100002a4, 4)` | `(unique, 0x100000ff, 4), (const, 0x3d924925, 4)` | Floating-point multiplication |
| | | | | | |
| 570 | `0x511d88` | **FLOAT_MULT** | `(unique, 0x10000270, 4)` | `(unique, 0x100002a4, 4), (unique, 0x1000026c, 4)` | Floating-point multiplication |
| | | | | | |
| 571 | `0x511d8a` | **FLOAT_MULT** | `(unique, 0x10000274, 4)` | `(unique, 0x10000270, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 572 | `0x511d90` | **FLOAT_MULT** | `(unique, 0x10000278, 4)` | `(unique, 0x10000274, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point multiplication |
| | | | | | |
| 573 | `0x511d94` | **MULTIEQUAL** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (ram, 0x8ccc9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x511d94` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x511d94` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x511d94` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x511d94` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x511d94` | **MULTIEQUAL** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (ram, 0xb6fff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x511d94` | **MULTIEQUAL** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (ram, 0xb6fffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x511d94` | **MULTIEQUAL** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (ram, 0xb70000, 1)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x511d94` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x511d94` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x511d94` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x511d94` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x511d94` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x511d94` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x511d94` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x511d94` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x511d94` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x511d94` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x511d94` | **MULTIEQUAL** | `(unique, 0x10000202, 4)` | `(unique, 0x100001fe, 4), (unique, 0x1000020e, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x511d94` | **MULTIEQUAL** | `(unique, 0x1000027c, 4)` | `(unique, 0x10000278, 4), (unique, 0x10000288, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 593 | `0x511d98` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 594 | `0x511d98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 595 | `0x511d98` | **FLOAT_ADD** | `(unique, 0x10000206, 4)` | `(unique, 0x10000202, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 596 | `0x511d98` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x511d9e` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 598 | `0x511d9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 599 | `0x511d9e` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x511d9e` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x511d9e` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x511d9e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x511d9e` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x511d9e` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x511d9e` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x511d9e` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x511d9e` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x511d9e` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x511d9e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x511d9e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x511d9e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x511d9e` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x511d9e` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x511d9e` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x511d9e` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x511d9e` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x511d9e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x511da4` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 619 | `0x511da4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 620 | `0x511da4` | **FLOAT_ADD** | `(unique, 0x10000280, 4)` | `(unique, 0x1000027c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 621 | `0x511da4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 622 | `0x511daa` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 623 | `0x511daa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 624 | `0x511daa` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x511daa` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x511daa` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x511daa` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x511daa` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x511daa` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x511daa` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x511daa` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x511daa` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x511daa` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x511daa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x511daa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x511daa` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x511daa` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x511daa` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x511daa` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x511daa` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x511daa` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x511daa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x511db0` | **CALL** | `` | `(ram, 0x509c50, 8)` | Direct function call |
| 644 | `0x511db0` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x511db0` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x511db0` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x511db0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x511db0` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x511db0` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x511db0` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x511db0` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x511db0` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x511db0` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x511db0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x511db0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x511db0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x511db0` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x511db0` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x511db0` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x511db0` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x511db0` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 662 | `0x511db5` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 663 | `0x511db5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 664 | `0x511db5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 665 | `0x511dc3` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3f860a92, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 666 | `0x511dc6` | **CBRANCH** | `` | `(ram, 0x511e14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 667 | `0x511dc8` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 668 | `0x511dc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f860a9...` | Store value to memory address |
| 669 | `0x511dc8` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x511dc8` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x511dc8` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x511dc8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x511dc8` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x511dc8` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x511dc8` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x511dc8` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x511dc8` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x511dc8` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x511dc8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x511dc8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x511dc8` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x511dc8` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x511dc8` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x511dc8` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x511dc8` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x511dc8` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x511dc8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x511dd2` | **BRANCH** | `` | `(ram, 0x511e31, 1)` | Unconditional jump to target address |
| | | | | | |
| 689 | `0x511dd8` | **FLOAT_MULT** | `(unique, 0x10000212, 4)` | `(ram, 0xb73424, 4), (const, 0xc0400000, 4)` | Floating-point multiplication |
| | | | | | |
| 690 | `0x511de2` | **FLOAT_MULT** | `(unique, 0x1000011b, 4)` | `(ram, 0xb73428, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 691 | `0x511dec` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 692 | `0x511dec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 693 | `0x511dec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 694 | `0x511df2` | **FLOAT_MULT** | `(unique, 0x10000226, 4)` | `(unique, 0xa900, 4), (const, 0x3c4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 695 | `0x511dfc` | **FLOAT_MULT** | `(unique, 0x1000021e, 4)` | `(unique, 0x10000226, 4), (ram, 0xb6ec1c, 4)` | Floating-point multiplication |
| | | | | | |
| 696 | `0x511e02` | **FLOAT_MULT** | `(unique, 0x1000020e, 4)` | `(unique, 0x1000021e, 4), (unique, 0x10000212, 4)` | Floating-point multiplication |
| | | | | | |
| 697 | `0x511e08` | **FLOAT_MULT** | `(unique, 0x10000290, 4)` | `(unique, 0x10000226, 4), (ram, 0xb6ec18, 4)` | Floating-point multiplication |
| | | | | | |
| 698 | `0x511e0e` | **FLOAT_MULT** | `(unique, 0x10000288, 4)` | `(unique, 0x10000290, 4), (unique, 0x1000011b, 4)` | Floating-point multiplication |
| | | | | | |
| 699 | `0x511e12` | **BRANCH** | `` | `(ram, 0x511d94, 1)` | Unconditional jump to target address |
| | | | | | |
| 700 | `0x511e14` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 701 | `0x511e14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 702 | `0x511e14` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 703 | `0x511e1a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbfc7f1e7, 4)` | Floating-point less-than |
| | | | | | |
| 704 | `0x511e25` | **CBRANCH** | `` | `(ram, 0x511e31, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 705 | `0x511e27` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 706 | `0x511e27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbfc7f1e...` | Store value to memory address |
| 707 | `0x511e27` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x511e27` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x511e27` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x511e27` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x511e27` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x511e27` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x511e27` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x511e27` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x511e27` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x511e27` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x511e27` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x511e27` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x511e27` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x511e27` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x511e27` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x511e27` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x511e27` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x511e27` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x511e27` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 726 | `0x511e31` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 727 | `0x511e31` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 728 | `0x511e31` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 729 | `0x511e31` | **MULTIEQUAL** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (ram, 0x8ccc9c, 4), (ram, 0x8ccc9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x511e31` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x511e31` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x511e31` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x511e31` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x511e31` | **MULTIEQUAL** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (ram, 0xb6fff8, 4), (ram, 0xb6fff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x511e31` | **MULTIEQUAL** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (ram, 0xb6fffc, 4), (ram, 0xb6fffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x511e31` | **MULTIEQUAL** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (ram, 0xb70000, 1), (ram, 0xb70000, 1)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x511e31` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x511e31` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x511e31` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x511e31` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x511e31` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x511e31` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x511e31` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x511e31` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x511e31` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x511e31` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x511e31` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 748 | `0x511e37` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| 749 | `0x511e37` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 750 | `0x511e3d` | **CALLOTHER** | `(unique, 0x1000035d, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 751 | `0x511e3d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000035d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 752 | `0x511e41` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 753 | `0x511e41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 754 | `0x511e41` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 755 | `0x511e41` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 756 | `0x511e47` | **CALLOTHER** | `(unique, 0x1000036b, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 757 | `0x511e47` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000036b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x511e49` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 759 | `0x511e4b` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 760 | `0x511e4d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 761 | `0x511e55` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 762 | `0x511e55` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 763 | `0x511e55` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 764 | `0x511e55` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 765 | `0x511e5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 766 | `0x511e5b` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x511e5b` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x511e5b` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x511e5b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x511e5b` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x511e5b` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x511e5b` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x511e5b` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x511e5b` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x511e5b` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x511e5b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x511e5b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x511e5b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x511e5b` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x511e5b` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x511e5b` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x511e5b` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x511e5b` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 784 | `0x511e5d` | **CALLOTHER** | `(unique, 0x10000379, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 785 | `0x511e5d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000379, 10)` | Type cast without changing bit representation |
| | | | | | |
| 786 | `0x511e5f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 787 | `0x511e61` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 788 | `0x511e63` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 789 | `0x511e6b` | **INT_ADD** | `(unique, 0x10000383, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 790 | `0x511e6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 791 | `0x511e6b` | **INDIRECT** | `(ram, 0x8ccc9c, 4)` | `(ram, 0x8ccc9c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x511e6b` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x511e6b` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x511e6b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x511e6b` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x511e6b` | **INDIRECT** | `(ram, 0xb6fff8, 4)` | `(ram, 0xb6fff8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x511e6b` | **INDIRECT** | `(ram, 0xb6fffc, 4)` | `(ram, 0xb6fffc, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x511e6b` | **INDIRECT** | `(ram, 0xb70000, 1)` | `(ram, 0xb70000, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x511e6b` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x511e6b` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x511e6b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x511e6b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x511e6b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x511e6b` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x511e6b` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x511e6b` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x511e6b` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x511e6b` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x511e6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 810 | `0x511e70` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 811 | `0x511e70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 812 | `0x511e70` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 813 | `0x511e70` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 814 | `0x511e76` | **CALLOTHER** | `(unique, 0x1000038b, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 815 | `0x511e76` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000038b, 10)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)