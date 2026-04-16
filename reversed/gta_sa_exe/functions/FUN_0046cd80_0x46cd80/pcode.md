# P-code Listing: `FUN_0046cd80`

> **Function:** `FUN_0046cd80` | **Entry:** `0x46cd80` | **Total ops:** 94

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01565010` | `0x46ab60` | — | [method.md](../thunk_FUN_01565010_0x46ab60/method.md) | No |
| `FUN_0046b270` | `0x46b270` | — | [method.md](../FUN_0046b270_0x46b270/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| byte | byte | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46cd91` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x46cd93` | **CBRANCH** | `` | `(ram, 0x46cde6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x46cd95` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x46cd9b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x46cd9b` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 5 | `0x46cd9b` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 6 | `0x46cd9b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 7 | `0x46cd9b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x46cd9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x46cda1` | **CBRANCH** | `` | `(ram, 0x46ceaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x46cdb1` | **BRANCHIND** | `` | `(stack, 0xc, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 11 | `0x46cdb8` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(stack, 0x8, 4), (const, 0x474, 4)` | Integer addition |
| 12 | `0x46cdb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x46cdb8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x46cdbe` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x800000, 4)` | Bitwise AND |
| 15 | `0x46cdbe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x46cdc3` | **CBRANCH** | `` | `(ram, 0x46ceaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x46cdc9` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 18 | `0x46cdc9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x46cdce` | **CBRANCH** | `` | `(ram, 0x46cde6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x46cdd3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 21 | `0x46cdd6` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(stack, 0x8, 4), (const, 0x140, 4)` | Integer addition |
| 22 | `0x46cdd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x46cdd6` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x300000, 4)` | Bitwise AND |
| 24 | `0x46cdd6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x46cdd6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x46cde0` | **CBRANCH** | `` | `(ram, 0x46ceaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x46cde6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x46cdeb` | **CBRANCH** | `` | `(ram, 0x46ce38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 29 | `0x46cdeb` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 30 | `0x46cded` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x46cdef` | **CBRANCH** | `` | `(ram, 0x46ce20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x46cdf1` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(stack, 0x8, 4), (const, 0x140, 4)` | Integer addition |
| 33 | `0x46cdf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x46cdf1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x46cdf7` | **INT_ZEXT** | `(register, 0x0, 2)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 36 | `0x46cdfb` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffdfffff, 4)` | Bitwise AND |
| | | | | | |
| 37 | `0x46ce01` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x100000, 4)` | Bitwise OR |
| | | | | | |
| 38 | `0x46ce07` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(stack, 0x8, 4), (const, 0x168, 4)` | Integer addition |
| 39 | `0x46ce07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 40 | `0x46ce07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x46ce0e` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(stack, 0x8, 4), (const, 0x140, 4)` | Integer addition |
| 42 | `0x46ce0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 43 | `0x46ce0e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x46ce16` | **CALL** | `` | `(ram, 0x46ab60, 8), (stack, 0x8, 4), (register, 0x0, 2)` | Direct function call |
| | | | | | |
| 45 | `0x46ce1e` | **BRANCH** | `` | `(ram, 0x46ce38, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x46ce20` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(stack, 0x8, 4), (const, 0x140, 4)` | Integer addition |
| 47 | `0x46ce20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x46ce20` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x46ce26` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffefffff, 4)` | Bitwise AND |
| | | | | | |
| 50 | `0x46ce2c` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x200000, 4)` | Bitwise OR |
| | | | | | |
| 51 | `0x46ce32` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(stack, 0x8, 4), (const, 0x140, 4)` | Integer addition |
| 52 | `0x46ce32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 53 | `0x46ce32` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x46ce38` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 55 | `0x46ce3e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 56 | `0x46ce3e` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 57 | `0x46ce3e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 58 | `0x46ce3e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 59 | `0x46ce3e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x46ce45` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 61 | `0x46ce45` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000070, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 62 | `0x46ce45` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 63 | `0x46ce45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 64 | `0x46ce45` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0x964e08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x46ce4d` | **CBRANCH** | `` | `(ram, 0x46ce60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x46ce55` | **CALL** | `` | `(ram, 0x46b270, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| | | | | | |
| 67 | `0x46ce5d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 68 | `0x46ce60` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6676, 4)` | Integer addition |
| | | | | | |
| 69 | `0x46ce68` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x0, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 70 | `0x46ce74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x46ce76` | **CBRANCH** | `` | `(ram, 0x46ce80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x46ce7a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x2, 1), (stack, 0xc, 1)` | Signed integer less-than (<) |
| 73 | `0x46ce7a` | **CBRANCH** | `` | `(ram, 0x46ceaf, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x46ce7e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0xc, 1), (const, 0x5, 1)` | Signed integer less-than (<) |
| 75 | `0x46ce7e` | **CBRANCH** | `` | `(ram, 0x46ceaf, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x46ce84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x46ce86` | **CBRANCH** | `` | `(ram, 0x46ceaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x46ce88` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(stack, 0x8, 4), (const, 0x474, 4)` | Integer addition |
| 79 | `0x46ce88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x46ce88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x46ce8e` | **INT_ZEXT** | `(register, 0x0, 2)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 82 | `0x46ce92` | **INT_OR** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x1000000, 4)` | Bitwise OR |
| | | | | | |
| 83 | `0x46ce98` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(stack, 0x8, 4), (const, 0x794, 4)` | Integer addition |
| 84 | `0x46ce98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 85 | `0x46ce98` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x46ce9f` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(stack, 0x8, 4), (const, 0x474, 4)` | Integer addition |
| 87 | `0x46ce9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 88 | `0x46ce9f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x46cea7` | **CALL** | `` | `(ram, 0x46ab60, 8), (stack, 0x8, 4), (register, 0x0, 2)` | Direct function call |
| | | | | | |
| 90 | `0x46ceb2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 91 | `0x46ceb2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 92 | `0x46ceb2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 93 | `0x46ceb2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |