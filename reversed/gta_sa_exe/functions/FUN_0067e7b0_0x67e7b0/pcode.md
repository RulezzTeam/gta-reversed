# P-code Listing: `FUN_0067e7b0`

> **Function:** `FUN_0067e7b0` | **Entry:** `0x67e7b0` | **Total ops:** 505

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00609560` | `0x609560` | — | [method.md](../FUN_00609560_0x609560/method.md) | No |
| `FUN_005e6580` | `0x5e6580` | — | [method.md](../FUN_005e6580_0x5e6580/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_006859a0` | `0x6859a0` | — | [method.md](../FUN_006859a0_0x6859a0/method.md) | No |
| `FUN_005400d0` | `0x5400d0` | — | [method.md](../FUN_005400d0_0x5400d0/method.md) | No |
| `FUN_0067b660` | `0x67b660` | — | [method.md](../FUN_0067b660_0x67b660/method.md) | No |
| `FUN_0053fd30` | `0x53fd30` | — | [method.md](../FUN_0053fd30_0x53fd30/method.md) | No |
| `FUN_0053fc90` | `0x53fc90` | — | [method.md](../FUN_0053fc90_0x53fc90/method.md) | No |
| `FUN_0050ae90` | `0x50ae90` | — | [method.md](../FUN_0050ae90_0x50ae90/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |
| `FUN_00404330` | `0x404330` | — | [method.md](../FUN_00404330_0x404330/method.md) | No |
| `FUN_00540670` | `0x540670` | — | [method.md](../FUN_00540670_0x540670/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |
| `FUN_004075e5` | `0x4075e5` | — | [method.md](../FUN_004075e5_0x4075e5/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| float | float | — |
| short | short | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67e7bf` | **CALL** | `` | `(ram, 0x609560, 8)` | Direct function call |
| 1 | `0x67e7bf` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x67e7bf` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x67e7bf` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x67e7bf` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x67e7bf` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x67e7bf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x67e7c6` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 8 | `0x67e7c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x67e7c6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 10 | `0x67e7c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x67e7cd` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 12 | `0x67e7d0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 13 | `0x67e7d0` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 14 | `0x67e7d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 15 | `0x67e7d0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x67e7d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e6580, 8)` | Direct function call |
| 17 | `0x67e7d9` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x67e7d9` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x67e7d9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x67e7d9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x67e7d9` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x67e7d9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x67e7e0` | **CALL** | `(unique, 0x100002e1, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 24 | `0x67e7e0` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x67e7e0` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x67e7e0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x67e7e0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x67e7e0` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x67e7e0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x67e7e0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x67e7e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x67e7ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x67e7f1` | **CBRANCH** | `` | `(ram, 0x67e821, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x67e7f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x67e7f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x67e7f6` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100002e5, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x67e7f6` | **CAST** | `(unique, 0x100002e5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x67e7f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x67e7f8` | **INT_AND** | `(unique, 0x100001d8, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 40 | `0x67e7fa` | **CBRANCH** | `` | `(ram, 0x67e821, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x67e7fc` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 42 | `0x67e7fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x67e7fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x67e802` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 45 | `0x67e802` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x67e802` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x67e805` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x67e807` | **CBRANCH** | `` | `(ram, 0x67e821, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x67e809` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x67e80b` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 51 | `0x67e80b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x67e80b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 53 | `0x67e80b` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x67e80b` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x67e80b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x67e80b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x67e80b` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x67e80b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x67e80b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x67e80e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x67e810` | **CBRANCH** | `` | `(ram, 0x67e821, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x67e81c` | **CALL** | `` | `(ram, 0x6859a0, 8), (stack, 0x4, 4)` | Direct function call |
| 63 | `0x67e81c` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x67e81c` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x67e81c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x67e81c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x67e81c` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x67e81c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x67e821` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 70 | `0x67e821` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x67e821` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 72 | `0x67e821` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 73 | `0x67e821` | **MULTIEQUAL** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (ram, 0x8d2f48, 4), (ram, 0x8d2f48, 4...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x67e821` | **MULTIEQUAL** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (ram, 0x8d2f50, 4), (ram, 0x8d2f50, 4...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x67e821` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x67e821` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x67e821` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x67e821` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x67e821` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x67e827` | **CBRANCH** | `` | `(ram, 0x67e84f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x67e829` | **INT_ADD** | `(unique, 0x100002f9, 4)` | `(stack, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 82 | `0x67e829` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x67e829` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x67e830` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 85 | `0x67e830` | **CBRANCH** | `` | `(ram, 0x67e84f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x67e834` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5400d0, 8)` | Direct function call |
| 87 | `0x67e834` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x67e834` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x67e834` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x67e834` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x67e834` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x67e834` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x67e839` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x67e83b` | **CBRANCH** | `` | `(ram, 0x67e84f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x67e840` | **CALL** | `` | `(ram, 0x67b660, 8), (stack, 0x4, 4)` | Direct function call |
| 96 | `0x67e840` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x67e840` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x67e840` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x67e840` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x67e840` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x67e840` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x67e84c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 103 | `0x67e84c` | **COPY** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4)` | Direct copy/assignment of a value |
| 104 | `0x67e84c` | **COPY** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4)` | Direct copy/assignment of a value |
| 105 | `0x67e84c` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 106 | `0x67e84c` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 107 | `0x67e84c` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 108 | `0x67e84c` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x67e84f` | **MULTIEQUAL** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (ram, 0x8d2f48, 4), (ram, 0x8d2f48, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x67e84f` | **MULTIEQUAL** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (ram, 0x8d2f50, 4), (ram, 0x8d2f50, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x67e84f` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x67e84f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x67e84f` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x67e84f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x67e851` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fd30, 8)` | Direct function call |
| 116 | `0x67e851` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x67e851` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x67e851` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x67e851` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x67e851` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x67e851` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x67e856` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 123 | `0x67e85f` | **INT2FLOAT** | `(unique, 0x100000ae, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 124 | `0x67e867` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc90, 8)` | Direct function call |
| 125 | `0x67e867` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x67e867` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x67e867` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x67e867` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x67e867` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x67e867` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x67e86c` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 132 | `0x67e878` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x67e87a` | **INT2FLOAT** | `(unique, 0x100000b6, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 134 | `0x67e88e` | **FLOAT_MULT** | `(unique, 0x100000be, 4)` | `(unique, 0x100000ae, 4), (unique, 0x100000ae, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x67e896` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(unique, 0x100000b6, 4), (unique, 0x100000b6, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x67e89a` | **FLOAT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000da, 4), (unique, 0x100000be, 4)` | Floating-point addition |
| | | | | | |
| 137 | `0x67e89c` | **FLOAT_SQRT** | `(unique, 0x100000ce, 4)` | `(unique, 0x100000c6, 4)` | Floating-point square root |
| | | | | | |
| 138 | `0x67e89e` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000ce, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x67e8a8` | **CBRANCH** | `` | `(ram, 0x67ea51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x67e8ae` | **INT_ADD** | `(unique, 0x100002fd, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 141 | `0x67e8ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 142 | `0x67e8ae` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 143 | `0x67e8ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 144 | `0x67e8ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x67e8b4` | **CBRANCH** | `` | `(ram, 0x67ea51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x67e8ba` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 147 | `0x67e8c5` | **FLOAT_MULT** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000b6, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x67e8d9` | **FLOAT_MULT** | `(unique, 0x10000102, 4)` | `(unique, 0x100000ae, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x67e8e7` | **PTRSUB** | `(unique, 0x100002b6, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x67e8e7` | **INT_MULT** | `(unique, 0x100002c2, 4)` | `(register, 0x8, 4), (const, 0x8e, 4)` | Integer multiplication |
| 151 | `0x67e8e7` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x100002b6, 4), (unique, 0x100002c2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x67e8ed` | **LOAD** | `(unique, 0x10000301, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 153 | `0x67e8ed` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000301, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x67e8ef` | **LOAD** | `(unique, 0x10000305, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x67e8ef` | **PTRSUB** | `(unique, 0x100002ba, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x67e8ef` | **INT_MULT** | `(unique, 0x100002ca, 4)` | `(register, 0x8, 4), (const, 0x8e, 4)` | Integer multiplication |
| 157 | `0x67e8ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002ba, 4), (unique, 0x100002ca, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 158 | `0x67e8ef` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x67e906` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x50ae90, 8)` | Direct function call |
| 160 | `0x67e906` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x67e906` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x67e906` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x67e906` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x67e906` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x67e906` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x67e90b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x67e90e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 168 | `0x67e912` | **CBRANCH** | `` | `(ram, 0x67e926, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x67e914` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| 170 | `0x67e914` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 171 | `0x67e91a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 172 | `0x67e91e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| 173 | `0x67e91e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 174 | `0x67e924` | **BRANCH** | `` | `(ram, 0x67e92a, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x67e926` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 176 | `0x67e92a` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x67e92a` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x67e92c` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 179 | `0x67e930` | **CALLOTHER** | `(unique, 0x10000309, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 180 | `0x67e930` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000309, 10)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x67e932` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(stack, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 182 | `0x67e932` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 183 | `0x67e932` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 184 | `0x67e932` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x67e932` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x67e932` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x67e932` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x67e932` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x67e932` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x67e932` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x67e944` | **CALL** | `(unique, 0x10000317, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 192 | `0x67e944` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x67e944` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x67e944` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x67e944` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x67e944` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x67e944` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x67e944` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000317, 10)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x67e949` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 200 | `0x67e94f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 201 | `0x67e951` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000102, 4)` | P-code operation |
| 202 | `0x67e951` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 203 | `0x67e955` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d2f48, 4)` | P-code operation |
| 204 | `0x67e955` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 205 | `0x67e95d` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 206 | `0x67e95d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x67e95d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 208 | `0x67e95d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 209 | `0x67e95d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x67e960` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 211 | `0x67e962` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 212 | `0x67e962` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 213 | `0x67e962` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 214 | `0x67e962` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x67e962` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x67e962` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x67e962` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x67e962` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x67e962` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x67e962` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x67e969` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100000ee, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 222 | `0x67e974` | **CBRANCH** | `` | `(ram, 0x67e9a4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x67e97c` | **FLOAT_MULT** | `(unique, 0x100001f8, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 224 | `0x67e982` | **INT_ADD** | `(unique, 0x1000035d, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 225 | `0x67e982` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x67e982` | **FLOAT_SUB** | `(unique, 0x100001fc, 4)` | `(unique, 0xa900, 4), (unique, 0x100001f8, 4)` | Floating-point subtraction |
| 227 | `0x67e982` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x67e98f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100001fc, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| | | | | | |
| 229 | `0x67e992` | **CBRANCH** | `` | `(ram, 0x67e99c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x67e996` | **COPY** | `(unique, 0x10000208, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x67e99c` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 232 | `0x67e99c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 233 | `0x67e99c` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x67e99c` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x67e99c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x67e99c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x67e99c` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x67e99c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x67e99c` | **MULTIEQUAL** | `(unique, 0x10000200, 4)` | `(unique, 0x100001fc, 4), (unique, 0x10000208, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x67e99c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x67e99f` | **BRANCH** | `` | `(ram, 0x67eb8a, 1)` | Unconditional jump to target address |
| | | | | | |
| 242 | `0x67e9b0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ee, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 243 | `0x67e9b3` | **CBRANCH** | `` | `(ram, 0x67e9e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x67e9bb` | **FLOAT_MULT** | `(unique, 0x10000219, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 245 | `0x67e9c1` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 246 | `0x67e9c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x67e9c1` | **FLOAT_ADD** | `(unique, 0x1000021d, 4)` | `(unique, 0x10000219, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 248 | `0x67e9c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x67e9ca` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000021d, 4)` | Floating-point less-than |
| | | | | | |
| 250 | `0x67e9d1` | **CBRANCH** | `` | `(ram, 0x67e9db, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x67e9d5` | **COPY** | `(unique, 0x10000225, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x67e9db` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 253 | `0x67e9db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 254 | `0x67e9db` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x67e9db` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x67e9db` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x67e9db` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x67e9db` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x67e9db` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x67e9db` | **MULTIEQUAL** | `(unique, 0x10000221, 4)` | `(unique, 0x1000021d, 4), (unique, 0x10000225, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x67e9db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x67e9de` | **BRANCH** | `` | `(ram, 0x67eb8a, 1)` | Unconditional jump to target address |
| | | | | | |
| 263 | `0x67e9e3` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 264 | `0x67e9e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x67e9e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x67e9ee` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 267 | `0x67e9f1` | **CBRANCH** | `` | `(ram, 0x67ea18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x67e9fa` | **FLOAT_MULT** | `(unique, 0x1000023a, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 269 | `0x67ea00` | **INT_ADD** | `(unique, 0x10000343, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 270 | `0x67ea00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x67ea00` | **FLOAT_SUB** | `(unique, 0x1000023e, 4)` | `(unique, 0xa900, 4), (unique, 0x1000023a, 4)` | Floating-point subtraction |
| 272 | `0x67ea00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x67ea08` | **CALL** | `(unique, 0x10000347, 10)` | `(ram, 0x420800, 8), (const, 0x0, 4), (unique, 0x1000023e, 4)` | Direct function call |
| 274 | `0x67ea08` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x67ea08` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x67ea08` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x67ea08` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x67ea08` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x67ea08` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x67ea08` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000347, 10)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x67ea0d` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 282 | `0x67ea0d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 283 | `0x67ea0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 284 | `0x67ea0d` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x67ea0d` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x67ea0d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x67ea0d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x67ea0d` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x67ea0d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x67ea0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x67ea13` | **BRANCH** | `` | `(ram, 0x67eb8a, 1)` | Unconditional jump to target address |
| | | | | | |
| 292 | `0x67ea18` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 293 | `0x67ea18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x67ea18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x67ea1b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 296 | `0x67ea26` | **CBRANCH** | `` | `(ram, 0x67eb8a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x67ea33` | **FLOAT_MULT** | `(unique, 0x1000024f, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 298 | `0x67ea39` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 299 | `0x67ea39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x67ea39` | **FLOAT_ADD** | `(unique, 0x10000253, 4)` | `(unique, 0x1000024f, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 301 | `0x67ea39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x67ea41` | **CALL** | `(unique, 0x10000335, 10)` | `(ram, 0x404330, 8), (const, 0x0, 4), (unique, 0x10000253, 4)` | Direct function call |
| 303 | `0x67ea41` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x67ea41` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x67ea41` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x67ea41` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x67ea41` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x67ea41` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x67ea41` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000335, 10)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x67ea46` | **INT_ADD** | `(unique, 0x1000033f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 311 | `0x67ea46` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 312 | `0x67ea46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 313 | `0x67ea46` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x67ea46` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x67ea46` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x67ea46` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x67ea46` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x67ea46` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x67ea46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x67ea4c` | **BRANCH** | `` | `(ram, 0x67eb8a, 1)` | Unconditional jump to target address |
| | | | | | |
| 321 | `0x67ea51` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(stack, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 322 | `0x67ea51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 323 | `0x67ea51` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x67ea57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 325 | `0x67ea59` | **CBRANCH** | `` | `(ram, 0x67eb22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x67ea5f` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 327 | `0x67ea5f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 328 | `0x67ea5f` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 329 | `0x67ea5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 330 | `0x67ea5f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x67ea65` | **CBRANCH** | `` | `(ram, 0x67eb22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x67ea6d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540670, 8)` | Direct function call |
| 333 | `0x67ea6d` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x67ea6d` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x67ea6d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x67ea6d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x67ea6d` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x67ea6d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x67ea72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 340 | `0x67ea74` | **CBRANCH** | `` | `(ram, 0x67eb22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x67ea7e` | **FLOAT_MULT** | `(unique, 0x10000266, 4)` | `(unique, 0x100000b6, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 342 | `0x67ea88` | **FLOAT_MULT** | `(unique, 0x10000162, 4)` | `(unique, 0x100000ae, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 343 | `0x67ea96` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000266, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 344 | `0x67eaa1` | **CBRANCH** | `` | `(ram, 0x67eaf1, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x67eaa3` | **FLOAT_MULT** | `(unique, 0x1000026a, 4)` | `(unique, 0x10000266, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 346 | `0x67eaa9` | **FLOAT_MULT** | `(unique, 0x1000026e, 4)` | `(unique, 0x1000026a, 4), (ram, 0x8d2f50, 4)` | Floating-point multiplication |
| | | | | | |
| 347 | `0x67eaaf` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(stack, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 348 | `0x67eaaf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 349 | `0x67eaaf` | **FLOAT_ADD** | `(unique, 0x10000272, 4)` | `(unique, 0x1000026e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 350 | `0x67eaaf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x67eabb` | **INT_ADD** | `(unique, 0x10000371, 4)` | `(stack, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 352 | `0x67eabb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 353 | `0x67eabb` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x67eabb` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x67eabb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x67eabb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x67eabb` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x67eabb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x67eabb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x67eac3` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000272, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 361 | `0x67eac6` | **CBRANCH** | `` | `(ram, 0x67ead6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x67eac8` | **FLOAT_SUB** | `(unique, 0x1000027a, 4)` | `(unique, 0x10000272, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 363 | `0x67eace` | **INT_ADD** | `(unique, 0x10000379, 4)` | `(stack, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 364 | `0x67eace` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 365 | `0x67eace` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x67eace` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x67eace` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x67eace` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x67eace` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x67eace` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x67eace` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x67ead4` | **BRANCH** | `` | `(ram, 0x67eaf3, 1)` | Unconditional jump to target address |
| | | | | | |
| 373 | `0x67ead6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000272, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 374 | `0x67eae1` | **CBRANCH** | `` | `(ram, 0x67eaf1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x67eae3` | **FLOAT_ADD** | `(unique, 0x10000276, 4)` | `(unique, 0x10000272, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 376 | `0x67eae9` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(stack, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 377 | `0x67eae9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 378 | `0x67eae9` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x67eae9` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x67eae9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x67eae9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x67eae9` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x67eae9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x67eae9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x67eaef` | **BRANCH** | `` | `(ram, 0x67eaf3, 1)` | Unconditional jump to target address |
| | | | | | |
| 386 | `0x67eaf3` | **MULTIEQUAL** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (ram, 0x8d2f48, 4), (ram, 0x8d2f48, 4...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x67eaf3` | **MULTIEQUAL** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (ram, 0x8d2f50, 4), (ram, 0x8d2f50, 4...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x67eaf3` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x67eaf3` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x67eaf3` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x67eaf3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 392 | `0x67eaff` | **CALL** | `(unique, 0x1000037d, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 393 | `0x67eaff` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x67eaff` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x67eaff` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x67eaff` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x67eaff` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x67eaff` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x67eaff` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000037d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x67eb04` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 401 | `0x67eb0a` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 402 | `0x67eb0c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000162, 4)` | P-code operation |
| 403 | `0x67eb0c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 404 | `0x67eb10` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d2f48, 4)` | P-code operation |
| 405 | `0x67eb10` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 406 | `0x67eb18` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 407 | `0x67eb18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x67eb18` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 409 | `0x67eb18` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 410 | `0x67eb18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x67eb1b` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 412 | `0x67eb1d` | **INT_ADD** | `(unique, 0x1000038b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 413 | `0x67eb1d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 414 | `0x67eb1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 415 | `0x67eb1d` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x67eb1d` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x67eb1d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x67eb1d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x67eb1d` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x67eb1d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x67eb1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x67eb20` | **BRANCH** | `` | `(ram, 0x67eb8a, 1)` | Unconditional jump to target address |
| | | | | | |
| 423 | `0x67eb22` | **MULTIEQUAL** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (ram, 0x8d2f48, 4), (ram, 0x8d2f48, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x67eb22` | **MULTIEQUAL** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (ram, 0x8d2f50, 4), (ram, 0x8d2f50, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x67eb22` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x67eb22` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x67eb22` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x67eb22` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 429 | `0x67eb2e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d2, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 430 | `0x67eb31` | **CBRANCH** | `` | `(ram, 0x67eb7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x67eb3c` | **FLOAT_NEG** | `(unique, 0x10000182, 4)` | `(unique, 0x100000b6, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 432 | `0x67eb46` | **CALL** | `(unique, 0x10000397, 10)` | `(ram, 0x53cbe0, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 433 | `0x67eb46` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x67eb46` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x67eb46` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x67eb46` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x67eb46` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x67eb46` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x67eb46` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000397, 10)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x67eb4b` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0xb6f178, 4)` | P-code operation |
| 441 | `0x67eb4b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 442 | `0x67eb51` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 443 | `0x67eb5a` | **CALL** | `(unique, 0x100003a1, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 444 | `0x67eb5a` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x67eb5a` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x67eb5a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x67eb5a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x67eb5a` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x67eb5a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x67eb5a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003a1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x67eb5f` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(stack, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 452 | `0x67eb5f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 453 | `0x67eb5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 454 | `0x67eb5f` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x67eb5f` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x67eb5f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x67eb5f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x67eb5f` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x67eb5f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x67eb5f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x67eb6e` | **FLOAT_MULT** | `(unique, 0x100002a6, 4)` | `(ram, 0x8d2f48, 4), (unique, 0x100000d2, 4)` | Floating-point multiplication |
| | | | | | |
| 462 | `0x67eb72` | **FLOAT_MULT** | `(unique, 0x100002aa, 4)` | `(unique, 0x100002a6, 4), (const, 0xbeb40000, 4)` | Floating-point multiplication |
| | | | | | |
| 463 | `0x67eb78` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 464 | `0x67eb78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 465 | `0x67eb78` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x67eb78` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x67eb78` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x67eb78` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x67eb78` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x67eb78` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x67eb78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x67eb7b` | **BRANCH** | `` | `(ram, 0x67eb8a, 1)` | Unconditional jump to target address |
| | | | | | |
| 473 | `0x67eb7d` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 474 | `0x67eb7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 475 | `0x67eb7d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x67eb83` | **INT_ADD** | `(unique, 0x10000393, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 477 | `0x67eb83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 478 | `0x67eb83` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x67eb83` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x67eb83` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x67eb83` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x67eb83` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x67eb83` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x67eb83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x67eb8b` | **CALL** | `` | `(ram, 0x4075e5, 8)` | Direct function call |
| 486 | `0x67eb8b` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 487 | `0x67eb8b` | **INDIRECT** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x67eb8b` | **COPY** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4)` | Direct copy/assignment of a value |
| 489 | `0x67eb8b` | **MULTIEQUAL** | `(ram, 0x8d2f48, 4)` | `(ram, 0x8d2f48, 4), (ram, 0x8d2f48, 4), (ram, 0x8d2f48, 4...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x67eb8b` | **INDIRECT** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x67eb8b` | **COPY** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4)` | Direct copy/assignment of a value |
| 492 | `0x67eb8b` | **MULTIEQUAL** | `(ram, 0x8d2f50, 4)` | `(ram, 0x8d2f50, 4), (ram, 0x8d2f50, 4), (ram, 0x8d2f50, 4...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x67eb8b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x67eb8b` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 495 | `0x67eb8b` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x67eb8b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x67eb8b` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 498 | `0x67eb8b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x67eb8b` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x67eb8b` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 501 | `0x67eb8b` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x67eb8b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x67eb8b` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 504 | `0x67eb8b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT2FLOAT** | P-code operation |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **STORE** | Store value to memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |