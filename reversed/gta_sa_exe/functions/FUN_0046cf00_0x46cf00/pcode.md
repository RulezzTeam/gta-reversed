# P-code Listing: `FUN_0046cf00`

> **Function:** `FUN_0046cf00` | **Entry:** `0x46cf00` | **Total ops:** 116

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e250` | `0x56e250` | — | [method.md](../FUN_0056e250_0x56e250/method.md) | No |
| `FUN_0046b270` | `0x46b270` | — | [method.md](../FUN_0046b270_0x46b270/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_0046b3d0` | `0x46b3d0` | — | [method.md](../FUN_0046b3d0_0x46b3d0/method.md) | No |
| `FUN_0046cd80` | `0x46cd80` | — | [method.md](../FUN_0046cd80_0x46cd80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46cf00` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x46cf0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x46cf0f` | **PTRSUB** | `(unique, 0x100000a7, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x46cf0f` | **INT_MULT** | `(unique, 0x100000ab, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 4 | `0x46cf0f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000ab, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x46cf18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x46cf1a` | **CBRANCH** | `` | `(ram, 0x46d036, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x46cf24` | **CALL** | `(unique, 0x100000cb, 4)` | `(ram, 0x56e250, 8), (register, 0x0, 4)` | Direct function call |
| 8 | `0x46cf24` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x46cf24` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x46cf29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x46cf2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x46cf2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x46cf32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x46cf32` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x46cf40` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xa476b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x46cf45` | **COPY** | `(register, 0x14, 4)` | `(const, 0x96, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x46cf50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 18 | `0x46cf50` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x46cf50` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x46cf50` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x46cf50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x46cf50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x46cf50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x46cf52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x46cf54` | **CBRANCH** | `` | `(ram, 0x46d029, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x46cf5a` | **LOAD** | `(unique, 0x100000c7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x46cf5a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x46cf5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x46cf5a` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100000c7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 30 | `0x46cf61` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 31 | `0x46cf61` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a3, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 32 | `0x46cf61` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 33 | `0x46cf61` | **PTRSUB** | `(unique, 0x100000a3, 4)` | `(const, 0x0, 4), (const, 0xa90cf2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x46cf78` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 35 | `0x46cf7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x46cf81` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x17200, 4), (const, 0x794, 4)` | Integer addition |
| 37 | `0x46cf81` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x46cf81` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x46cf8b` | **CBRANCH** | `` | `(ram, 0x46cfa5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x46cf8d` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(unique, 0x17200, 4), (const, 0x140, 4)` | Integer addition |
| 41 | `0x46cf8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x46cf8d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x46cf93` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffefffff, 4)` | Bitwise AND |
| | | | | | |
| 44 | `0x46cf99` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x200000, 4)` | Bitwise OR |
| | | | | | |
| 45 | `0x46cf9f` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(unique, 0x17200, 4), (const, 0x140, 4)` | Integer addition |
| 46 | `0x46cf9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 47 | `0x46cf9f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x46cf9f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x46cfa5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x46cfa5` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x46cfab` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 52 | `0x46cfab` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000009f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 53 | `0x46cfab` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000e3, 4)` | Load value from memory address |
| 54 | `0x46cfab` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 55 | `0x46cfab` | **PTRSUB** | `(unique, 0x1000009f, 4)` | `(const, 0x0, 4), (const, 0xa90cf0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x46cfab` | **CAST** | `(unique, 0x100000e3, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x46cfb6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 58 | `0x46cfb6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000009b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 59 | `0x46cfb6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 60 | `0x46cfb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 61 | `0x46cfb6` | **PTRSUB** | `(unique, 0x1000009b, 4)` | `(const, 0x0, 4), (const, 0x964e08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x46cfbe` | **CBRANCH** | `` | `(ram, 0x46cfd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x46cfcd` | **CALL** | `` | `(ram, 0x46b270, 8), (unique, 0x17000, 1), (unique, 0x1720...` | Direct function call |
| 64 | `0x46cfcd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x46cfcd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x46cfcd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x46cfcd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x46cfd2` | **BRANCH** | `` | `(ram, 0x46d029, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x46cfd4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6676, 4)` | Integer addition |
| | | | | | |
| 70 | `0x46cfdc` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x0, 4), (const, 0x4, 4)` | Direct function call |
| 71 | `0x46cfdc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x46cfdc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x46cfdc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x46cfdc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x46cfe4` | **BRANCH** | `` | `(ram, 0x46d029, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x46cfe6` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(unique, 0x17200, 4), (const, 0x140, 4)` | Integer addition |
| 77 | `0x46cfe6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x46cfe6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x46cfec` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 80 | `0x46cfef` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 81 | `0x46cff2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x46cff3` | **CBRANCH** | `` | `(ram, 0x46cffa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x46cff5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x46cff6` | **CBRANCH** | `` | `(ram, 0x46d029, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x46cffa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x46d005` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x46b3d0, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 87 | `0x46d005` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x46d005` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x46d005` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x46d005` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x46d00a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x46d00c` | **CBRANCH** | `` | `(ram, 0x46d029, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x46d00e` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x46d00e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x46d00e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x46d00e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x46d014` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x17200, 4), (const, 0x168, 4)` | Integer addition |
| 98 | `0x46d014` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x46d014` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x46d024` | **CALL** | `` | `(ram, 0x46cd80, 8), (unique, 0x17000, 1), (unique, 0x1720...` | Direct function call |
| 101 | `0x46d024` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x46d024` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x46d024` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x46d024` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x46d029` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x46d029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x46d029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x46d029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x46d029` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x46d02c` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 111 | `0x46d02c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x46d02d` | **CBRANCH** | `` | `(ram, 0x46cf50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x46d036` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x46d039` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 115 | `0x46d039` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |