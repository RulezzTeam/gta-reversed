_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004c0bd0`

> **Function:** `FUN_004c0bd0` | **Entry:** `0x4c0bd0` | **Total ops:** 1604

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00403d60` | `0x403d60` | — | [method.md](../FUN_00403d60_0x403d60/method.md) | No |
| `thunk_FUN_00403aa0` | `0x5f3650` | — | [method.md](../thunk_FUN_00403aa0_0x5f3650/method.md) | No |
| `FUN_005f3660` | `0x5f3660` | — | [method.md](../FUN_005f3660_0x5f3660/method.md) | No |
| `FUN_005f3730` | `0x5f3730` | — | [method.md](../FUN_005f3730_0x5f3730/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_006181a0` | `0x6181a0` | — | [method.md](../FUN_006181a0_0x6181a0/method.md) | No |
| `FUN_0060a040` | `0x60a040` | — | [method.md](../FUN_0060a040_0x60a040/method.md) | No |
| `FUN_00618970` | `0x618970` | — | [method.md](../FUN_00618970_0x618970/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00690b80` | `0x690b80` | — | [method.md](../FUN_00690b80_0x690b80/method.md) | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |
| `FUN_0043e0c0` | `0x43e0c0` | — | [method.md](../FUN_0043e0c0_0x43e0c0/method.md) | No |
| `thunk_FUN_01566240` | `0x48e970` | — | [method.md](../thunk_FUN_01566240_0x48e970/method.md) | No |
| `FUN_006536b0` | `0x6536b0` | — | [method.md](../FUN_006536b0_0x6536b0/method.md) | No |
| `FUN_006532d0` | `0x6532d0` | — | [method.md](../FUN_006532d0_0x6532d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_0065b930` | `0x65b930` | — | [method.md](../FUN_0065b930_0x65b930/method.md) | No |
| `FUN_00632bd0` | `0x632bd0` | — | [method.md](../FUN_00632bd0_0x632bd0/method.md) | No |
| `FUN_00667e20` | `0x667e20` | — | [method.md](../FUN_00667e20_0x667e20/method.md) | No |
| `FUN_00632d10` | `0x632d10` | — | [method.md](../FUN_00632d10_0x632d10/method.md) | No |
| `FUN_00402239` | `0x402239` | — | [method.md](../FUN_00402239_0x402239/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| float * | float | — |
| float10 | float10 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c0bd6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4c0bd8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83b728, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4c0bdd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4c0bdd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4c0bdd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c0bdd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x4c0bf1` | **INT_ADD** | `(unique, 0x100008a4, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x4c0bf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4c0bf1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4c0bf4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x4c0bf8` | **CBRANCH** | `` | `(ram, 0x4c156f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4c0bf8` | **COPY** | `(unique, 0x1000089c, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4c0bfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x4c0c00` | **INT_ADD** | `(unique, 0x100008a8, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 14 | `0x4c0c00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x4c0c00` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4c0c06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000117, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x4c0c06` | **INT_AND** | `(unique, 0x10000117, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x4c0c09` | **CBRANCH** | `` | `(ram, 0x4c156f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4c0c09` | **COPY** | `(unique, 0x100008a0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4c0c0f` | **INT_ADD** | `(unique, 0x100008ac, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 21 | `0x4c0c0f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4c0c0f` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x4c0c0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4c0c13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 25 | `0x4c0c13` | **PTRSUB** | `(unique, 0x100007db, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x4c0c13` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007db, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x4c0c1a` | **INT_ADD** | `(unique, 0x100008b0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x4c0c1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x4c0c1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4c0c1d` | **INT_ADD** | `(unique, 0x100008b4, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 31 | `0x4c0c1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x4c0c1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4c0c24` | **INT_ADD** | `(unique, 0x100008b8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 34 | `0x4c0c24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x4c0c24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4c0c29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x4c0c2b` | **CBRANCH** | `` | `(ram, 0x4c0c32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x4c0c2d` | **INT_ADD** | `(unique, 0x100008c0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 39 | `0x4c0c2d` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100008c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4c0c30` | **BRANCH** | `` | `(ram, 0x4c0c35, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x4c0c32` | **INT_ADD** | `(unique, 0x100008bc, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 42 | `0x4c0c32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4c0c35` | **INT_ADD** | `(unique, 0x100008c4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 44 | `0x4c0c35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x4c0c35` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x4c0c35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4c0c38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x4c0c3a` | **CBRANCH** | `` | `(ram, 0x4c0c41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x4c0c3c` | **INT_ADD** | `(unique, 0x100008cc, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 50 | `0x4c0c3c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4c0c3f` | **BRANCH** | `` | `(ram, 0x4c0c44, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x4c0c41` | **INT_ADD** | `(unique, 0x100008c8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 53 | `0x4c0c41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4c0c44` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x4c0c44` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4c0c44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x4c0c48` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x4c0c48` | **FLOAT_SUB** | `(unique, 0x1000011f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 59 | `0x4c0c48` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x4c0c4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x4c0c4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x4c0c4f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x4c0c4f` | **FLOAT_SUB** | `(unique, 0x1000017f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 64 | `0x4c0c4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x4c0c52` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x4c0c54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 67 | `0x4c0c54` | **FLOAT_SUB** | `(unique, 0x1000015b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 68 | `0x4c0c58` | **INT_ADD** | `(unique, 0x100008d0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 69 | `0x4c0c58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x4c0c58` | **FLOAT_MULT** | `(unique, 0x1000016f, 4)` | `(unique, 0x1000017f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 71 | `0x4c0c58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4c0c5d` | **INT_ADD** | `(unique, 0x100008d4, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 73 | `0x4c0c5d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x4c0c5d` | **FLOAT_MULT** | `(unique, 0x1000012f, 4)` | `(unique, 0x1000011f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 75 | `0x4c0c5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x4c0c60` | **FLOAT_ADD** | `(unique, 0x10000133, 4)` | `(unique, 0x1000012f, 4), (unique, 0x1000016f, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x4c0c62` | **INT_ADD** | `(unique, 0x100008d8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 78 | `0x4c0c62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x4c0c62` | **FLOAT_MULT** | `(unique, 0x10000147, 4)` | `(unique, 0x1000015b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 80 | `0x4c0c62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x4c0c65` | **FLOAT_ADD** | `(unique, 0x1000013b, 4)` | `(unique, 0x10000147, 4), (unique, 0x10000133, 4)` | Floating-point addition |
| | | | | | |
| 82 | `0x4c0c6f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000013b, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 83 | `0x4c0c83` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x4c0c88` | **CALL** | `` | `(ram, 0x403d60, 8), (unique, 0x7600, 4), (const, 0xc, 4),...` | Direct function call |
| 85 | `0x4c0c88` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4c0c88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000898, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4c0c88` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4c0c88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4c0c88` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4c0c88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4c0c88` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4c0c88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4c0c88` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4c0c88` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4c0c88` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4c0c88` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4c0c88` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4c0c88` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4c0c88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4c0c88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4c0c88` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4c0c88` | **PTRSUB** | `(unique, 0x100007c7, 4)` | `(const, 0x0, 4), (const, 0x404350, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x4c0c88` | **COPY** | `(unique, 0x10000898, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x4c0c96` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x4c0c9e` | **CALL** | `` | `(ram, 0x403d60, 8), (unique, 0x7f00, 4), (const, 0xc, 4),...` | Direct function call |
| 106 | `0x4c0c9e` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4c0c9e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4c0c9e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4c0c9e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4c0c9e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4c0c9e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4c0c9e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4c0c9e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4c0c9e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4c0c9e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4c0c9e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4c0c9e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4c0c9e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4c0c9e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4c0c9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4c0c9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4c0c9e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4c0c9e` | **PTRSUB** | `(unique, 0x100007cb, 4)` | `(const, 0x0, 4), (const, 0x404350, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 124 | `0x4c0ca3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 125 | `0x4c0ca5` | **INT_ADD** | `(unique, 0x100008dc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 126 | `0x4c0ca5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x4c0ca5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x4c0ca8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x4c0caa` | **CBRANCH** | `` | `(ram, 0x4c0cb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x4c0cac` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 131 | `0x4c0caf` | **BRANCH** | `` | `(ram, 0x4c0cb4, 1)` | Unconditional jump to target address |
| | | | | | |
| 132 | `0x4c0cb1` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 133 | `0x4c0cb4` | **INT_ADD** | `(unique, 0x100008e0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 134 | `0x4c0cb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x4c0cb4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x4c0cb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x4c0cb7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x4c0cbe` | **CALL** | `` | `(ram, 0x5f3650, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 139 | `0x4c0cbe` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4c0cbe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4c0cbe` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4c0cbe` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4c0cbe` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4c0cbe` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4c0cbe` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4c0cbe` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4c0cbe` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4c0cbe` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4c0cbe` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4c0cbe` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4c0cbe` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4c0cbe` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4c0cbe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4c0cbe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4c0cbe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x4c0cc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 157 | `0x4c0cc5` | **INT_ADD** | `(unique, 0x100008e4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 158 | `0x4c0cc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x4c0cc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x4c0ccb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x4c0ccd` | **CBRANCH** | `` | `(ram, 0x4c0cd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x4c0ccf` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 163 | `0x4c0cd2` | **BRANCH** | `` | `(ram, 0x4c0cd7, 1)` | Unconditional jump to target address |
| | | | | | |
| 164 | `0x4c0cd4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 165 | `0x4c0cd7` | **INT_ADD** | `(unique, 0x100008e8, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 166 | `0x4c0cd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x4c0cd7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x4c0cd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x4c0cda` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 170 | `0x4c0ce2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x4c0cec` | **CALL** | `` | `(ram, 0x5f3660, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 172 | `0x4c0cec` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4c0cec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4c0cec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4c0cec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4c0cec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4c0cec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4c0cec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4c0cec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4c0cec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4c0cec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4c0cec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4c0cec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4c0cec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4c0cec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4c0cec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4c0cec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4c0cec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x4c0cf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 190 | `0x4c0cf3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 191 | `0x4c0cfa` | **CALL** | `` | `(ram, 0x5f3730, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 192 | `0x4c0cfa` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4c0cfa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4c0cfa` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4c0cfa` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4c0cfa` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4c0cfa` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4c0cfa` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4c0cfa` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4c0cfa` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4c0cfa` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4c0cfa` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4c0cfa` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4c0cfa` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4c0cfa` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4c0cfa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4c0cfa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4c0cfa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x4c0d06` | **FLOAT_ADD** | `(unique, 0x10000203, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffff8...` | Floating-point addition |
| | | | | | |
| 210 | `0x4c0d0a` | **INT_ADD** | `(unique, 0x100008ec, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 211 | `0x4c0d0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x4c0d0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x4c0d17` | **FLOAT_ADD** | `(unique, 0x10000227, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffff8...` | Floating-point addition |
| | | | | | |
| 214 | `0x4c0d22` | **FLOAT_ADD** | `(unique, 0x1000024f, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffff8...` | Floating-point addition |
| | | | | | |
| 215 | `0x4c0d2c` | **FLOAT_MULT** | `(unique, 0x10000217, 4)` | `(unique, 0x10000203, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 216 | `0x4c0d32` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000217, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x4c0d36` | **FLOAT_MULT** | `(unique, 0x1000023f, 4)` | `(unique, 0x10000227, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 218 | `0x4c0d3c` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000023f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x4c0d44` | **FLOAT_MULT** | `(unique, 0x1000025b, 4)` | `(unique, 0x1000024f, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 220 | `0x4c0d4a` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000025b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x4c0d52` | **FLOAT_ADD** | `(unique, 0x10000267, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | Floating-point addition |
| | | | | | |
| 222 | `0x4c0d5a` | **FLOAT_ADD** | `(unique, 0x1000028b, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff9...` | Floating-point addition |
| | | | | | |
| 223 | `0x4c0d62` | **FLOAT_ADD** | `(unique, 0x100002b3, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffff9...` | Floating-point addition |
| | | | | | |
| 224 | `0x4c0d6c` | **FLOAT_MULT** | `(unique, 0x1000027b, 4)` | `(unique, 0x10000267, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 225 | `0x4c0d72` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x1000027b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x4c0d76` | **FLOAT_MULT** | `(unique, 0x100002a3, 4)` | `(unique, 0x1000028b, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 227 | `0x4c0d7c` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100002a3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x4c0d84` | **FLOAT_MULT** | `(unique, 0x100002bf, 4)` | `(unique, 0x100002b3, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 229 | `0x4c0d8a` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100002bf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x4c0d8e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x4c0d8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x4c0d91` | **INT_ADD** | `(unique, 0x100008f0, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 233 | `0x4c0d91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x4c0d91` | **FLOAT_MULT** | `(unique, 0x100002cb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 235 | `0x4c0d91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x4c0d94` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x4c0d94` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x4c0d97` | **INT_ADD** | `(unique, 0x100008f4, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 239 | `0x4c0d97` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x4c0d97` | **FLOAT_MULT** | `(unique, 0x100002f7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 241 | `0x4c0d97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x4c0d9a` | **FLOAT_ADD** | `(unique, 0x100002d3, 4)` | `(unique, 0x100002f7, 4), (unique, 0x100002cb, 4)` | Floating-point addition |
| | | | | | |
| 243 | `0x4c0d9c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x4c0d9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x4c0d9f` | **INT_ADD** | `(unique, 0x100008f8, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 246 | `0x4c0d9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x4c0d9f` | **FLOAT_MULT** | `(unique, 0x100002eb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 248 | `0x4c0d9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x4c0da2` | **FLOAT_ADD** | `(unique, 0x100002df, 4)` | `(unique, 0x100002eb, 4), (unique, 0x100002d3, 4)` | Floating-point addition |
| | | | | | |
| 250 | `0x4c0db0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002df, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 251 | `0x4c0db3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 252 | `0x4c0db7` | **CBRANCH** | `` | `(ram, 0x4c0dbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x4c0db9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 254 | `0x4c0dbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 255 | `0x4c0dbd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 256 | `0x4c0dc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x4c0dc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x4c0dc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x4c0dc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x4c0dcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 261 | `0x4c0dd3` | **INT_ADD** | `(unique, 0x100008fc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 262 | `0x4c0dd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x4c0dd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x4c0dd6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 265 | `0x4c0dd8` | **CBRANCH** | `` | `(ram, 0x4c0ddf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x4c0dda` | **INT_ADD** | `(unique, 0x10000904, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 267 | `0x4c0dda` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000904, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x4c0ddd` | **BRANCH** | `` | `(ram, 0x4c0de2, 1)` | Unconditional jump to target address |
| | | | | | |
| 269 | `0x4c0ddf` | **INT_ADD** | `(unique, 0x10000900, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 270 | `0x4c0ddf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x4c0de2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 272 | `0x4c0de2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 273 | `0x4c0de4` | **FLOAT_SUB** | `(unique, 0x1000030f, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 274 | `0x4c0de8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x4c0de8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x4c0deb` | **FLOAT_SUB** | `(unique, 0x100003e7, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 277 | `0x4c0def` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x4c0def` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x4c0df2` | **FLOAT_SUB** | `(unique, 0x10000383, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 280 | `0x4c0df8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x4c0df8` | **FLOAT_MULT** | `(unique, 0x1000038f, 4)` | `(unique, 0x10000383, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 282 | `0x4c0df8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x4c0dfd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x4c0dfd` | **FLOAT_MULT** | `(unique, 0x100003b7, 4)` | `(unique, 0x100003e7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 285 | `0x4c0dfd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x4c0e00` | **FLOAT_ADD** | `(unique, 0x10000397, 4)` | `(unique, 0x100003b7, 4), (unique, 0x1000038f, 4)` | Floating-point addition |
| | | | | | |
| 287 | `0x4c0e04` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x4c0e04` | **FLOAT_MULT** | `(unique, 0x100003ab, 4)` | `(unique, 0x1000030f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 289 | `0x4c0e04` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x4c0e07` | **FLOAT_ADD** | `(unique, 0x100003a3, 4)` | `(unique, 0x100003ab, 4), (unique, 0x10000397, 4)` | Floating-point addition |
| | | | | | |
| 291 | `0x4c0e0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x4c0e0d` | **FLOAT_MULT** | `(unique, 0x10000363, 4)` | `(unique, 0x10000383, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 293 | `0x4c0e0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x4c0e12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x4c0e12` | **FLOAT_MULT** | `(unique, 0x100003ff, 4)` | `(unique, 0x100003e7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 296 | `0x4c0e12` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x4c0e15` | **FLOAT_ADD** | `(unique, 0x10000357, 4)` | `(unique, 0x100003ff, 4), (unique, 0x10000363, 4)` | Floating-point addition |
| | | | | | |
| 298 | `0x4c0e19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 299 | `0x4c0e19` | **FLOAT_MULT** | `(unique, 0x1000033f, 4)` | `(unique, 0x1000030f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 300 | `0x4c0e1b` | **FLOAT_ADD** | `(unique, 0x10000343, 4)` | `(unique, 0x1000033f, 4), (unique, 0x10000357, 4)` | Floating-point addition |
| | | | | | |
| 301 | `0x4c0e21` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 302 | `0x4c0e21` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4c0e21` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4c0e21` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4c0e21` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4c0e21` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4c0e21` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4c0e21` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4c0e21` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4c0e21` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000343, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4c0e21` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x17200, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4c0e21` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x17200, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4c0e21` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4c0e21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4c0e21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4c0e21` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x4c0e26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 318 | `0x4c0e28` | **CBRANCH** | `` | `(ram, 0x4c0f2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x4c0e32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 320 | `0x4c0e34` | **FLOAT_ABS** | `(unique, 0x10000417, 4)` | `(unique, 0x100003a3, 4)` | Floating-point absolute value |
| | | | | | |
| 321 | `0x4c0e36` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000417, 4), (const, 0x40400000, 4)` | Floating-point less-than |
| | | | | | |
| 322 | `0x4c0e41` | **CBRANCH** | `` | `(ram, 0x4c156b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x4c0e4b` | **FLOAT_MULT** | `(unique, 0x1000042f, 4)` | `(unique, 0x100002df, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 324 | `0x4c0e51` | **FLOAT_ABS** | `(unique, 0x1000042b, 4)` | `(unique, 0x1000042f, 4)` | Floating-point absolute value |
| | | | | | |
| 325 | `0x4c0e5b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000042b, 4), (unique, 0x10000417, 4)` | Floating-point less-than |
| | | | | | |
| 326 | `0x4c0e5e` | **CBRANCH** | `` | `(ram, 0x4c156d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x4c0e64` | **INT_ADD** | `(unique, 0x10000908, 4)` | `(unique, 0x17200, 4), (const, 0x480, 4)` | Integer addition |
| 328 | `0x4c0e64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 329 | `0x4c0e64` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000908, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x4c0e6a` | **INT_ADD** | `(unique, 0x1000090c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 331 | `0x4c0e6a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x4c0e6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000090c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x4c0e6d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 334 | `0x4c0e78` | **CBRANCH** | `` | `(ram, 0x4c156d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x4c0e84` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6181a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 336 | `0x4c0e84` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4c0e84` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4c0e84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4c0e84` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4c0e84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4c0e84` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4c0e84` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4c0e84` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4c0e84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4c0e84` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4c0e84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4c0e84` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4c0e84` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4c0e84` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4c0e84` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 351 | `0x4c0e89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 352 | `0x4c0e8b` | **CBRANCH** | `` | `(ram, 0x4c156d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x4c0e95` | **CALL** | `` | `(ram, 0x60a040, 8), (const, 0x0, 4)` | Direct function call |
| 354 | `0x4c0e95` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4c0e95` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4c0e95` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4c0e95` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4c0e95` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4c0e95` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4c0e95` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4c0e95` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4c0e95` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4c0e95` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4c0e95` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4c0e95` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4c0e95` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4c0e95` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4c0e95` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 369 | `0x4c0e9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 370 | `0x4c0ec1` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x100007d7, 4), (unique, 0x1...` | Direct function call |
| 371 | `0x4c0ec1` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4c0ec1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4c0ec1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4c0ec1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4c0ec1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4c0ec1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4c0ec1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4c0ec1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4c0ec1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4c0ec1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4c0ec1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4c0ec1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4c0ec1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4c0ec1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4c0ec1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4c0ec1` | **COPY** | `(unique, 0x100007d7, 4)` | `(const, 0x85bab8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x4c0ec6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 388 | `0x4c0ec8` | **INT_ADD** | `(unique, 0x10000910, 4)` | `(unique, 0x17200, 4), (const, 0x718, 4)` | Integer addition |
| 389 | `0x4c0ec8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 390 | `0x4c0ec8` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 391 | `0x4c0ec8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000910, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x4c0ecf` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 393 | `0x4c0ed2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 394 | `0x4c0ed2` | **INT_ADD** | `(unique, 0x10000914, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 395 | `0x4c0ed2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 396 | `0x4c0ed2` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000914, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x4c0ed9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 398 | `0x4c0edb` | **CBRANCH** | `` | `(ram, 0x4c0ef5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x4c0edd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 400 | `0x4c0ee0` | **CBRANCH** | `` | `(ram, 0x4c0ef5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x4c0ee2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| | | | | | |
| 402 | `0x4c0ee5` | **CBRANCH** | `` | `(ram, 0x4c0ef5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 403 | `0x4c0ee7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x17, 4)` | Integer equality comparison (==) |
| | | | | | |
| 404 | `0x4c0eea` | **CBRANCH** | `` | `(ram, 0x4c0ef5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x4c0eec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 406 | `0x4c0eef` | **CBRANCH** | `` | `(ram, 0x4c156d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x4c0ef7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 408 | `0x4c0ef7` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4c0ef7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4c0ef7` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4c0ef7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4c0ef7` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4c0ef7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4c0ef7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4c0ef7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4c0ef7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4c0ef7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4c0ef7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4c0ef7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4c0ef7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4c0ef7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4c0ef7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 423 | `0x4c0f03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 424 | `0x4c0f05` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 425 | `0x4c0f10` | **CBRANCH** | `` | `(ram, 0x4c0f21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x4c0f14` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x690b80, 8)` | Direct function call |
| 427 | `0x4c0f14` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4c0f14` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4c0f14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4c0f14` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4c0f14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4c0f14` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4c0f14` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4c0f14` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4c0f14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4c0f14` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4c0f14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4c0f14` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4c0f14` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4c0f14` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4c0f14` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 442 | `0x4c0f19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 443 | `0x4c0f19` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4c0f19` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4c0f19` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 446 | `0x4c0f1c` | **BRANCH** | `` | `(ram, 0x4c156d, 1)` | Unconditional jump to target address |
| | | | | | |
| 447 | `0x4c0f23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 448 | `0x4c0f23` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4c0f23` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4c0f23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 451 | `0x4c0f26` | **BRANCH** | `` | `(ram, 0x4c156d, 1)` | Unconditional jump to target address |
| | | | | | |
| 452 | `0x4c0f31` | **FLOAT_MULT** | `(unique, 0x100004b3, 4)` | `(unique, 0x100002df, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| | | | | | |
| 453 | `0x4c0f35` | **FLOAT_MULT** | `(unique, 0x100004b7, 4)` | `(unique, 0x100004b3, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 454 | `0x4c0f3b` | **FLOAT_ABS** | `(unique, 0x100004bb, 4)` | `(unique, 0x100004b7, 4)` | Floating-point absolute value |
| | | | | | |
| 455 | `0x4c0f41` | **FLOAT_ABS** | `(unique, 0x100004c3, 4)` | `(unique, 0x100003a3, 4)` | Floating-point absolute value |
| | | | | | |
| 456 | `0x4c0f43` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100004bb, 4), (unique, 0x100004c3, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 457 | `0x4c0f4c` | **CBRANCH** | `` | `(ram, 0x4c1265, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 458 | `0x4c0f59` | **CALL** | `(unique, 0x100009a8, 10)` | `(ram, 0x41bd90, 8), (const, 0x0, 4), (const, 0x3f800000, 4)` | Direct function call |
| 459 | `0x4c0f59` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4c0f59` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4c0f59` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x4c0f59` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4c0f59` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4c0f59` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x4c0f59` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4c0f59` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4c0f59` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4c0f59` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4c0f59` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4c0f59` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x4c0f59` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4c0f59` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4c0f59` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4c0f59` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100009a8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x4c0f62` | **FLOAT_ABS** | `(unique, 0x100004e3, 4)` | `(unique, 0x100002df, 4)` | Floating-point absolute value |
| | | | | | |
| 476 | `0x4c0f6d` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 477 | `0x4c0f75` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x4c0f7d` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 479 | `0x4c0f87` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004e3, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 480 | `0x4c0f8a` | **CBRANCH** | `` | `(ram, 0x4c1070, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x4c0f9e` | **COPY** | `(unique, 0x100004fb, 4)` | `(const, 0x3e333333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 482 | `0x4c0faf` | **MULTIEQUAL** | `(unique, 0x100004ff, 4)` | `(unique, 0x100004fb, 4), (unique, 0x1000051f, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x4c0faf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x4c0faf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x4c0faf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 486 | `0x4c0fb1` | **CBRANCH** | `` | `(ram, 0x4c11c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 487 | `0x4c0fbb` | **FLOAT_ABS** | `(unique, 0x10000513, 4)` | `(stack, 0xffffffffffffff68, 4)` | Floating-point absolute value |
| | | | | | |
| 488 | `0x4c0fc1` | **FLOAT_SUB** | `(unique, 0x1000050b, 4)` | `(unique, 0x17200, 4), (unique, 0x100004ff, 4)` | Floating-point subtraction |
| | | | | | |
| 489 | `0x4c0fc3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000513, 4), (unique, 0x1000050b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 490 | `0x4c0fcc` | **CBRANCH** | `` | `(ram, 0x4c10d4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x4c0fd2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff3c, 4)` | P-code operation |
| | | | | | |
| 492 | `0x4c0fd6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 493 | `0x4c0fd6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 494 | `0x4c0fde` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 495 | `0x4c0fe5` | **CBRANCH** | `` | `(ram, 0x4c10b6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x4c0feb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 497 | `0x4c0fed` | **INT_ADD** | `(unique, 0x100009f6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 498 | `0x4c0fed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 499 | `0x4c0fed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x4c0ff0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 501 | `0x4c0ff2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 502 | `0x4c0ff5` | **CBRANCH** | `` | `(ram, 0x4c0ffa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 503 | `0x4c0ff7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 504 | `0x4c0ffa` | **INT_ADD** | `(unique, 0x100009fa, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 505 | `0x4c0ffa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 506 | `0x4c0ffa` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x4c0ffa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x4c0ffd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 509 | `0x4c0fff` | **INT_ADD** | `(unique, 0x100009fe, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 510 | `0x4c0fff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x4c1002` | **CBRANCH** | `` | `(ram, 0x4c1007, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 512 | `0x4c1004` | **INT_ADD** | `(unique, 0x10000a02, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 513 | `0x4c1004` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a02, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x4c1007` | **INT_ADD** | `(unique, 0x10000a06, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 515 | `0x4c1007` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 516 | `0x4c1007` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x4c1007` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a06, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x4c100a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 519 | `0x4c100c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 520 | `0x4c100f` | **CBRANCH** | `` | `(ram, 0x4c10a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 521 | `0x4c1015` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 522 | `0x4c1018` | **INT_ADD** | `(unique, 0x10000a0e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 523 | `0x4c1018` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x4c101b` | **INT_ADD** | `(unique, 0x10000a12, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 525 | `0x4c101b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x4c101b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x4c101b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x4c101b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a12, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x4c101e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 530 | `0x4c1020` | **INT_ADD** | `(unique, 0x10000a16, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 531 | `0x4c1020` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 532 | `0x4c1020` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x4c1025` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 534 | `0x4c1029` | **CALL** | `(unique, 0x10000a1a, 10)` | `(ram, 0x53cbe0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 535 | `0x4c1029` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x4c1029` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x4c1029` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x4c1029` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x4c1029` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x4c1029` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4c1029` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x4c1029` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x4c1029` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x4c1029` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x4c1029` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x4c1029` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x4c1029` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x4c1029` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4c1029` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x4c1029` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a1a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x4c102e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 552 | `0x4c1037` | **CALL** | `(unique, 0x10000a24, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 553 | `0x4c1037` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x4c1037` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x4c1037` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4c1037` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4c1037` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x4c1037` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4c1037` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4c1037` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4c1037` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4c1037` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x4c1037` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x4c1037` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x4c1037` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x4c1037` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4c1037` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4c1037` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a24, 10)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x4c103c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 570 | `0x4c1040` | **INT_ADD** | `(unique, 0x10000a2e, 4)` | `(unique, 0x17200, 4), (const, 0x55c, 4)` | Integer addition |
| 571 | `0x4c1040` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 572 | `0x4c1040` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 573 | `0x4c1040` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x4c1040` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x4c1040` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a2e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x4c1046` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 577 | `0x4c1046` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x4c1046` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x4c1046` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x4c1046` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x4c1046` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x4c1046` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4c1046` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x4c1046` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x4c1046` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x4c1046` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x4c1046` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x4c1046` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x4c1046` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x4c1046` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x4c1046` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 592 | `0x4c1052` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 593 | `0x4c1054` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 594 | `0x4c105f` | **CBRANCH** | `` | `(ram, 0x4c10ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 595 | `0x4c1063` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x690b80, 8)` | Direct function call |
| 596 | `0x4c1063` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4c1063` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4c1063` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4c1063` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x4c1063` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4c1063` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x4c1063` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x4c1063` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x4c1063` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4c1063` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4c1063` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4c1063` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4c1063` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4c1063` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x4c1063` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 611 | `0x4c1068` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 612 | `0x4c1068` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x4c1068` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x4c1068` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 615 | `0x4c106b` | **BRANCH** | `` | `(ram, 0x4c156d, 1)` | Unconditional jump to target address |
| | | | | | |
| 616 | `0x4c1078` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004e3, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 617 | `0x4c107b` | **CBRANCH** | `` | `(ram, 0x4c156b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 618 | `0x4c1081` | **COPY** | `(unique, 0x1000051f, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 619 | `0x4c1087` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 620 | `0x4c108f` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x4c1097` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 622 | `0x4c109f` | **BRANCH** | `` | `(ram, 0x4c0faf, 1)` | Unconditional jump to target address |
| | | | | | |
| 623 | `0x4c10a4` | **INT_ADD** | `(unique, 0x10000a0a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 624 | `0x4c10a4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a0a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x4c10a7` | **BRANCH** | `` | `(ram, 0x4c101b, 1)` | Unconditional jump to target address |
| | | | | | |
| 626 | `0x4c10ac` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x4c10ac` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x4c10ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x4c10ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x4c10ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x4c10ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x4c10ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x4c10ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x4c10ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x4c10ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x4c10ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x4c10ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x4c10ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x4c10ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x4c10ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 641 | `0x4c10ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 642 | `0x4c10ae` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x4c10ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x4c10ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 645 | `0x4c10b1` | **BRANCH** | `` | `(ram, 0x4c156d, 1)` | Unconditional jump to target address |
| | | | | | |
| 646 | `0x4c10b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 647 | `0x4c10b8` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x4c10b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x4c10b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4c10b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4c10b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4c10b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4c10b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4c10b8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4c10b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x4c10b8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x4c10b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x4c10b8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x4c10b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x4c10b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x4c10b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 662 | `0x4c10c4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 663 | `0x4c10cf` | **BRANCH** | `` | `(ram, 0x4c120e, 1)` | Unconditional jump to target address |
| | | | | | |
| 664 | `0x4c10d4` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(stack, 0xffffffffffffff3c, 4)` | P-code operation |
| 665 | `0x4c10d4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 666 | `0x4c10dd` | **CBRANCH** | `` | `(ram, 0x4c118d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 667 | `0x4c10e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 668 | `0x4c10e5` | **INT_ADD** | `(unique, 0x100009b6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 669 | `0x4c10e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 670 | `0x4c10e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x4c10e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 672 | `0x4c10ea` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 673 | `0x4c10ed` | **CBRANCH** | `` | `(ram, 0x4c10f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 674 | `0x4c10ef` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 675 | `0x4c10f2` | **INT_ADD** | `(unique, 0x100009ba, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 676 | `0x4c10f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 677 | `0x4c10f2` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x4c10f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 679 | `0x4c10f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 680 | `0x4c10f7` | **INT_ADD** | `(unique, 0x100009be, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 681 | `0x4c10f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 682 | `0x4c10fa` | **CBRANCH** | `` | `(ram, 0x4c10ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 683 | `0x4c10fc` | **INT_ADD** | `(unique, 0x100009c2, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 684 | `0x4c10fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 685 | `0x4c10ff` | **INT_ADD** | `(unique, 0x100009c6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 686 | `0x4c10ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 687 | `0x4c10ff` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x4c10ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c6, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)