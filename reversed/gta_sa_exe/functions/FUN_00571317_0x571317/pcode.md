# P-code Listing: `FUN_00571317`

> **Function:** `FUN_00571317` | **Entry:** `0x571317` | **Total ops:** 673

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |
| `FUN_0055cc00` | `0x55cc00` | — | [method.md](../FUN_0055cc00_0x55cc00/method.md) | No |
| `FUN_0055cd60` | `0x55cd60` | — | [method.md](../FUN_0055cd60_0x55cd60/method.md) | No |
| `FUN_0055cac0` | `0x55cac0` | — | [method.md](../FUN_0055cac0_0x55cac0/method.md) | No |
| `thunk_FUN_0156aa10` | `0x464d50` | — | [method.md](../thunk_FUN_0156aa10_0x464d50/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0044f460` | `0x44f460` | — | [method.md](../FUN_0044f460_0x44f460/method.md) | No |
| `FUN_0072dd50` | `0x72dd50` | — | [method.md](../FUN_0072dd50_0x72dd50/method.md) | No |
| `FUN_0072dd60` | `0x72dd60` | — | [method.md](../FUN_0072dd60_0x72dd60/method.md) | No |
| `FUN_0056ec80` | `0x56ec80` | — | [method.md](../FUN_0056ec80_0x56ec80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined4 | undefined4 | — |
| float | float | — |
| short | short | — |
| uint | uint | — |
| int * | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57131f` | **LOAD** | `(unique, 0x1000034a, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x57131f` | **PTRSUB** | `(unique, 0x10000281, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x57131f` | **INT_MULT** | `(unique, 0x10000299, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 3 | `0x57131f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000281, 4), (unique, 0x10000299, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 4 | `0x57131f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000034a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x571325` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x571327` | **CBRANCH** | `` | `(ram, 0x571339, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x571329` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x571329` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Bitwise AND |
| 9 | `0x571329` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x571329` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x57132f` | **CBRANCH** | `` | `(ram, 0x571339, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x571331` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x571331` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x163, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x571337` | **BRANCH** | `` | `(ram, 0x57133b, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x571339` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x57133b` | **INT_ADD** | `(unique, 0x1000034e, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Integer addition |
| 17 | `0x57133b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x57133b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x57133b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x57133e` | **INT_ADD** | `(unique, 0x10000352, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 21 | `0x57133e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x57133e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000352, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x571341` | **INT_ADD** | `(unique, 0x10000356, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 24 | `0x571341` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x571341` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000356, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x571346` | **FLOAT_MULT** | `(unique, 0x10000097, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x57134a` | **FLOAT_MULT** | `(unique, 0x100000ab, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x57134c` | **FLOAT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x100000ab, 4), (unique, 0x10000097, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x571350` | **FLOAT_MULT** | `(unique, 0x10000077, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x571352` | **FLOAT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000077, 4), (unique, 0x1000008f, 4)` | Floating-point addition |
| | | | | | |
| 31 | `0x571360` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000007b, 4)` | Floating-point less-than |
| | | | | | |
| 32 | `0x571365` | **CBRANCH** | `` | `(ram, 0x571567, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x57138d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 34 | `0x57138d` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x57138d` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x57138d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x57138d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x57138d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x57138d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x57138d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x57138d` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x57138d` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x57138d` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x57138d` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x57138d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x57138d` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x57138d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x57138d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x57138d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x57138d` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x57138d` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x57139e` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 53 | `0x5713a5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 54 | `0x5713b2` | **LOAD** | `(unique, 0x1000035e, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x5713b2` | **PTRSUB** | `(unique, 0x1000028d, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x5713b2` | **INT_MULT** | `(unique, 0x100002b5, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 57 | `0x5713b2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000028d, 4), (unique, 0x100002b5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 58 | `0x5713b2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000035e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5713b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x5713ba` | **CBRANCH** | `` | `(ram, 0x5713d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x5713bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x5713bc` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Bitwise AND |
| 63 | `0x5713bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 64 | `0x5713bc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x5713c2` | **CBRANCH** | `` | `(ram, 0x5713d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x5713c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x5713c4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x163, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x5713cb` | **CALL** | `` | `(ram, 0x55cc00, 8), (unique, 0x17200, 4)` | Direct function call |
| 69 | `0x5713cb` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5713cb` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5713cb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5713cb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5713cb` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5713cb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5713cb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5713cb` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5713cb` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5713cb` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5713cb` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5713cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5713cb` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5713cb` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5713cb` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5713cb` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5713cb` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5713cb` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x5713d3` | **BRANCH** | `` | `(ram, 0x571567, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x5713db` | **CALL** | `` | `(ram, 0x55cc00, 8), (const, 0x0, 4)` | Direct function call |
| 89 | `0x5713db` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5713db` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5713db` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5713db` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5713db` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5713db` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5713db` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5713db` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5713db` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5713db` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5713db` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5713db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5713db` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5713db` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5713db` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5713db` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5713db` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5713db` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x5713e3` | **BRANCH** | `` | `(ram, 0x571567, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x5713e8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 109 | `0x5713f7` | **LOAD** | `(unique, 0x10000362, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x5713f7` | **PTRSUB** | `(unique, 0x10000291, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x5713f7` | **INT_MULT** | `(unique, 0x100002c5, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 112 | `0x5713f7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000291, 4), (unique, 0x100002c5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 113 | `0x5713f7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000362, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x5713fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x5713ff` | **CBRANCH** | `` | `(ram, 0x571411, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x571401` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 117 | `0x571401` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Bitwise AND |
| 118 | `0x571401` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 119 | `0x571401` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x571407` | **CBRANCH** | `` | `(ram, 0x571411, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x571409` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x571409` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x163, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x57140f` | **BRANCH** | `` | `(ram, 0x571413, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x571411` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x571413` | **INT_ADD** | `(unique, 0x10000366, 4)` | `(register, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 126 | `0x571413` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x571413` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 128 | `0x571413` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x571413` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000366, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x57141a` | **CBRANCH** | `` | `(ram, 0x571567, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x571426` | **LOAD** | `(unique, 0x1000036a, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 132 | `0x571426` | **PTRSUB** | `(unique, 0x10000295, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x571426` | **INT_MULT** | `(unique, 0x100002d5, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 134 | `0x571426` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000295, 4), (unique, 0x100002d5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 135 | `0x571426` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000036a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x57142c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x57142e` | **CBRANCH** | `` | `(ram, 0x57144c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x571430` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 139 | `0x571430` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Bitwise AND |
| 140 | `0x571430` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 141 | `0x571430` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x571436` | **CBRANCH** | `` | `(ram, 0x57144c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x571438` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 144 | `0x571438` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x163, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x57143f` | **CALL** | `` | `(ram, 0x55cd60, 8), (unique, 0x17200, 4)` | Direct function call |
| 146 | `0x57143f` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x57143f` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x57143f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x57143f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x57143f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x57143f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x57143f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x57143f` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x57143f` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x57143f` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x57143f` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x57143f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x57143f` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x57143f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x57143f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x57143f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x57143f` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x57143f` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x571447` | **BRANCH** | `` | `(ram, 0x571567, 1)` | Unconditional jump to target address |
| | | | | | |
| 165 | `0x57144f` | **CALL** | `` | `(ram, 0x55cd60, 8), (const, 0x0, 4)` | Direct function call |
| 166 | `0x57144f` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x57144f` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x57144f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x57144f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x57144f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x57144f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x57144f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x57144f` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x57144f` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x57144f` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x57144f` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x57144f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x57144f` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x57144f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x57144f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x57144f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x57144f` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x57144f` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x571457` | **BRANCH** | `` | `(ram, 0x571567, 1)` | Unconditional jump to target address |
| | | | | | |
| 185 | `0x57145c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 186 | `0x571469` | **LOAD** | `(unique, 0x1000035a, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 187 | `0x571469` | **PTRSUB** | `(unique, 0x10000289, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x571469` | **INT_MULT** | `(unique, 0x100002e5, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 189 | `0x571469` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000289, 4), (unique, 0x100002e5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 190 | `0x571469` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000035a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x57146f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x571471` | **CBRANCH** | `` | `(ram, 0x57148f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x571473` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 194 | `0x571473` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Bitwise AND |
| 195 | `0x571473` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 196 | `0x571473` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x571479` | **CBRANCH** | `` | `(ram, 0x57148f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x57147b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 199 | `0x57147b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x163, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x571482` | **CALL** | `` | `(ram, 0x55cac0, 8), (unique, 0x17200, 4)` | Direct function call |
| 201 | `0x571482` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x571482` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x571482` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x571482` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x571482` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x571482` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x571482` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x571482` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x571482` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x571482` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x571482` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x571482` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x571482` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x571482` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x571482` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x571482` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x571482` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x571482` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x57148a` | **BRANCH** | `` | `(ram, 0x571567, 1)` | Unconditional jump to target address |
| | | | | | |
| 220 | `0x571492` | **CALL** | `` | `(ram, 0x55cac0, 8), (const, 0x0, 4)` | Direct function call |
| 221 | `0x571492` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x571492` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x571492` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x571492` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x571492` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x571492` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x571492` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x571492` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x571492` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x571492` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x571492` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x571492` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x571492` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x571492` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x571492` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x571492` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x571492` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x571492` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x57149a` | **BRANCH** | `` | `(ram, 0x571567, 1)` | Unconditional jump to target address |
| | | | | | |
| 240 | `0x571567` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 241 | `0x571567` | **MULTIEQUAL** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (ram, 0x8cdf20, 1), (ram, 0x8cdf20, 1...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x571567` | **MULTIEQUAL** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x571567` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x571567` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x571567` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x571567` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x571567` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x571567` | **MULTIEQUAL** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (ram, 0xb9b994, 4), (ram, 0xb9b994, 4...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x571567` | **MULTIEQUAL** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (ram, 0xb9b998, 4), (ram, 0xb9b998, 4...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x571567` | **MULTIEQUAL** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x571567` | **MULTIEQUAL** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x571567` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x571567` | **MULTIEQUAL** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (stack, 0x1c, 2), (stack, 0x1c, 2), (st...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x571567` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x571567` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x571567` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x571567` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x571567` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x571569` | **INT_ADD** | `(unique, 0x1000036e, 4)` | `(unique, 0x17200, 4), (const, 0x480, 4)` | Integer addition |
| 260 | `0x571569` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 261 | `0x571569` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x57156f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 263 | `0x571571` | **CBRANCH** | `` | `(ram, 0x571577, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x571573` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 265 | `0x571575` | **BRANCH** | `` | `(ram, 0x571579, 1)` | Unconditional jump to target address |
| | | | | | |
| 266 | `0x571577` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x571579` | **INT_ADD** | `(unique, 0x10000372, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 268 | `0x571579` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x571579` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| 270 | `0x571579` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x571579` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x57157c` | **CBRANCH** | `` | `(ram, 0x571760, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x571582` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x464d50, 8)` | Direct function call |
| 274 | `0x571582` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x571582` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x571582` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x571582` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x571582` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x571582` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x571582` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x571582` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x571582` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x571582` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x571582` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x571582` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x571582` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x571582` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x571582` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x571582` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x571582` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x571582` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x571587` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 293 | `0x571589` | **CBRANCH** | `` | `(ram, 0x571760, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x57159a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000236, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 295 | `0x57159a` | **INT_AND** | `(unique, 0x10000236, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 296 | `0x57159c` | **COPY** | `(stack, 0x30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x5715a0` | **CBRANCH** | `` | `(ram, 0x5715a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x5715a2` | **INT_OR** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 299 | `0x5715a9` | **MULTIEQUAL** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 300 | `0x5715c1` | **INT_DIV** | `(register, 0x4, 4)` | `(ram, 0xb7cb78, 4), (const, 0x4e20, 4)` | Unsigned integer division |
| | | | | | |
| 301 | `0x5715c4` | **INT_DIV** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e20, 4)` | Unsigned integer division |
| | | | | | |
| 302 | `0x5715c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 303 | `0x5715c9` | **CBRANCH** | `` | `(ram, 0x5716a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x5715cf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 305 | `0x5715d8` | **CALL** | `(unique, 0x1000037a, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 306 | `0x5715d8` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5715d8` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5715d8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5715d8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5715d8` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5715d8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5715d8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5715d8` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5715d8` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5715d8` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5715d8` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5715d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5715d8` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5715d8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5715d8` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5715d8` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5715d8` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5715d8` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5715d8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000037a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x5715e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 326 | `0x5715e3` | **FLOAT_SUB** | `(unique, 0x10000240, 4)` | `(ram, 0xb9b994, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 327 | `0x5715f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x5715f5` | **FLOAT_SUB** | `(unique, 0x1000026c, 4)` | `(ram, 0xb9b998, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 329 | `0x5715f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 330 | `0x5715fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x5715fe` | **FLOAT_SUB** | `(unique, 0x1000025c, 4)` | `(ram, 0xb9b99c, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 332 | `0x5715fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x571603` | **FLOAT_MULT** | `(unique, 0x10000258, 4)` | `(unique, 0x1000025c, 4), (unique, 0x1000025c, 4)` | Floating-point multiplication |
| | | | | | |
| 334 | `0x571607` | **FLOAT_MULT** | `(unique, 0x10000268, 4)` | `(unique, 0x1000026c, 4), (unique, 0x1000026c, 4)` | Floating-point multiplication |
| | | | | | |
| 335 | `0x571609` | **FLOAT_ADD** | `(unique, 0x10000254, 4)` | `(unique, 0x10000268, 4), (unique, 0x10000258, 4)` | Floating-point addition |
| | | | | | |
| 336 | `0x57160d` | **FLOAT_MULT** | `(unique, 0x10000244, 4)` | `(unique, 0x10000240, 4), (unique, 0x10000240, 4)` | Floating-point multiplication |
| | | | | | |
| 337 | `0x57160f` | **FLOAT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x10000244, 4), (unique, 0x10000254, 4)` | Floating-point addition |
| | | | | | |
| 338 | `0x571611` | **FLOAT_SQRT** | `(unique, 0x1000024c, 4)` | `(unique, 0x10000248, 4)` | Floating-point square root |
| | | | | | |
| 339 | `0x571619` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41200000, 4), (unique, 0x1000024c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 340 | `0x57162d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 341 | `0x571634` | **CALL** | `(unique, 0x1000037e, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 342 | `0x571634` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x571634` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(unique, 0x52e00, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x571634` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x571634` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x571634` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x571634` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x571634` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x571634` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x571634` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x571634` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x571634` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x571634` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x571634` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x571634` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x571634` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x571634` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x571634` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x571634` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x571634` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000037e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x571639` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 362 | `0x571641` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x571641` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x57164a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x57164a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 366 | `0x57164d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 367 | `0x571659` | **CALL** | `(unique, 0x10000382, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 368 | `0x571659` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x571659` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x571659` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x571659` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x571659` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x571659` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x571659` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x571659` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(unique, 0x17200, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x571659` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(unique, 0x17200, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x571659` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(unique, 0x17200, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x571659` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x571659` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x571659` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x571659` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x571659` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x571659` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x571659` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x571659` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x571659` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000382, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x57165e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 388 | `0x571676` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x571676` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 390 | `0x571679` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 391 | `0x571679` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 392 | `0x57167f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 393 | `0x57168c` | **CALL** | `` | `(ram, 0x44f460, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 394 | `0x57168c` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x57168c` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x57168c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x57168c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x57168c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x57168c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x57168c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x57168c` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x57168c` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x57168c` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x57168c` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x57168c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x57168c` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x57168c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x57168c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x57168c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x57168c` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x57168c` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 412 | `0x571695` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 413 | `0x5716a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 414 | `0x5716a3` | **MULTIEQUAL** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x5716a3` | **MULTIEQUAL** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x5716a3` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x5716a3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x5716a3` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x5716a3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x5716a3` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x5716a3` | **MULTIEQUAL** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (ram, 0xb9b994, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x5716a3` | **MULTIEQUAL** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (ram, 0xb9b998, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x5716a3` | **MULTIEQUAL** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x5716a3` | **MULTIEQUAL** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x5716a3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x5716a3` | **MULTIEQUAL** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (stack, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x5716a3` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x5716a3` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x5716a3` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x5716a3` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 431 | `0x5716a5` | **INT_ADD** | `(unique, 0x10000386, 4)` | `(unique, 0x17200, 4), (const, 0x480, 4)` | Integer addition |
| 432 | `0x5716a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 433 | `0x5716a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x5716ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 435 | `0x5716ad` | **CBRANCH** | `` | `(ram, 0x5716b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 436 | `0x5716af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 437 | `0x5716b1` | **BRANCH** | `` | `(ram, 0x5716b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 438 | `0x5716b3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 439 | `0x5716b5` | **INT_ADD** | `(unique, 0x1000038a, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 440 | `0x5716b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 441 | `0x5716b5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x5716b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x5716be` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| 444 | `0x5716be` | **COPY** | `(unique, 0x10000346, 4)` | `(stack, 0x30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 445 | `0x5716c7` | **COPY** | `(unique, 0x1000021a, 4)` | `(const, 0x41f80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 446 | `0x5716cd` | **BRANCH** | `` | `(ram, 0x5716ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 447 | `0x5716d1` | **COPY** | `(unique, 0x1000021e, 4)` | `(const, 0x42780000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 448 | `0x5716d7` | **BRANCH** | `` | `(ram, 0x5716ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 449 | `0x5716db` | **COPY** | `(unique, 0x10000222, 4)` | `(const, 0x42fa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 450 | `0x5716e1` | **BRANCH** | `` | `(ram, 0x5716ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 451 | `0x5716e5` | **COPY** | `(unique, 0x10000226, 4)` | `(const, 0x437a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x5716eb` | **BRANCH** | `` | `(ram, 0x5716ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 453 | `0x5716ef` | **COPY** | `(unique, 0x1000022a, 4)` | `(const, 0x43fa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x5716f5` | **BRANCH** | `` | `(ram, 0x5716ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 455 | `0x5716f9` | **COPY** | `(unique, 0x1000022e, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x5716ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 457 | `0x5716ff` | **MULTIEQUAL** | `(unique, 0x100001fa, 4)` | `(unique, 0x10000346, 4), (unique, 0x1000022e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x5716ff` | **FLOAT_SUB** | `(unique, 0x100001fe, 4)` | `(unique, 0x100001fa, 4), (unique, 0x1000038e, 4)` | Floating-point subtraction |
| 459 | `0x5716ff` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x52, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 460 | `0x5716ff` | **CAST** | `(unique, 0x1000038e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x571705` | **FLOAT_MULT** | `(unique, 0x10000202, 4)` | `(unique, 0x100001fe, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 462 | `0x57170b` | **FLOAT_MULT** | `(unique, 0x10000206, 4)` | `(unique, 0x10000202, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 463 | `0x571715` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000206, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 464 | `0x571720` | **CBRANCH** | `` | `(ram, 0x57174e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x571727` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cdf21, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 466 | `0x571729` | **CBRANCH** | `` | `(ram, 0x571766, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x571730` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cdf20, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 468 | `0x571732` | **CBRANCH** | `` | `(ram, 0x571766, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x571734` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72dd50, 8)` | Direct function call |
| 470 | `0x571734` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x571734` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x571734` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x571734` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x571734` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x571734` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x571734` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x571734` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x571734` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x571734` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x571734` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x571734` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x571734` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x571734` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x10000206, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x571734` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x571734` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x571734` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x571734` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 488 | `0x571739` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 489 | `0x57173b` | **CBRANCH** | `` | `(ram, 0x571766, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x57173d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72dd60, 8)` | Direct function call |
| 491 | `0x57173d` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x57173d` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x57173d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x57173d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x57173d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x57173d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x57173d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x57173d` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x57173d` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x57173d` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x57173d` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x57173d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x57173d` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x57173d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x57173d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x57173d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x57173d` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x57173d` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 509 | `0x571742` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 510 | `0x571744` | **CBRANCH** | `` | `(ram, 0x571766, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 511 | `0x571746` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 512 | `0x57174c` | **CBRANCH** | `` | `(ram, 0x571766, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 513 | `0x57174e` | **MULTIEQUAL** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (ram, 0x8cdf20, 1)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x57174e` | **MULTIEQUAL** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x57174e` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x57174e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x57174e` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x57174e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x57174e` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x57174e` | **MULTIEQUAL** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (ram, 0xb9b994, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x57174e` | **MULTIEQUAL** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (ram, 0xb9b998, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x57174e` | **MULTIEQUAL** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x57174e` | **MULTIEQUAL** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x57174e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x57174e` | **MULTIEQUAL** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (stack, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x57174e` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(unique, 0x10000206, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x57174e` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x57174e` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x57174e` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x57174e` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 531 | `0x571752` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 532 | `0x571752` | **FLOAT_ADD** | `(unique, 0x100001c1, 4)` | `(stack, 0x20, 4), (unique, 0x10000392, 4)` | Floating-point addition |
| 533 | `0x571752` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x52, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 534 | `0x571752` | **CAST** | `(unique, 0x10000392, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x571758` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 536 | `0x571758` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x571758` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x571758` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x571758` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x571758` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x571758` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x571758` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x571758` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x571758` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x571758` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x571758` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x571758` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x571758` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x52, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 549 | `0x571758` | **CAST** | `(unique, 0x10000396, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x57175e` | **BRANCH** | `` | `(ram, 0x571766, 1)` | Unconditional jump to target address |
| | | | | | |
| 551 | `0x571760` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 552 | `0x571760` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x571760` | **MULTIEQUAL** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (ram, 0x8cdf20, 1)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x571760` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x571760` | **MULTIEQUAL** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x571760` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x571760` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x571760` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x571760` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x571760` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x571760` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x571760` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x571760` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x571760` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x571760` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x571760` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x571760` | **MULTIEQUAL** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (ram, 0xb9b994, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x571760` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x571760` | **MULTIEQUAL** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (ram, 0xb9b998, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x571760` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x571760` | **MULTIEQUAL** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x571760` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x571760` | **MULTIEQUAL** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x571760` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x571760` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x571760` | **MULTIEQUAL** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (stack, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x571760` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x571760` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x571760` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x571760` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x571760` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x571760` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x52, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 583 | `0x571760` | **CAST** | `(unique, 0x10000376, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 584 | `0x571766` | **MULTIEQUAL** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (ram, 0x8cdf20, 1), (ram, 0x8cdf20, 1...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x571766` | **MULTIEQUAL** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1), (ram, 0x8cdf21, 1...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x571766` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x571766` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x571766` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x571766` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x571766` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x571766` | **MULTIEQUAL** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (ram, 0xb9b994, 4), (ram, 0xb9b994, 4...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x571766` | **MULTIEQUAL** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (ram, 0xb9b998, 4), (ram, 0xb9b998, 4...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x571766` | **MULTIEQUAL** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4), (ram, 0xb9b99c, 4...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x571766` | **MULTIEQUAL** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4), (ram, 0xb9b9a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x571766` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x571766` | **MULTIEQUAL** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (stack, 0x1c, 2), (stack, 0x1c, 2), (st...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x571766` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(unique, 0x10000206, 4), (unique, 0x10000206, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x571766` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x571766` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x571766` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x571766` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 602 | `0x571776` | **CALL** | `` | `(ram, 0x56ec80, 8), (stack, 0x68, 4), (stack, 0x24, 4)` | Direct function call |
| 603 | `0x571776` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x571776` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x571776` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x571776` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x571776` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x571776` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x571776` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x571776` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x571776` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x571776` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x571776` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x571776` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x571776` | **INDIRECT** | `(stack, 0x1c, 2)` | `(stack, 0x1c, 2), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x571776` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x571776` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x571776` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x571776` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x571776` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 621 | `0x57177b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 622 | `0x57177b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x2e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 623 | `0x571786` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3b9ac9fe, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 624 | `0x571786` | **CBRANCH** | `` | `(ram, 0x57178d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 625 | `0x571788` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3b9ac9ff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 626 | `0x57178d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 627 | `0x57178d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x57178d` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x57178d` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x57178d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x57178d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x57178d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x57178d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x57178d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x57178d` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x57178d` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x57178d` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x57178d` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x57178d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x2e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 640 | `0x571793` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 641 | `0x571793` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x2f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 642 | `0x57179e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3b9ac9fe, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 643 | `0x57179e` | **CBRANCH** | `` | `(ram, 0x5717a5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 644 | `0x5717a0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3b9ac9ff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 645 | `0x5717a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 646 | `0x5717a5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x5717a5` | **INDIRECT** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5717a5` | **INDIRECT** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5717a5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5717a5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5717a5` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5717a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5717a5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5717a5` | **INDIRECT** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5717a5` | **INDIRECT** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5717a5` | **INDIRECT** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5717a5` | **INDIRECT** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5717a5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x2f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 659 | `0x5717b2` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 660 | `0x5717bd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 661 | `0x5717bd` | **COPY** | `(ram, 0x8cdf20, 1)` | `(ram, 0x8cdf20, 1)` | Direct copy/assignment of a value |
| 662 | `0x5717bd` | **COPY** | `(ram, 0x8cdf21, 1)` | `(ram, 0x8cdf21, 1)` | Direct copy/assignment of a value |
| 663 | `0x5717bd` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 664 | `0x5717bd` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 665 | `0x5717bd` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 666 | `0x5717bd` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 667 | `0x5717bd` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 668 | `0x5717bd` | **COPY** | `(ram, 0xb9b994, 4)` | `(ram, 0xb9b994, 4)` | Direct copy/assignment of a value |
| 669 | `0x5717bd` | **COPY** | `(ram, 0xb9b998, 4)` | `(ram, 0xb9b998, 4)` | Direct copy/assignment of a value |
| 670 | `0x5717bd` | **COPY** | `(ram, 0xb9b99c, 4)` | `(ram, 0xb9b99c, 4)` | Direct copy/assignment of a value |
| 671 | `0x5717bd` | **COPY** | `(ram, 0xb9b9a0, 4)` | `(ram, 0xb9b9a0, 4)` | Direct copy/assignment of a value |
| 672 | `0x5717bd` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_OR** | Bitwise OR |
| **INT_DIV** | Unsigned integer division |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |