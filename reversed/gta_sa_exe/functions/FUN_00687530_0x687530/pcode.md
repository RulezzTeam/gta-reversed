_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00687530`

> **Function:** `FUN_00687530` | **Entry:** `0x687530` | **Total ops:** 686

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00600f30` | `0x600f30` | — | [method.md](../FUN_00600f30_0x600f30/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_00609560` | `0x609560` | — | [method.md](../FUN_00609560_0x609560/method.md) | No |
| `FUN_0053fc90` | `0x53fc90` | — | [method.md](../FUN_0053fc90_0x53fc90/method.md) | No |
| `FUN_0053fd30` | `0x53fd30` | — | [method.md](../FUN_0053fd30_0x53fd30/method.md) | No |
| `thunk_FUN_0156ff70` | `0x442020` | — | [method.md](../thunk_FUN_0156ff70_0x442020/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `thunk_FUN_0040593e` | `0x441e10` | — | [method.md](../thunk_FUN_0040593e_0x441e10/method.md) | No |
| `FUN_00540670` | `0x540670` | — | [method.md](../FUN_00540670_0x540670/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_005407a0` | `0x5407a0` | — | [method.md](../FUN_005407a0_0x5407a0/method.md) | No |
| `FUN_00540700` | `0x540700` | — | [method.md](../FUN_00540700_0x540700/method.md) | No |
| `FUN_00540720` | `0x540720` | — | [method.md](../FUN_00540720_0x540720/method.md) | No |
| `FUN_00692610` | `0x692610` | — | [method.md](../FUN_00692610_0x692610/method.md) | No |
| `FUN_00601230` | `0x601230` | — | [method.md](../FUN_00601230_0x601230/method.md) | No |
| `FUN_0061c5e0` | `0x61c5e0` | — | [method.md](../FUN_0061c5e0_0x61c5e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| short | short | — |
| char | char | — |
| undefined1[10] | undefined1[10 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x687530` | **COPY** | `(unique, 0x10000666, 4)` | `(unique, 0x1000066e, 4)` | Direct copy/assignment of a value |
| 1 | `0x687530` | **CAST** | `(unique, 0x1000066e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x687543` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f30, 8)` | Direct function call |
| 3 | `0x687543` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x687543` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x687543` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x687548` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x68754e` | **CBRANCH** | `` | `(ram, 0x687c0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x687554` | **INT_ADD** | `(unique, 0x10000676, 4)` | `(unique, 0x10000672, 4), (const, 0x718, 4)` | Integer addition |
| 9 | `0x687554` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x687554` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 11 | `0x687554` | **CAST** | `(unique, 0x10000672, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 12 | `0x687554` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000676, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x68755b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 14 | `0x68755e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 15 | `0x68755e` | **INT_ADD** | `(unique, 0x1000067e, 4)` | `(unique, 0x7a00, 4), (unique, 0x1000067a, 4)` | Integer addition |
| 16 | `0x68755e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 17 | `0x68755e` | **CAST** | `(unique, 0x1000067a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 18 | `0x68755e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000067e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x68756a` | **CALL** | `(unique, 0x10000682, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 20 | `0x68756a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x68756a` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x68756a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x68756a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000682, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x68756f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x687574` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x68757c` | **CALL** | `` | `(ram, 0x609560, 8)` | Direct function call |
| 27 | `0x68757c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x68757c` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x68757c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x687585` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc90, 8)` | Direct function call |
| 31 | `0x687585` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x687585` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x687585` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x68758a` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 35 | `0x687593` | **INT2FLOAT** | `(unique, 0x100000dd, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 36 | `0x68759b` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fd30, 8)` | Direct function call |
| 37 | `0x68759b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x68759b` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x68759b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x6875a0` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 41 | `0x6875a8` | **INT2FLOAT** | `(unique, 0x100000e9, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 42 | `0x6875b4` | **FLOAT_MULT** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000dd, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x6875c2` | **FLOAT_MULT** | `(unique, 0x100000fd, 4)` | `(unique, 0x100000e9, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x6875d2` | **FLOAT_MULT** | `(unique, 0x100005fd, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x6875dc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x442020, 8), (stack, 0x4, 4)` | Direct function call |
| 46 | `0x6875dc` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6875dc` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6875dc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x6875e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x6875e6` | **CBRANCH** | `` | `(ram, 0x6876ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x6875f0` | **FLOAT_MULT** | `(unique, 0x1000010d, 4)` | `(unique, 0x100000f1, 4), (unique, 0x100000f1, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x6875f8` | **FLOAT_MULT** | `(unique, 0x10000125, 4)` | `(unique, 0x100000fd, 4), (unique, 0x100000fd, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x6875fc` | **FLOAT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x10000125, 4), (unique, 0x1000010d, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x6875fe` | **FLOAT_SQRT** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000115, 4)` | Floating-point square root |
| | | | | | |
| 55 | `0x68760c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000011d, 4)` | Floating-point less-than |
| | | | | | |
| 56 | `0x68760f` | **CBRANCH** | `` | `(ram, 0x6877af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x68761e` | **FLOAT_NEG** | `(unique, 0x1000013d, 4)` | `(unique, 0x100000f1, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 58 | `0x687628` | **CALL** | `(unique, 0x100006b0, 10)` | `(ram, 0x53cbe0, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 59 | `0x687628` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x687628` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x687628` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x687628` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100006b0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x68762d` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0xb6f178, 4)` | P-code operation |
| 64 | `0x68762d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 65 | `0x687633` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 66 | `0x68763c` | **CALL** | `(register, 0x1100, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 67 | `0x68763c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x68763c` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x68763c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x687643` | **CALLOTHER** | `(unique, 0x100006ba, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 71 | `0x687643` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100006ba, 10)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x687658` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 73 | `0x68765a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 74 | `0x687664` | **CALLOTHER** | `(unique, 0x100006c4, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 75 | `0x687664` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100006c4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x68766a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 77 | `0x687678` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441e10, 8), (stack, 0x4, 4), (unique, 0xa900, 4),...` | Direct function call |
| 78 | `0x687678` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x687678` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x687678` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x687680` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x687682` | **CBRANCH** | `` | `(ram, 0x6876b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x687684` | **INT_ADD** | `(unique, 0x100006d2, 4)` | `(unique, 0x100006ce, 4), (const, 0x14, 4)` | Integer addition |
| 84 | `0x687684` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x687684` | **CAST** | `(unique, 0x100006ce, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 86 | `0x687684` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x68768b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x68768b` | **FLOAT_MULT** | `(unique, 0x10000171, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 89 | `0x68768b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x687692` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 91 | `0x687692` | **FLOAT_MULT** | `(unique, 0x100001a1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x687694` | **FLOAT_ADD** | `(unique, 0x10000179, 4)` | `(unique, 0x100001a1, 4), (unique, 0x10000171, 4)` | Floating-point addition |
| | | | | | |
| 93 | `0x687696` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x687696` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x687699` | **FLOAT_MULT** | `(unique, 0x10000195, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x68769f` | **FLOAT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x10000195, 4), (unique, 0x10000179, 4)` | Floating-point addition |
| | | | | | |
| 97 | `0x6876a1` | **FLOAT_MULT** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000185, 4), (unique, 0x1000011d, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x6876a9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 99 | `0x6876ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x6876ad` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 101 | `0x6876ad` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 102 | `0x6876ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x6876b0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 104 | `0x6876b4` | **BRANCH** | `` | `(ram, 0x687795, 1)` | Unconditional jump to target address |
| 105 | `0x6876b4` | **COPY** | `(unique, 0x1000066a, 4)` | `(unique, 0x1000011d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x6876b9` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x6876c1` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x6876c9` | **BRANCH** | `` | `(ram, 0x6877af, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x6876ce` | **INT_ADD** | `(unique, 0x1000068a, 4)` | `(unique, 0x10000686, 4), (const, 0x71c, 4)` | Integer addition |
| 110 | `0x6876ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x6876ce` | **CAST** | `(unique, 0x10000686, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 112 | `0x6876ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000068a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x6876d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x6876d6` | **CBRANCH** | `` | `(ram, 0x6876f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x6876dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x6876df` | **CBRANCH** | `` | `(ram, 0x6877af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x6876e7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540670, 8)` | Direct function call |
| 118 | `0x6876e7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc14, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6876e7` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6876e7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x6876ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x6876ee` | **CBRANCH** | `` | `(ram, 0x6877af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x6876f4` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x6876f4` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x6876f4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x6876f8` | **FLOAT_MULT** | `(unique, 0x100001b9, 4)` | `(unique, 0x100000f1, 4), (unique, 0x100000f1, 4)` | Floating-point multiplication |
| | | | | | |
| 127 | `0x687700` | **FLOAT_MULT** | `(unique, 0x100001d1, 4)` | `(unique, 0x100000fd, 4), (unique, 0x100000fd, 4)` | Floating-point multiplication |
| | | | | | |
| 128 | `0x687704` | **FLOAT_ADD** | `(unique, 0x100001c1, 4)` | `(unique, 0x100001d1, 4), (unique, 0x100001b9, 4)` | Floating-point addition |
| | | | | | |
| 129 | `0x687706` | **FLOAT_SQRT** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001c1, 4)` | Floating-point square root |
| | | | | | |
| 130 | `0x687714` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100001c9, 4)` | Floating-point less-than |
| | | | | | |
| 131 | `0x687717` | **CBRANCH** | `` | `(ram, 0x6877af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x687729` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x100001c9, 4)` | Floating-point less-than |
| | | | | | |
| 133 | `0x68772c` | **CBRANCH** | `` | `(ram, 0x687736, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x68772e` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x687736` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100001c9, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x68773f` | **FLOAT_NEG** | `(unique, 0x100001f5, 4)` | `(unique, 0x100000f1, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 137 | `0x687749` | **CALL** | `(unique, 0x1000068e, 10)` | `(ram, 0x53cbe0, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 138 | `0x687749` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xcdc, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x687749` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xcdc, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x687749` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcdc, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x687749` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000068e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x68774e` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0xb6f178, 4)` | P-code operation |
| 143 | `0x68774e` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 144 | `0x687754` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 145 | `0x68775d` | **CALL** | `(register, 0x1100, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 146 | `0x68775d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x68775d` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x68775d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x687764` | **CALLOTHER** | `(unique, 0x10000698, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 150 | `0x687764` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000698, 10)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x687766` | **INT_ADD** | `(unique, 0x100006a2, 4)` | `(unique, 0x10000666, 4), (const, 0x14, 4)` | Integer addition |
| 152 | `0x687766` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x687766` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x68776c` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 155 | `0x687770` | **CALLOTHER** | `(unique, 0x100006a6, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 156 | `0x687770` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100006a6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x687774` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x687774` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 159 | `0x687774` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 160 | `0x687774` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x687779` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 162 | `0x687779` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 163 | `0x687779` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x68777b` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 165 | `0x68777d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x68777d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 167 | `0x68777d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x687780` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x0, 4)` | P-code operation |
| 169 | `0x687780` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x687786` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 171 | `0x687788` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 172 | `0x687788` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 173 | `0x68778c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 174 | `0x687790` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x687790` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 176 | `0x687790` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 177 | `0x687790` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x687795` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x687795` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 180 | `0x687795` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 181 | `0x687795` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x687795` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x687795` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x687795` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x687795` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x687795` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x687795` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000066a, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x687795` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000018d, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x687795` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x687798` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 191 | `0x68779a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x68779a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 193 | `0x68779a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x68779d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x0, 4)` | P-code operation |
| 195 | `0x68779d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 196 | `0x6877a3` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 197 | `0x6877a5` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 198 | `0x6877a5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 199 | `0x6877a9` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 200 | `0x6877ab` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 201 | `0x6877af` | **INT_ADD** | `(unique, 0x100006d6, 4)` | `(unique, 0x10000666, 4), (const, 0x71c, 4)` | Integer addition |
| 202 | `0x6877af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 203 | `0x6877af` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x6877af` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x6877af` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x6877af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000f1, 4), (stack, 0xffffffffffffffec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x6877af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000fd, 4), (unique, 0xa900, 4), (stack, 0xf...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x6877af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x6877b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 210 | `0x6877b7` | **CBRANCH** | `` | `(ram, 0x6879d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x6877c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 212 | `0x6877c4` | **CBRANCH** | `` | `(ram, 0x6877d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x6877c8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540670, 8)` | Direct function call |
| 214 | `0x6877c8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6877c8` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6877c8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x6877cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 218 | `0x6877cf` | **CBRANCH** | `` | `(ram, 0x6879d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x6877d5` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x6877d5` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x6877d5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 222 | `0x6877de` | **FLOAT_NEG** | `(unique, 0x1000021d, 4)` | `(unique, 0x100000dd, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 223 | `0x6877e8` | **CALL** | `(unique, 0x10000732, 10)` | `(ram, 0x53cbe0, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 224 | `0x6877e8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6877e8` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6877e8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6877e8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000732, 10)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x6877ed` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 229 | `0x6877f8` | **FLOAT_MULT** | `(unique, 0x10000239, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 230 | `0x687800` | **FLOAT_MULT** | `(unique, 0x10000251, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | Floating-point multiplication |
| | | | | | |
| 231 | `0x687804` | **FLOAT_ADD** | `(unique, 0x10000241, 4)` | `(unique, 0x10000251, 4), (unique, 0x10000239, 4)` | Floating-point addition |
| | | | | | |
| 232 | `0x687806` | **FLOAT_SQRT** | `(unique, 0x10000249, 4)` | `(unique, 0x10000241, 4)` | Floating-point square root |
| | | | | | |
| 233 | `0x687814` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000249, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 234 | `0x687817` | **CBRANCH** | `` | `(ram, 0x687874, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x687819` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x687821` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x10000249, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 237 | `0x687825` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 238 | `0x687825` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 239 | `0x68782d` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 240 | `0x687830` | **CBRANCH** | `` | `(ram, 0x6878d3, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x68783a` | **INT_ADD** | `(unique, 0x1000074c, 4)` | `(unique, 0x10000666, 4), (const, 0x480, 4)` | Integer addition |
| 242 | `0x68783a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 243 | `0x68783a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000074c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x687840` | **FLOAT_NEG** | `(unique, 0x10000275, 4)` | `(stack, 0x4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 245 | `0x687844` | **INT_ADD** | `(unique, 0x10000750, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 246 | `0x687844` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x687844` | **FLOAT_SUB** | `(unique, 0x100002a5, 4)` | `(unique, 0x10000275, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 248 | `0x687844` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000750, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x68784b` | **FLOAT_ABS** | `(unique, 0x100002a9, 4)` | `(unique, 0x100002a5, 4)` | Floating-point absolute value |
| | | | | | |
| 250 | `0x687853` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100005fd, 4), (unique, 0x100002a9, 4)` | Floating-point less-than |
| | | | | | |
| 251 | `0x687856` | **CBRANCH** | `` | `(ram, 0x6878a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x687866` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002a5, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 253 | `0x687869` | **CBRANCH** | `` | `(ram, 0x68789b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x68786f` | **INT_ADD** | `(unique, 0x10000758, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 255 | `0x68786f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x68786f` | **FLOAT_ADD** | `(unique, 0x10000295, 4)` | `(unique, 0x100005fd, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 257 | `0x68786f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000758, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x687872` | **BRANCH** | `` | `(ram, 0x6878a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 259 | `0x687878` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000249, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 260 | `0x687883` | **CBRANCH** | `` | `(ram, 0x687821, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x687885` | **INT_ADD** | `(unique, 0x1000073c, 4)` | `(unique, 0x10000666, 4), (const, 0x480, 4)` | Integer addition |
| 262 | `0x687885` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 263 | `0x687885` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000073c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x68788d` | **INT_ADD** | `(unique, 0x10000740, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 265 | `0x68788d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 266 | `0x68788d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x68788d` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x68788d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x68788d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000740, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x687890` | **INT_ADD** | `(unique, 0x10000744, 4)` | `(unique, 0x10000666, 4), (const, 0x480, 4)` | Integer addition |
| 271 | `0x687890` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 272 | `0x687890` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000744, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x687896` | **INT_ADD** | `(unique, 0x10000748, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 274 | `0x687896` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 275 | `0x687896` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x687896` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x687896` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x687896` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000748, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x687899` | **BRANCH** | `` | `(ram, 0x6878d3, 1)` | Unconditional jump to target address |
| | | | | | |
| 280 | `0x68789b` | **INT_ADD** | `(unique, 0x10000754, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 281 | `0x68789b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x68789b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000754, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x68789e` | **FLOAT_SUB** | `(unique, 0x10000289, 4)` | `(unique, 0xa900, 4), (unique, 0x100005fd, 4)` | Floating-point subtraction |
| | | | | | |
| 284 | `0x6878a2` | **INT_ADD** | `(unique, 0x1000075c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 285 | `0x6878a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 286 | `0x6878a2` | **MULTIEQUAL** | `(unique, 0x10000285, 4)` | `(unique, 0x10000275, 4), (unique, 0x10000295, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x6878a2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6878a2` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6878a2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6878a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x6878a5` | **INT_ADD** | `(unique, 0x10000760, 4)` | `(unique, 0x10000666, 4), (const, 0x480, 4)` | Integer addition |
| 292 | `0x6878a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 293 | `0x6878a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000760, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x6878af` | **INT_ADD** | `(unique, 0x10000764, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 295 | `0x6878af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 296 | `0x6878af` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6878af` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6878af` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6878af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000764, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x6878b6` | **FLOAT_SUB** | `(unique, 0x10000611, 4)` | `(unique, 0xa900, 4), (ram, 0xb6f178, 4)` | Floating-point subtraction |
| | | | | | |
| 301 | `0x6878c5` | **CALL** | `(unique, 0x10000768, 10)` | `(ram, 0x53cb50, 8), (unique, 0x10000611, 4)` | Direct function call |
| 302 | `0x6878c5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6878c5` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6878c5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6878c5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000768, 10)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x6878ca` | **INT_ADD** | `(unique, 0x10000772, 4)` | `(unique, 0x10000666, 4), (const, 0x55c, 4)` | Integer addition |
| 307 | `0x6878ca` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 308 | `0x6878ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 309 | `0x6878ca` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6878ca` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6878ca` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6878ca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000772, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x6878d3` | **INT_ADD** | `(unique, 0x10000776, 4)` | `(unique, 0x10000666, 4), (const, 0x71c, 4)` | Integer addition |
| 314 | `0x6878d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 315 | `0x6878d3` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x6878d3` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x6878d3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x6878d3` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (unique, 0x10000249, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x6878d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000776, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x6878d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 321 | `0x6878db` | **CBRANCH** | `` | `(ram, 0x687914, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x6878e1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 323 | `0x6878e1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 324 | `0x6878e9` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 325 | `0x6878ec` | **CBRANCH** | `` | `(ram, 0x687914, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x6878f2` | **INT_ADD** | `(unique, 0x1000077a, 4)` | `(register, 0x0, 4), (const, 0x27, 4)` | Integer addition |
| 327 | `0x6878f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x6878f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x6878f6` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17000, 1), (const, 0xb, 1)` | Signed integer less-than (<) |
| 330 | `0x6878f6` | **CBRANCH** | `` | `(ram, 0x687914, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x68790a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 332 | `0x68790a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x68790a` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x68790a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x68790f` | **INT_ADD** | `(unique, 0x10000782, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 336 | `0x68790f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x68790f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| 338 | `0x68790f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 339 | `0x68790f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x68790f` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x68790f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x68790f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000782, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x687912` | **BRANCH** | `` | `(ram, 0x68791b, 1)` | Unconditional jump to target address |
| | | | | | |
| 344 | `0x687914` | **INT_ADD** | `(unique, 0x1000077e, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 345 | `0x687914` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 346 | `0x687914` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x687914` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x687914` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x687914` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x68791b` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x68791b` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x68791b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 353 | `0x68791d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5407a0, 8)` | Direct function call |
| 354 | `0x68791d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x68791d` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x68791d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 357 | `0x687922` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 358 | `0x687924` | **CBRANCH** | `` | `(ram, 0x687967, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x687928` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540700, 8)` | Direct function call |
| 360 | `0x687928` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x687928` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x687928` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 363 | `0x68792d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 364 | `0x68792f` | **CBRANCH** | `` | `(ram, 0x687967, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x687933` | **CBRANCH** | `` | `(ram, 0x687967, 1), (unique, 0x1000065a, 1)` | Conditional branch based on boolean condition |
| 366 | `0x687933` | **BOOL_NEGATE** | `(unique, 0x1000065a, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 367 | `0x687941` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 368 | `0x687944` | **CBRANCH** | `` | `(ram, 0x687967, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x687946` | **INT_ADD** | `(unique, 0x10000786, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 370 | `0x687946` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x687946` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000786, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x687949` | **INT_ADD** | `(unique, 0x1000078a, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 373 | `0x687949` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x687949` | **INT2FLOAT** | `(unique, 0x10000306, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 375 | `0x687949` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000078a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x68794c` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 377 | `0x68794e` | **CBRANCH** | `` | `(ram, 0x687956, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x687950` | **FLOAT_ADD** | `(unique, 0x100002fa, 4)` | `(unique, 0x10000306, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 379 | `0x687956` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002fe, 4), (const, 0x44fa0000, 4)` | Floating-point less-than |
| 380 | `0x687956` | **MULTIEQUAL** | `(unique, 0x100002fe, 4)` | `(unique, 0x10000306, 4), (unique, 0x100002fa, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 381 | `0x687961` | **CBRANCH** | `` | `(ram, 0x687b68, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x687967` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x687967` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x687967` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 385 | `0x687969` | **CALL** | `` | `(ram, 0x5407a0, 8)` | Direct function call |
| 386 | `0x687969` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x687969` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x687969` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 389 | `0x687978` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x68797f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 391 | `0x687982` | **CBRANCH** | `` | `(ram, 0x687989, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x687984` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x687989` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 394 | `0x68798b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540720, 8)` | Direct function call |
| 395 | `0x68798b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x68798b` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x68798b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 398 | `0x687990` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 399 | `0x687992` | **CBRANCH** | `` | `(ram, 0x687b4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x687999` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x692610, 8), (unique, 0x10000666, 4)` | Direct function call |
| 401 | `0x687999` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x687999` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x687999` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 404 | `0x6879a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 405 | `0x6879a3` | **CBRANCH** | `` | `(ram, 0x687b4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x6879b1` | **CALL** | `` | `(ram, 0x601230, 8), (const, 0x0, 4)` | Direct function call |
| 407 | `0x6879b1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6879b1` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6879b1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 410 | `0x6879c2` | **CALL** | `` | `(ram, 0x61c5e0, 8), (const, 0x0, 4), (const, 0x12, 4)` | Direct function call |
| 411 | `0x6879c2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6879c2` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6879c2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 414 | `0x6879ce` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 415 | `0x6879ce` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 416 | `0x6879ce` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 417 | `0x6879ce` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x6879d1` | **INT_ADD** | `(unique, 0x100006da, 4)` | `(unique, 0x10000666, 4), (const, 0x480, 4)` | Integer addition |
| 419 | `0x6879d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 420 | `0x6879d1` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x6879d1` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x6879d1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x6879d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x6879db` | **INT_ADD** | `(unique, 0x100006de, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 425 | `0x6879db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 426 | `0x6879db` | **FLOAT_SUB** | `(unique, 0x10000346, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 427 | `0x6879db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x6879e0` | **FLOAT_ABS** | `(unique, 0x1000035e, 4)` | `(unique, 0x10000346, 4)` | Floating-point absolute value |
| | | | | | |
| 429 | `0x6879e8` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000035e, 4), (unique, 0x100005fd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 430 | `0x6879eb` | **CBRANCH** | `` | `(ram, 0x687a12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x6879f5` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000346, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 432 | `0x6879f8` | **CBRANCH** | `` | `(ram, 0x687a06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x6879fe` | **INT_ADD** | `(unique, 0x100006ee, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 434 | `0x6879fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x6879fe` | **FLOAT_ADD** | `(unique, 0x10000376, 4)` | `(unique, 0x100005fd, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 436 | `0x6879fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x687a01` | **INT_ADD** | `(unique, 0x100006f2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 438 | `0x687a01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 439 | `0x687a01` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x687a01` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x687a01` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x687a01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x687a04` | **BRANCH** | `` | `(ram, 0x687a1b, 1)` | Unconditional jump to target address |
| | | | | | |
| 444 | `0x687a06` | **INT_ADD** | `(unique, 0x100006e6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 445 | `0x687a06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x687a06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x687a09` | **FLOAT_SUB** | `(unique, 0x10000382, 4)` | `(unique, 0xa900, 4), (unique, 0x100005fd, 4)` | Floating-point subtraction |
| | | | | | |
| 448 | `0x687a0d` | **INT_ADD** | `(unique, 0x100006ea, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 449 | `0x687a0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 450 | `0x687a0d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x687a0d` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x687a0d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x687a0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x687a10` | **BRANCH** | `` | `(ram, 0x687a1b, 1)` | Unconditional jump to target address |
| | | | | | |
| 455 | `0x687a18` | **INT_ADD** | `(unique, 0x100006e2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 456 | `0x687a18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 457 | `0x687a18` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x687a18` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x687a18` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x687a18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x687a1b` | **INT_ADD** | `(unique, 0x100006f6, 4)` | `(unique, 0x10000666, 4), (const, 0x480, 4)` | Integer addition |
| 462 | `0x687a1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 463 | `0x687a1b` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x687a1b` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x687a1b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x687a1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x687a25` | **INT_ADD** | `(unique, 0x100006fa, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 468 | `0x687a25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 469 | `0x687a25` | **FLOAT_SUB** | `(unique, 0x1000038e, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 470 | `0x687a25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x687a2a` | **FLOAT_ABS** | `(unique, 0x100003a6, 4)` | `(unique, 0x1000038e, 4)` | Floating-point absolute value |
| | | | | | |
| 472 | `0x687a32` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003a6, 4), (unique, 0x100005fd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 473 | `0x687a35` | **CBRANCH** | `` | `(ram, 0x687a5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 474 | `0x687a3f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000038e, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 475 | `0x687a42` | **CBRANCH** | `` | `(ram, 0x687a50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 476 | `0x687a48` | **INT_ADD** | `(unique, 0x1000070a, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 477 | `0x687a48` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 478 | `0x687a48` | **FLOAT_ADD** | `(unique, 0x100003be, 4)` | `(unique, 0x100005fd, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 479 | `0x687a48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x687a4b` | **INT_ADD** | `(unique, 0x1000070e, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 481 | `0x687a4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 482 | `0x687a4b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x687a4b` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x687a4b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x687a4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x687a4e` | **BRANCH** | `` | `(ram, 0x687a65, 1)` | Unconditional jump to target address |
| | | | | | |
| 487 | `0x687a50` | **INT_ADD** | `(unique, 0x10000702, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 488 | `0x687a50` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 489 | `0x687a50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000702, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x687a53` | **FLOAT_SUB** | `(unique, 0x100003ca, 4)` | `(unique, 0xa900, 4), (unique, 0x100005fd, 4)` | Floating-point subtraction |
| | | | | | |
| 491 | `0x687a57` | **INT_ADD** | `(unique, 0x10000706, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 492 | `0x687a57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 493 | `0x687a57` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x687a57` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x687a57` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x687a57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000706, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x687a5a` | **BRANCH** | `` | `(ram, 0x687a65, 1)` | Unconditional jump to target address |
| | | | | | |
| 498 | `0x687a62` | **INT_ADD** | `(unique, 0x100006fe, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 499 | `0x687a62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 500 | `0x687a62` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x687a62` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x687a62` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x687a62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x687a65` | **INT_ADD** | `(unique, 0x10000712, 4)` | `(unique, 0x10000666, 4), (const, 0x71c, 4)` | Integer addition |
| 505 | `0x687a65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 506 | `0x687a65` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x687a65` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x687a65` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x687a65` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000712, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x687a6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 511 | `0x687a6d` | **CBRANCH** | `` | `(ram, 0x687aca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 512 | `0x687a6f` | **INT_ADD** | `(unique, 0x10000716, 4)` | `(unique, 0x10000666, 4), (const, 0x14, 4)` | Integer addition |
| 513 | `0x687a6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 514 | `0x687a6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000716, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x687a72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 516 | `0x687a74` | **INT_ADD** | `(unique, 0x1000071a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 517 | `0x687a74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x687a77` | **CBRANCH** | `` | `(ram, 0x687a7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 519 | `0x687a79` | **INT_ADD** | `(unique, 0x1000071e, 4)` | `(unique, 0x10000666, 4), (const, 0x4, 4)` | Integer addition |
| 520 | `0x687a79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x687a7c` | **INT_ADD** | `(unique, 0x10000722, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 522 | `0x687a7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 523 | `0x687a7c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x687a7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000722, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x687a7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 526 | `0x687a81` | **CBRANCH** | `` | `(ram, 0x687a88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 527 | `0x687a83` | **INT_ADD** | `(unique, 0x1000072a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 528 | `0x687a83` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000072a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x687a86` | **BRANCH** | `` | `(ram, 0x687a8b, 1)` | Unconditional jump to target address |
| | | | | | |
| 530 | `0x687a88` | **INT_ADD** | `(unique, 0x10000726, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 531 | `0x687a88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000726, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x687a8b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 533 | `0x687a8b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 534 | `0x687a8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 535 | `0x687a8d` | **FLOAT_SUB** | `(unique, 0x100003d6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 536 | `0x687a8f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 537 | `0x687a8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 538 | `0x687a92` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 539 | `0x687a92` | **FLOAT_SUB** | `(unique, 0x10000446, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 540 | `0x687a92` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 541 | `0x687a95` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 542 | `0x687a95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 543 | `0x687a98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 544 | `0x687a98` | **FLOAT_SUB** | `(unique, 0x1000041e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 545 | `0x687a98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 546 | `0x687a9d` | **FLOAT_MULT** | `(unique, 0x10000416, 4)` | `(unique, 0x1000041e, 4), (unique, 0x1000041e, 4)` | Floating-point multiplication |
| | | | | | |
| 547 | `0x687aa1` | **FLOAT_MULT** | `(unique, 0x10000432, 4)` | `(unique, 0x10000446, 4), (unique, 0x10000446, 4)` | Floating-point multiplication |
| | | | | | |
| 548 | `0x687aa3` | **FLOAT_ADD** | `(unique, 0x1000040e, 4)` | `(unique, 0x10000432, 4), (unique, 0x10000416, 4)` | Floating-point addition |
| | | | | | |
| 549 | `0x687aa7` | **FLOAT_MULT** | `(unique, 0x100003f6, 4)` | `(unique, 0x100003d6, 4), (unique, 0x100003d6, 4)` | Floating-point multiplication |
| | | | | | |
| 550 | `0x687aa9` | **FLOAT_ADD** | `(unique, 0x100003fa, 4)` | `(unique, 0x100003f6, 4), (unique, 0x1000040e, 4)` | Floating-point addition |
| | | | | | |
| 551 | `0x687ab7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41800000, 4), (unique, 0x100003fa, 4)` | Floating-point less-than |
| | | | | | |
| 552 | `0x687abc` | **CBRANCH** | `` | `(ram, 0x687aca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 553 | `0x687ac2` | **INT_ADD** | `(unique, 0x1000072e, 4)` | `(register, 0x0, 4), (const, 0x27, 4)` | Integer addition |
| 554 | `0x687ac2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 555 | `0x687ac2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x687ac6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0xb, 1)` | Signed integer less-than (<) |
| 557 | `0x687ac6` | **CBRANCH** | `` | `(ram, 0x687ae1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 558 | `0x687ad0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5407a0, 8)` | Direct function call |
| 559 | `0x687ad0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xabc, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x687ad0` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xabc, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x687ad0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xabc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 562 | `0x687ad5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 563 | `0x687ad7` | **CBRANCH** | `` | `(ram, 0x687ae1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 564 | `0x687adb` | **CBRANCH** | `` | `(ram, 0x687b6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 565 | `0x687ae1` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x687ae1` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x687ae1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 568 | `0x687ae3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5407a0, 8)` | Direct function call |
| 569 | `0x687ae3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x687ae3` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x687ae3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 572 | `0x687ae8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 573 | `0x687aea` | **CBRANCH** | `` | `(ram, 0x687b07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 574 | `0x687af8` | **CALL** | `` | `(ram, 0x61c5e0, 8), (const, 0x0, 4), (const, 0x11, 4)` | Direct function call |
| 575 | `0x687af8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x687af8` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x687af8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 578 | `0x687b04` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 579 | `0x687b04` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 580 | `0x687b04` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 581 | `0x687b04` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 582 | `0x687b0b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbf000000, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 583 | `0x687b16` | **CBRANCH** | `` | `(ram, 0x687b33, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 584 | `0x687b24` | **CALL** | `` | `(ram, 0x61c5e0, 8), (const, 0x0, 4), (const, 0x10, 4)` | Direct function call |
| 585 | `0x687b24` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x687b24` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x687b24` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 588 | `0x687b30` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 589 | `0x687b30` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 590 | `0x687b30` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 591 | `0x687b30` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x687b3f` | **CALL** | `` | `(ram, 0x61c5e0, 8), (const, 0x0, 4), (const, 0xf, 4)` | Direct function call |
| 593 | `0x687b3f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb74, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x687b3f` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xb74, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x687b3f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 596 | `0x687b4b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 597 | `0x687b4b` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 598 | `0x687b4b` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 599 | `0x687b4b` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 600 | `0x687b4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 601 | `0x687b4e` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x687b4e` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x687b4e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 604 | `0x687b50` | **CBRANCH** | `` | `(ram, 0x687b68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 605 | `0x687b59` | **CALL** | `` | `(ram, 0x61c5e0, 8), (const, 0x0, 4), (register, 0x1c, 4)` | Direct function call |
| 606 | `0x687b59` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x687b59` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x687b59` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 609 | `0x687b65` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 610 | `0x687b65` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 611 | `0x687b65` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 612 | `0x687b65` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 613 | `0x687b6c` | **INT_ADD** | `(unique, 0x1000078e, 4)` | `(unique, 0x10000666, 4), (const, 0x480, 4)` | Integer addition |
| 614 | `0x687b6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 615 | `0x687b6c` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x687b6c` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x687b6c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x687b6c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000078e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 619 | `0x687b72` | **INT_ADD** | `(unique, 0x10000792, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 620 | `0x687b72` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 621 | `0x687b72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000792, 4)` | Type cast without changing bit representation |
| | | | | | |
| 622 | `0x687b75` | **FLOAT_ABS** | `(unique, 0x100004a7, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 623 | `0x687b7f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100004a7, 4)` | Floating-point less-than |
| | | | | | |
| 624 | `0x687b82` | **CBRANCH** | `` | `(ram, 0x687bcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 625 | `0x687b84` | **INT_ADD** | `(unique, 0x10000796, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 626 | `0x687b84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 627 | `0x687b84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000796, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x687b87` | **FLOAT_ABS** | `(unique, 0x100004bb, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 629 | `0x687b8f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100004bb, 4), (unique, 0x100004a7, 4)` | Floating-point less-than |
| | | | | | |
| 630 | `0x687b92` | **CBRANCH** | `` | `(ram, 0x687bce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 631 | `0x687b94` | **INT_ADD** | `(unique, 0x1000079a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 632 | `0x687b94` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 633 | `0x687b94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 634 | `0x687b99` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 635 | `0x687ba4` | **CBRANCH** | `` | `(ram, 0x687bb9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 636 | `0x687baa` | **CALL** | `` | `(ram, 0x61c5e0, 8), (const, 0x0, 4), (const, 0x3, 4)` | Direct function call |
| 637 | `0x687baa` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x687baa` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x687baa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 640 | `0x687bb6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 641 | `0x687bb6` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 642 | `0x687bb6` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 643 | `0x687bb6` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 644 | `0x687bbd` | **CALL** | `` | `(ram, 0x61c5e0, 8), (const, 0x0, 4), (const, 0x5, 4)` | Direct function call |
| 645 | `0x687bbd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x687bbd` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x687bbd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 648 | `0x687bc9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 649 | `0x687bc9` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 650 | `0x687bc9` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 651 | `0x687bc9` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 652 | `0x687bce` | **INT_ADD** | `(unique, 0x1000079e, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 653 | `0x687bce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 654 | `0x687bce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x687bd1` | **FLOAT_ABS** | `(unique, 0x100004f3, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |

---

[Next part →](pcode_2.md)