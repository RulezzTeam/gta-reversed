# P-code Listing: `FUN_005dd220`

> **Function:** `FUN_005dd220` | **Entry:** `0x5dd220` | **Total ops:** 83

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_007ecef0` | `0x7ecef0` | — | [method.md](../FUN_007ecef0_0x7ecef0/method.md) | No |
| `FUN_007ed2d0` | `0x7ed2d0` | — | [method.md](../FUN_007ed2d0_0x7ed2d0/method.md) | No |
| `FUN_0074b420` | `0x74b420` | — | [method.md](../FUN_0074b420_0x74b420/method.md) | No |
| `FUN_007ece20` | `0x7ece20` | — | [method.md](../FUN_007ece20_0x7ece20/method.md) | No |
| `FUN_00734820` | `0x734820` | — | [method.md](../FUN_00734820_0x734820/method.md) | No |
| `FUN_00734d80` | `0x734d80` | — | [method.md](../FUN_00734d80_0x734d80/method.md) | No |
| `FUN_005dd100` | `0x5dd100` | — | [method.md](../FUN_005dd100_0x5dd100/method.md) | No |
| `FUN_0074c7d0` | `0x74c7d0` | — | [method.md](../FUN_0074c7d0_0x74c7d0/method.md) | No |
| `FUN_0074c800` | `0x74c800` | — | [method.md](../FUN_0074c800_0x74c800/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_005dd1e0` | `0x5dd1e0` | — | [method.md](../FUN_005dd1e0_0x5dd1e0/method.md) | No |
| `FUN_0074c790` | `0x74c790` | — | [method.md](../FUN_0074c790_0x74c790/method.md) | No |
| `FUN_00749e60` | `0x749e60` | — | [method.md](../FUN_00749e60_0x749e60/method.md) | No |
| `FUN_0074a310` | `0x74a310` | — | [method.md](../FUN_0074a310_0x74a310/method.md) | No |
| `FUN_007f0410` | `0x7f0410` | — | [method.md](../FUN_007f0410_0x7f0410/method.md) | No |
| `FUN_0074bf20` | `0x74bf20` | — | [method.md](../FUN_0074bf20_0x74bf20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined4[2] | undefined4[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dd22b` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x1000016d, 4)` | Integer subtraction |
| 1 | `0x5dd22b` | **CAST** | `(unique, 0x1000016d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x5dd246` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5dd24e` | **BRANCH** | `` | `(ram, 0x5dd254, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x5dd254` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(register, 0x0, 4), (unique, 0x10000171, 4)` | Integer addition |
| 5 | `0x5dd254` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 6 | `0x5dd254` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5dd254` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5dd254` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5dd254` | **CAST** | `(unique, 0x10000171, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 10 | `0x5dd254` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5dd258` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x5dd262` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 13 | `0x5dd262` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5dd262` | **COPY** | `(unique, 0x10000158, 4)` | `(const, 0x86bf28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5dd267` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x5dd270` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x5dd272` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ecef0, 8), (const, 0x2, 4), (const, 0x1, 4), (un...` | Direct function call |
| 18 | `0x5dd272` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x5dd27c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x5dd27e` | **CBRANCH** | `` | `(ram, 0x5dd29c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5dd285` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (register, 0x0, 4), (const, 0x10, 4),...` | Direct function call |
| 22 | `0x5dd285` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x5dd28d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x5dd28f` | **CBRANCH** | `` | `(ram, 0x5dd29c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5dd292` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74b420, 8), (register, 0x0, 4)` | Direct function call |
| 26 | `0x5dd292` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x5dd29c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5dd29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x5dd29f` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 30 | `0x5dd29f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x5dd2a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734820, 8), (register, 0x14, 4)` | Direct function call |
| 32 | `0x5dd2a5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x5dd2af` | **CALL** | `` | `(ram, 0x734d80, 8), (register, 0x0, 4), (const, 0x4, 4)` | Direct function call |
| 34 | `0x5dd2af` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x5dd2b5` | **CALL** | `` | `(ram, 0x5dd100, 8), (register, 0x0, 4)` | Direct function call |
| 36 | `0x5dd2b5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x5dd2ba` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 38 | `0x5dd2ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x5dd2ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5dd2c3` | **CALL** | `` | `(ram, 0x74c7d0, 8), (unique, 0x17200, 4), (const, 0xfff, 4)` | Direct function call |
| 41 | `0x5dd2c3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x5dd2c8` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 43 | `0x5dd2c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x5dd2c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5dd2cb` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffcf, 4)` | Bitwise AND |
| | | | | | |
| 46 | `0x5dd2ce` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Bitwise OR |
| | | | | | |
| 47 | `0x5dd2d2` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 48 | `0x5dd2d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 49 | `0x5dd2d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5dd2d5` | **CALL** | `` | `(ram, 0x74c800, 8), (unique, 0x17200, 4)` | Direct function call |
| 51 | `0x5dd2d5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x5dd2f5` | **CALL** | `(unique, 0x10000185, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 53 | `0x5dd2f5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5dd2f5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5dd2fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x5dd2fd` | **CALL** | `` | `(ram, 0x5dd1e0, 8), (unique, 0x17200, 4)` | Direct function call |
| 57 | `0x5dd2fd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x5dd302` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 59 | `0x5dd302` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x5dd302` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x5dd309` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x5dd314` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x32000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x5dd318` | **CALL** | `` | `(ram, 0x74c790, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 64 | `0x5dd318` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5dd318` | **PTRSUB** | `(unique, 0x10000154, 4)` | `(const, 0x0, 4), (const, 0x5dd0b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x5dd31e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x749e60, 8), (register, 0x0, 4)` | Direct function call |
| 67 | `0x5dd31e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x5dd326` | **CALL** | `` | `(ram, 0x74a310, 8), (register, 0x14, 4)` | Direct function call |
| 69 | `0x5dd326` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x5dd32e` | **CALL** | `` | `(ram, 0x734d80, 8), (register, 0x0, 4), (const, 0x2, 4)` | Direct function call |
| 71 | `0x5dd32e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x5dd333` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0410, 8)` | Direct function call |
| 73 | `0x5dd333` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x5dd33a` | **CALL** | `` | `(ram, 0x74bf20, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 75 | `0x5dd33a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x5dd343` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 77 | `0x5dd348` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x5dd34b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xffffffff, 4)` | Integer addition |
| 79 | `0x5dd34b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x5dd350` | **CBRANCH** | `` | `(ram, 0x5dd250, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x5dd359` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x5dd362` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |