_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00688a90`

> **Function:** `FUN_00688a90` | **Entry:** `0x688a90` | **Total ops:** 1617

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
| `FUN_0053fd30` | `0x53fd30` | — | [method.md](../FUN_0053fd30_0x53fd30/method.md) | No |
| `FUN_0053fc90` | `0x53fc90` | — | [method.md](../FUN_0053fc90_0x53fc90/method.md) | No |
| `FUN_00540770` | `0x540770` | — | [method.md](../FUN_00540770_0x540770/method.md) | No |
| `FUN_00540250` | `0x540250` | — | [method.md](../FUN_00540250_0x540250/method.md) | No |
| `FUN_0050ae90` | `0x50ae90` | — | [method.md](../FUN_0050ae90_0x50ae90/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |
| `FUN_00404330` | `0x404330` | — | [method.md](../FUN_00404330_0x404330/method.md) | No |
| `FUN_00821e70` | `0x821e70` | — | [method.md](../FUN_00821e70_0x821e70/method.md) | No |
| `FUN_0060a610` | `0x60a610` | — | [method.md](../FUN_0060a610_0x60a610/method.md) | No |
| `thunk_FUN_0156ff70` | `0x442020` | — | [method.md](../thunk_FUN_0156ff70_0x442020/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `thunk_FUN_0040593e` | `0x441e10` | — | [method.md](../thunk_FUN_0040593e_0x441e10/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_006eb690` | `0x6eb690` | — | [method.md](../FUN_006eb690_0x6eb690/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_0060a550` | `0x60a550` | — | [method.md](../FUN_0060a550_0x60a550/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| bool | bool | — |
| short | short | — |
| char | char | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x688a90` | **COPY** | `(unique, 0x10000769, 4)` | `(unique, 0x1000076d, 4)` | Direct copy/assignment of a value |
| 1 | `0x688a90` | **CAST** | `(unique, 0x1000076d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x688a98` | **INT_ADD** | `(unique, 0x10000771, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 3 | `0x688a98` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x688a98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000771, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x688a9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x688aa0` | **CBRANCH** | `` | `(ram, 0x68960a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x688aa6` | **INT_ADD** | `(unique, 0x10000775, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer addition |
| 8 | `0x688aa6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x688aa6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000775, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x688aa9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x688aab` | **CBRANCH** | `` | `(ram, 0x68960a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x688ab7` | **CALL** | `` | `(ram, 0x609560, 8)` | Direct function call |
| 13 | `0x688ab7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x688ab7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x688ab7` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x688ab7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x688ab7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x688ab7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x688ab7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x688ab7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x688ab7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x688ac0` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fd30, 8)` | Direct function call |
| 23 | `0x688ac0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x688ac0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x688ac0` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x688ac0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x688ac0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x688ac0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x688ac0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x688ac0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x688ac0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x688ac5` | **INT_SEXT** | `(unique, 0x10000785, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 33 | `0x688ac5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000785, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x688ace` | **INT2FLOAT** | `(unique, 0x100000ad, 4)` | `(unique, 0x10000789, 4)` | P-code operation |
| 35 | `0x688ace` | **CAST** | `(unique, 0x10000789, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x688ad6` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc90, 8)` | Direct function call |
| 37 | `0x688ad6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x688ad6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x688ad6` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x688ad6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x688ad6` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x688ad6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000ad, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x688ad6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x688ad6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x688ad6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x688ad6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x688adb` | **INT_ADD** | `(unique, 0x1000078d, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 48 | `0x688adb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x688adb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000078d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x688ae0` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 51 | `0x688ae7` | **INT2FLOAT** | `(unique, 0x100000bf, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 52 | `0x688aeb` | **FLOAT_MULT** | `(unique, 0x100000bb, 4)` | `(unique, 0x100000bf, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x688af9` | **FLOAT_MULT** | `(unique, 0x100000c7, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x688b03` | **FLOAT_MULT** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000c7, 4), (unique, 0x100000c7, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x688b0b` | **FLOAT_MULT** | `(unique, 0x100000df, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000bb, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x688b0f` | **FLOAT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000df, 4), (unique, 0x100000cb, 4)` | Floating-point addition |
| | | | | | |
| 57 | `0x688b11` | **FLOAT_SQRT** | `(unique, 0x100000db, 4)` | `(unique, 0x100000d3, 4)` | Floating-point square root |
| | | | | | |
| 58 | `0x688b17` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Signed integer less-than (<) |
| 59 | `0x688b17` | **CBRANCH** | `` | `(ram, 0x688b47, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x688b1b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540770, 8)` | Direct function call |
| 61 | `0x688b1b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x688b1b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x688b1b` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x688b1b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x688b1b` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100000db, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x688b1b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x688b1b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000bb, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x688b1b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000c7, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x688b1b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x688b1b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x688b1b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x688b1b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x688b20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x688b22` | **CBRANCH** | `` | `(ram, 0x688b2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x688b24` | **INT_ADD** | `(unique, 0x1000079d, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 76 | `0x688b24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 2)` | Store value to memory address |
| 77 | `0x688b24` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x688b24` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x688b24` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x688b24` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x688b24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x688b2a` | **BRANCH** | `` | `(ram, 0x688b47, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x688b2f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540250, 8), (unique, 0x10000769, 4)` | Direct function call |
| 84 | `0x688b2f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x688b2f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x688b2f` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x688b2f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x688b2f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x688b2f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x688b2f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x688b2f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x688b2f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x688b2f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x688b2f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x688b2f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x688b34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x688b36` | **CBRANCH** | `` | `(ram, 0x688b47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x688b38` | **INT_ADD** | `(unique, 0x10000791, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 99 | `0x688b38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 2)` | Store value to memory address |
| 100 | `0x688b38` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x688b38` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x688b38` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x688b38` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x688b38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000791, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x688b3e` | **INT_ADD** | `(unique, 0x10000795, 4)` | `(unique, 0x10000769, 4), (const, 0x480, 4)` | Integer addition |
| 106 | `0x688b3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x688b3e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000795, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x688b44` | **INT_ADD** | `(unique, 0x10000799, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 109 | `0x688b44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x688b44` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x688b44` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x688b44` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x688b44` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x688b44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000799, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x688b47` | **INT_ADD** | `(unique, 0x100007a1, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 116 | `0x688b47` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x688b47` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x688b47` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x688b47` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x688b47` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x688b47` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100000db, 4), (stack, 0x4, 4), (stack, 0x4, 4)...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x688b47` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x688b47` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000bb, 4), (stack, 0xffffffffffffffe8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x688b47` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000c7, 4), (stack, 0xffffffffffffffec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x688b47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x688b47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x688b47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x688b47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x688b47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x688b54` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 131 | `0x688b5b` | **INT_ADD** | `(unique, 0x10000865, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 132 | `0x688b5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x688b5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000865, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x688b66` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 135 | `0x688b69` | **CBRANCH** | `` | `(ram, 0x6894a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x688b6f` | **INT_ADD** | `(unique, 0x10000869, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 137 | `0x688b6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 138 | `0x688b6f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc9c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x688b6f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc9c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x688b6f` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xc9c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x688b6f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc9c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x688b6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000869, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x688b76` | **BRANCH** | `` | `(ram, 0x6894a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x688b80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x688b82` | **CBRANCH** | `` | `(ram, 0x688d64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x688b88` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 147 | `0x688b95` | **PTRSUB** | `(unique, 0x10000700, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x688b95` | **INT_MULT** | `(unique, 0x10000714, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 149 | `0x688b95` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000700, 4), (unique, 0x10000714, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x688b9a` | **LOAD** | `(unique, 0x100007d5, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 151 | `0x688b9a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100007d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x688b9c` | **LOAD** | `(unique, 0x100007d9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x688b9c` | **PTRSUB** | `(unique, 0x1000070c, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x688b9c` | **INT_MULT** | `(unique, 0x1000071c, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 155 | `0x688b9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000070c, 4), (unique, 0x1000071c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 156 | `0x688b9c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100007d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x688b9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x688b9f` | **PTRSUB** | `(unique, 0x10000710, 4)` | `(const, 0x0, 4), (const, 0xb6f334, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x688b9f` | **INT_MULT** | `(unique, 0x10000724, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 160 | `0x688b9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000710, 4), (unique, 0x10000724, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x688bb3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x50ae90, 8)` | Direct function call |
| 162 | `0x688bb3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x688bb3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x688bb3` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x688bb3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x688bb3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x688bb3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x688bb3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x688bb3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x688bb3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x688bb3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x688bb3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x688bb8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 174 | `0x688bbb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff4, 4)` | P-code operation |
| | | | | | |
| 175 | `0x688bbf` | **CBRANCH** | `` | `(ram, 0x688bdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x688bc1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| 177 | `0x688bc1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 178 | `0x688bc7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x688bcf` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff8, 4)` | P-code operation |
| | | | | | |
| 180 | `0x688bd3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| 181 | `0x688bd3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x688bd9` | **BRANCH** | `` | `(ram, 0x688bdf, 1)` | Unconditional jump to target address |
| | | | | | |
| 183 | `0x688bdb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff8, 4)` | P-code operation |
| | | | | | |
| 184 | `0x688bdf` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x688bdf` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x688bdf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x688be1` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 188 | `0x688be5` | **CALLOTHER** | `(unique, 0x100007dd, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 189 | `0x688be5` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100007dd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x688be7` | **INT_ADD** | `(unique, 0x100007e7, 4)` | `(unique, 0x10000769, 4), (const, 0x55c, 4)` | Integer addition |
| 191 | `0x688be7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 192 | `0x688be7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 193 | `0x688be7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x688be7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x688be7` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x688be7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x688be7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x688bed` | **INT_ADD** | `(unique, 0x100007eb, 4)` | `(unique, 0x10000769, 4), (const, 0x558, 4)` | Integer addition |
| 199 | `0x688bed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 200 | `0x688bed` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 201 | `0x688bed` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 202 | `0x688bed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x688bf3` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 204 | `0x688bf5` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 205 | `0x688bfd` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 206 | `0x688c00` | **CBRANCH** | `` | `(ram, 0x688c0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x688c02` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 208 | `0x688c02` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 209 | `0x688c08` | **BRANCH** | `` | `(ram, 0x688c1d, 1)` | Unconditional jump to target address |
| | | | | | |
| 210 | `0x688c0a` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 211 | `0x688c0a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 212 | `0x688c15` | **CBRANCH** | `` | `(ram, 0x688c1d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x688c17` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 214 | `0x688c17` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 215 | `0x688c1d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| 216 | `0x688c1d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 217 | `0x688c1d` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x688c24` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 219 | `0x688c2c` | **CALL** | `(unique, 0x100007ef, 10)` | `(ram, 0x420800, 8), (const, 0xbf800000, 4), (unique, 0xa9...` | Direct function call |
| 220 | `0x688c2c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x688c2c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x688c2c` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x688c2c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x688c2c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x688c2c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x688c2c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x688c2c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x688c2c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x688c2c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x688c2c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x688c2c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007ef, 10)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x688c31` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 233 | `0x688c3d` | **CALL** | `(unique, 0x100007f9, 10)` | `(ram, 0x404330, 8), (const, 0x3f800000, 4), (unique, 0xa9...` | Direct function call |
| 234 | `0x688c3d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x688c3d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x688c3d` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x688c3d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x688c3d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x688c3d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x688c3d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x688c3d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x688c3d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x688c3d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x688c3d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x688c3d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007f9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x688c42` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 247 | `0x688c4c` | **FLOAT_MULT** | `(unique, 0x100005c8, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 248 | `0x688c52` | **FLOAT_MULT** | `(unique, 0x100005cc, 4)` | `(unique, 0x100005c8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 249 | `0x688c56` | **INT_ADD** | `(unique, 0x10000803, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 250 | `0x688c56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x688c56` | **FLOAT_ADD** | `(unique, 0x100005d0, 4)` | `(unique, 0x100005cc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 252 | `0x688c56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000803, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x688c59` | **INT_ADD** | `(unique, 0x10000807, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 254 | `0x688c59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 255 | `0x688c59` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x688c59` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x688c59` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x688c59` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x688c59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000807, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x688c62` | **FLOAT_MULT** | `(unique, 0x100005e4, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 261 | `0x688c68` | **FLOAT_MULT** | `(unique, 0x100005e8, 4)` | `(unique, 0x100005e4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 262 | `0x688c6c` | **INT_ADD** | `(unique, 0x1000080b, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 263 | `0x688c6c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x688c6c` | **FLOAT_ADD** | `(unique, 0x100005ec, 4)` | `(unique, 0x100005e8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 265 | `0x688c6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x688c6f` | **INT_ADD** | `(unique, 0x1000080f, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 267 | `0x688c6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 268 | `0x688c6f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x688c6f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x688c6f` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x688c6f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x688c6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x688c76` | **CALL** | `(unique, 0x10000813, 10)` | `(ram, 0x821e70, 8)` | Direct function call |
| 274 | `0x688c76` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x688c76` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x688c76` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x688c76` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x688c76` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x688c76` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x688c76` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa900, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x688c76` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x688c76` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x688c76` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x688c76` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x688c76` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000813, 10)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x688c7b` | **INT_ADD** | `(unique, 0x1000081d, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 287 | `0x688c7b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x688c7b` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 289 | `0x688c7b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 290 | `0x688c7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x688c81` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| 292 | `0x688c81` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 293 | `0x688c87` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 294 | `0x688c8f` | **CALL** | `(unique, 0x10000821, 10)` | `(ram, 0x420800, 8), (const, 0xbf800000, 4), (unique, 0xa9...` | Direct function call |
| 295 | `0x688c8f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x688c8f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x688c8f` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x688c8f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x688c8f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x688c8f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x688c8f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x688c8f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x688c8f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x688c8f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x688c8f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x688c8f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000821, 10)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x688c94` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 308 | `0x688ca0` | **CALL** | `(unique, 0x1000082b, 10)` | `(ram, 0x404330, 8), (const, 0x3f800000, 4), (unique, 0xa9...` | Direct function call |
| 309 | `0x688ca0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x688ca0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x688ca0` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x688ca0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x688ca0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x688ca0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x688ca0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x688ca0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x688ca0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x688ca0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x688ca0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x688ca0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000082b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x688ca5` | **INT_ADD** | `(unique, 0x10000835, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 322 | `0x688ca5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x688ca5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000835, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x688ca8` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 325 | `0x688cb6` | **CBRANCH** | `` | `(ram, 0x688cc5, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x688cb8` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 327 | `0x688cc0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 328 | `0x688cc3` | **CBRANCH** | `` | `(ram, 0x688cd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x688cc5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb7cb5c, 4)` | P-code operation |
| | | | | | |
| 330 | `0x688ccb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ca3d70a, 4)` | P-code operation |
| 331 | `0x688ccb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 332 | `0x688cd1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 333 | `0x688cd3` | **INT_ADD** | `(unique, 0x10000839, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 334 | `0x688cd3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x688cd3` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 336 | `0x688cd3` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 337 | `0x688cd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000839, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x688cd6` | **INT_ADD** | `(unique, 0x1000083d, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 339 | `0x688cd6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 340 | `0x688cd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 341 | `0x688cd6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x688cd6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x688cd6` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x688cd6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x688cd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x688cd9` | **INT_ADD** | `(unique, 0x10000841, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 347 | `0x688cd9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x688cd9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 349 | `0x688cd9` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x688cd9` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x688cd9` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x688cd9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x688cd9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000841, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x688cdc` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 355 | `0x688cdc` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 356 | `0x688ce2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 357 | `0x688ce8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 358 | `0x688cef` | **CBRANCH** | `` | `(ram, 0x688d0e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x688cf3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| | | | | | |
| 360 | `0x688cff` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 361 | `0x688d02` | **CBRANCH** | `` | `(ram, 0x688d0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x688d06` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| | | | | | |
| 363 | `0x688d0c` | **BRANCH** | `` | `(ram, 0x688d25, 1)` | Unconditional jump to target address |
| | | | | | |
| 364 | `0x688d0e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 365 | `0x688d14` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 366 | `0x688d1b` | **CBRANCH** | `` | `(ram, 0x688d25, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x688d1f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 368 | `0x688d25` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0xbda3d70a, 4)` | P-code operation |
| 369 | `0x688d25` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 370 | `0x688d25` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x688d2b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffffe8, 4)` | P-code operation |
| 372 | `0x688d2b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 373 | `0x688d2f` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 374 | `0x688d31` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 375 | `0x688d37` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point less-than |
| | | | | | |
| 376 | `0x688d3e` | **CBRANCH** | `` | `(ram, 0x688ec2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x688d44` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| | | | | | |
| 378 | `0x688d4e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 379 | `0x688d51` | **CBRANCH** | `` | `(ram, 0x688eca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x688d59` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| | | | | | |
| 381 | `0x688d5f` | **BRANCH** | `` | `(ram, 0x688eca, 1)` | Unconditional jump to target address |
| | | | | | |
| 382 | `0x688d70` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 383 | `0x688d73` | **CBRANCH** | `` | `(ram, 0x688ee0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x688d79` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 385 | `0x688d7f` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 386 | `0x688d7f` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 387 | `0x688d83` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe8, 4)` | P-code operation |
| | | | | | |
| 388 | `0x688d87` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 389 | `0x688d89` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 390 | `0x688d8d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffffec, 4)` | P-code operation |
| 391 | `0x688d8d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 392 | `0x688d97` | **FLOAT_MULT** | `(unique, 0x10000604, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbcf5c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 393 | `0x688d9d` | **FLOAT_MULT** | `(unique, 0x10000608, 4)` | `(unique, 0x10000604, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 394 | `0x688da1` | **INT_ADD** | `(unique, 0x100007a5, 4)` | `(unique, 0x10000769, 4), (const, 0x55c, 4)` | Integer addition |
| 395 | `0x688da1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 396 | `0x688da1` | **FLOAT_ADD** | `(unique, 0x1000060c, 4)` | `(unique, 0x10000608, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 397 | `0x688da1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x688dad` | **INT_ADD** | `(unique, 0x100007a9, 4)` | `(unique, 0x10000769, 4), (const, 0x55c, 4)` | Integer addition |
| 399 | `0x688dad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100006...` | Store value to memory address |
| 400 | `0x688dad` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x688dad` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x688dad` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x688dad` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x688dad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x688db5` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000060c, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 406 | `0x688db8` | **CBRANCH** | `` | `(ram, 0x688dc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x688dba` | **FLOAT_SUB** | `(unique, 0x10000614, 4)` | `(unique, 0x1000060c, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 408 | `0x688dc0` | **INT_ADD** | `(unique, 0x100007b1, 4)` | `(unique, 0x10000769, 4), (const, 0x55c, 4)` | Integer addition |
| 409 | `0x688dc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100006...` | Store value to memory address |
| 410 | `0x688dc0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x688dc0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x688dc0` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x688dc0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x688dc0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x688dc6` | **BRANCH** | `` | `(ram, 0x688de5, 1)` | Unconditional jump to target address |
| | | | | | |
| 416 | `0x688dc8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000060c, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 417 | `0x688dd3` | **CBRANCH** | `` | `(ram, 0x688de3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x688dd5` | **FLOAT_ADD** | `(unique, 0x10000610, 4)` | `(unique, 0x1000060c, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 419 | `0x688ddb` | **INT_ADD** | `(unique, 0x100007ad, 4)` | `(unique, 0x10000769, 4), (const, 0x55c, 4)` | Integer addition |
| 420 | `0x688ddb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100006...` | Store value to memory address |
| 421 | `0x688ddb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc53, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x688ddb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc53, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x688ddb` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xc53, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x688ddb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc53, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x688ddb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x688de1` | **BRANCH** | `` | `(ram, 0x688de5, 1)` | Unconditional jump to target address |
| | | | | | |
| 427 | `0x688de5` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x688de5` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x688de5` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x688de5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 431 | `0x688deb` | **FLOAT_MULT** | `(unique, 0x10000638, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 432 | `0x688df1` | **FLOAT_MULT** | `(unique, 0x1000063c, 4)` | `(unique, 0x10000638, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 433 | `0x688df5` | **INT_ADD** | `(unique, 0x100007b5, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 434 | `0x688df5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x688df5` | **FLOAT_ADD** | `(unique, 0x10000640, 4)` | `(unique, 0x1000063c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 436 | `0x688df5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x688df8` | **INT_ADD** | `(unique, 0x100007b9, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 438 | `0x688df8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 439 | `0x688df8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa22, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x688df8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa22, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x688df8` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xa22, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x688df8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa22, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x688df8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x688e01` | **FLOAT_MULT** | `(unique, 0x10000654, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 445 | `0x688e07` | **FLOAT_MULT** | `(unique, 0x10000658, 4)` | `(unique, 0x10000654, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 446 | `0x688e0b` | **INT_ADD** | `(unique, 0x100007bd, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 447 | `0x688e0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 448 | `0x688e0b` | **FLOAT_ADD** | `(unique, 0x1000065c, 4)` | `(unique, 0x10000658, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 449 | `0x688e0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x688e0e` | **INT_ADD** | `(unique, 0x100007c1, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 451 | `0x688e0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 452 | `0x688e0e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa45, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x688e0e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa45, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x688e0e` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xa45, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x688e0e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa45, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x688e0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x688e11` | **INT_ADD** | `(unique, 0x100007c5, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 458 | `0x688e11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x688e11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x688e14` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 461 | `0x688e1f` | **CBRANCH** | `` | `(ram, 0x688e2e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x688e21` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 463 | `0x688e29` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 464 | `0x688e2c` | **CBRANCH** | `` | `(ram, 0x688e42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x688e2e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb7cb5c, 4)` | P-code operation |
| | | | | | |
| 466 | `0x688e34` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ca3d70a, 4)` | P-code operation |
| 467 | `0x688e34` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 468 | `0x688e3a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 469 | `0x688e3c` | **INT_ADD** | `(unique, 0x100007c9, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 470 | `0x688e3c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 471 | `0x688e3c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 472 | `0x688e3c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 473 | `0x688e3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x688e3f` | **INT_ADD** | `(unique, 0x100007cd, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 475 | `0x688e3f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 476 | `0x688e3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 477 | `0x688e3f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xabb, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x688e3f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xabb, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x688e3f` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x688e3f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x688e3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x688e42` | **INT_ADD** | `(unique, 0x100007d1, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 483 | `0x688e42` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 484 | `0x688e42` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 485 | `0x688e42` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x688e42` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x688e42` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x688e42` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x688e42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x688e45` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 491 | `0x688e45` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 492 | `0x688e4b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 493 | `0x688e51` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 494 | `0x688e58` | **CBRANCH** | `` | `(ram, 0x688e77, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x688e5c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| | | | | | |
| 496 | `0x688e68` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 497 | `0x688e6b` | **CBRANCH** | `` | `(ram, 0x688e77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x688e6f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| | | | | | |
| 499 | `0x688e75` | **BRANCH** | `` | `(ram, 0x688e8e, 1)` | Unconditional jump to target address |
| | | | | | |
| 500 | `0x688e77` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 501 | `0x688e7d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 502 | `0x688e84` | **CBRANCH** | `` | `(ram, 0x688e8e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 503 | `0x688e88` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 504 | `0x688e8e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0xbda3d70a, 4)` | P-code operation |
| 505 | `0x688e8e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 506 | `0x688e8e` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 507 | `0x688e94` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 508 | `0x688e94` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 509 | `0x688e98` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 510 | `0x688e9a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 511 | `0x688ea0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point less-than |
| | | | | | |
| 512 | `0x688ea7` | **CBRANCH** | `` | `(ram, 0x688ec2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 513 | `0x688ea9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| | | | | | |
| 514 | `0x688eb3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 515 | `0x688eb6` | **CBRANCH** | `` | `(ram, 0x688eca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 516 | `0x688eba` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| | | | | | |
| 517 | `0x688ec0` | **BRANCH** | `` | `(ram, 0x688eca, 1)` | Unconditional jump to target address |
| | | | | | |
| 518 | `0x688ec2` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x688ec2` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x688ec2` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x688ec2` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x688ec2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x688ec2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x688ec2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x688ec2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x688ec2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x688ec2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x688ec2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 529 | `0x688ec4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 530 | `0x688eca` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb7cb5c, 4)` | P-code operation |
| 531 | `0x688eca` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x688eca` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x688eca` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x688eca` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x688eca` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x688eca` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x688eca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x688eca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x688eca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x688eca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x688eca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x688eca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 543 | `0x688ed0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0xbda3d70a, 4)` | P-code operation |
| 544 | `0x688ed0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 545 | `0x688ed6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 546 | `0x688ed8` | **INT_ADD** | `(unique, 0x10000845, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 547 | `0x688ed8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 548 | `0x688ed8` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 549 | `0x688ed8` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 550 | `0x688ed8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000845, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x688edb` | **INT_ADD** | `(unique, 0x10000849, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 552 | `0x688edb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 553 | `0x688edb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 554 | `0x688edb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x688edb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x688edb` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x688edb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x688edb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000849, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x688ee0` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x688ee0` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x688ee0` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x688ee0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x688ee0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x688ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x688ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x688ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x688ee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x688ee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x688ee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 570 | `0x688ee6` | **FLOAT_MULT** | `(unique, 0x10000673, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 571 | `0x688eec` | **INT_ADD** | `(unique, 0x1000084d, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 572 | `0x688eec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x688eec` | **FLOAT_ADD** | `(unique, 0x10000677, 4)` | `(unique, 0x10000673, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 574 | `0x688eec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x688eef` | **INT_ADD** | `(unique, 0x10000851, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 576 | `0x688eef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 577 | `0x688eef` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x688eef` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x688eef` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x688eef` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x688eef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000851, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x688ef8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3fb2b8c3, 4), (unique, 0x10000677, 4)` | Floating-point less-than |
| | | | | | |
| 583 | `0x688eff` | **CBRANCH** | `` | `(ram, 0x688f1e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 584 | `0x688f0f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0xbfb2b8c3, 4), (unique, 0x10000677, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 585 | `0x688f12` | **CBRANCH** | `` | `(ram, 0x688f1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 586 | `0x688f16` | **COPY** | `(unique, 0x10000687, 4)` | `(const, 0xbfb2b8c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 587 | `0x688f1c` | **BRANCH** | `` | `(ram, 0x688f35, 1)` | Unconditional jump to target address |
| | | | | | |
| 588 | `0x688f24` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3fb2b8c3, 4), (unique, 0x10000677, 4)` | Floating-point less-than |
| | | | | | |
| 589 | `0x688f2b` | **CBRANCH** | `` | `(ram, 0x688f35, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 590 | `0x688f2f` | **COPY** | `(unique, 0x10000683, 4)` | `(const, 0x3fb2b8c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 591 | `0x688f35` | **INT_ADD** | `(unique, 0x10000855, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 592 | `0x688f35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 593 | `0x688f35` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x688f35` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x688f35` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x688f35` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x688f35` | **MULTIEQUAL** | `(unique, 0x1000067b, 4)` | `(unique, 0x10000687, 4), (unique, 0x10000677, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x688f35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000855, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x688f38` | **INT_ADD** | `(unique, 0x10000859, 4)` | `(unique, 0x10000769, 4), (const, 0x480, 4)` | Integer addition |
| 600 | `0x688f38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 601 | `0x688f38` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000859, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x688f3e` | **INT_ADD** | `(unique, 0x1000085d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 603 | `0x688f3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 604 | `0x688f3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 605 | `0x688f41` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 606 | `0x688f41` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 607 | `0x688f49` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 608 | `0x688f4c` | **CBRANCH** | `` | `(ram, 0x688f55, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 609 | `0x688f4e` | **INT_ADD** | `(unique, 0x10000861, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 610 | `0x688f4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3dccccc...` | Store value to memory address |
| 611 | `0x688f4e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x688f4e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x688f4e` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x688f4e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x688f4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000861, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x688f55` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x688f55` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x688f55` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x688f55` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 620 | `0x688f59` | **CALL** | `` | `(ram, 0x60a610, 8), (const, 0x3, 4)` | Direct function call |
| 621 | `0x688f59` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x87e, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x688f59` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x87e, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x688f59` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x688f59` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x688f59` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x688f59` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x688f59` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x688f59` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x688f59` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x688f59` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x688f59` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 632 | `0x688f60` | **BRANCH** | `` | `(ram, 0x6894a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 633 | `0x688f66` | **COPY** | `(unique, 0x100006b1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 634 | `0x688f68` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x442020, 8), (unique, 0x10000769, 4)` | Direct function call |
| 635 | `0x688f68` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x688f68` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x688f68` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x688f68` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x688f68` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x688f68` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x688f68` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x688f68` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x688f68` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x688f68` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x688f68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x688f68` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 647 | `0x688f70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 648 | `0x688f72` | **CBRANCH** | `` | `(ram, 0x689120, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 649 | `0x688f7c` | **COPY** | `(unique, 0x100006b2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 650 | `0x688f84` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe8, 4)` | P-code operation |
| | | | | | |
| 651 | `0x688f8a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 652 | `0x688f8d` | **CBRANCH** | `` | `(ram, 0x689124, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 653 | `0x688f97` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 654 | `0x688f9b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 655 | `0x688fa2` | **CALL** | `(unique, 0x1000086d, 10)` | `(ram, 0x53cbe0, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 656 | `0x688fa2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd20, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x688fa2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd20, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x688fa2` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x688fa2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x688fa2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x688fa2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x688fa2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x688fa2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x688fa2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x688fa2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000086d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x688fa7` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0xb6f178, 4)` | P-code operation |
| 667 | `0x688fa7` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 668 | `0x688fad` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 669 | `0x688fb6` | **CALL** | `(unique, 0x10000877, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 670 | `0x688fb6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd37, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x688fb6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd37, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x688fb6` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x688fb6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x688fb6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x688fb6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0xa900, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x688fb6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x688fb6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x688fb6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x688fb6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000877, 10)` | Type cast without changing bit representation |
| | | | | | |
| 680 | `0x688fbd` | **CALLOTHER** | `(unique, 0x10000881, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 681 | `0x688fbd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000881, 10)` | Type cast without changing bit representation |
| | | | | | |
| 682 | `0x688fc2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 683 | `0x688fca` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 684 | `0x688fcc` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 685 | `0x688fd2` | **CALLOTHER** | `(unique, 0x1000088b, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 686 | `0x688fd2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000088b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 687 | `0x688fd4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 688 | `0x688fd8` | **INT_ADD** | `(unique, 0x10000895, 4)` | `(unique, 0x10000769, 4), (const, 0x558, 4)` | Integer addition |
| 689 | `0x688fd8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 690 | `0x688fd8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 691 | `0x688fd8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000895, 4)` | Type cast without changing bit representation |
| | | | | | |
| 692 | `0x688fde` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 693 | `0x688fde` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 694 | `0x688fea` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |

---

[Next part →](pcode_2.md)