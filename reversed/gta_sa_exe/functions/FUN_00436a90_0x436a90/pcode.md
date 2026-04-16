_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00436a90`

> **Function:** `FUN_00436a90` | **Entry:** `0x436a90` | **Total ops:** 1547

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_0056e090` | `0x56e090` | — | [method.md](../FUN_0056e090_0x56e090/method.md) | No |
| `FUN_006d2a10` | `0x6d2a10` | — | [method.md](../FUN_006d2a10_0x6d2a10/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_00433280` | `0x433280` | — | [method.md](../FUN_00433280_0x433280/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0056e120` | `0x56e120` | — | [method.md](../FUN_0056e120_0x56e120/method.md) | No |
| `FUN_004335e0` | `0x4335e0` | — | [method.md](../FUN_004335e0_0x4335e0/method.md) | No |
| `FUN_00428990` | `0x428990` | — | [method.md](../FUN_00428990_0x428990/method.md) | No |
| `FUN_00434900` | `0x434900` | — | [method.md](../FUN_00434900_0x434900/method.md) | No |
| `FUN_00435830` | `0x435830` | — | [method.md](../FUN_00435830_0x435830/method.md) | No |
| `FUN_00432dd0` | `0x432dd0` | — | [method.md](../FUN_00432dd0_0x432dd0/method.md) | No |
| `FUN_0042a630` | `0x42a630` | — | [method.md](../FUN_0042a630_0x42a630/method.md) | No |
| `FUN_00423790` | `0x423790` | — | [method.md](../FUN_00423790_0x423790/method.md) | No |
| `FUN_00428be0` | `0x428be0` | — | [method.md](../FUN_00428be0_0x428be0/method.md) | No |
| `FUN_00428de0` | `0x428de0` | — | [method.md](../FUN_00428de0_0x428de0/method.md) | No |
| `FUN_00429090` | `0x429090` | — | [method.md](../FUN_00429090_0x429090/method.md) | No |
| `FUN_00422b20` | `0x422b20` | — | [method.md](../FUN_00422b20_0x422b20/method.md) | No |
| `FUN_004336d0` | `0x4336d0` | — | [method.md](../FUN_004336d0_0x4336d0/method.md) | No |
| `FUN_00429780` | `0x429780` | — | [method.md](../FUN_00429780_0x429780/method.md) | No |
| `thunk_FUN_00401961` | `0x423000` | — | [method.md](../thunk_FUN_00401961_0x423000/method.md) | No |
| `FUN_004237f0` | `0x4237f0` | — | [method.md](../FUN_004237f0_0x4237f0/method.md) | No |
| `thunk_FUN_0156a3a0` | `0x423880` | — | [method.md](../thunk_FUN_0156a3a0_0x423880/method.md) | No |
| `FUN_004238e0` | `0x4238e0` | — | [method.md](../FUN_004238e0_0x4238e0/method.md) | No |
| `FUN_0042f3c0` | `0x42f3c0` | — | [method.md](../FUN_0042f3c0_0x42f3c0/method.md) | No |
| `thunk_FUN_0156dd90` | `0x42a730` | — | [method.md](../thunk_FUN_0156dd90_0x42a730/method.md) | No |
| `FUN_0042a750` | `0x42a750` | — | [method.md](../FUN_0042a750_0x42a750/method.md) | No |
| `FUN_0042aad0` | `0x42aad0` | — | [method.md](../FUN_0042aad0_0x42aad0/method.md) | No |
| `FUN_0042acb0` | `0x42acb0` | — | [method.md](../FUN_0042acb0_0x42acb0/method.md) | No |
| `FUN_00433ea0` | `0x433ea0` | — | [method.md](../FUN_00433ea0_0x433ea0/method.md) | No |
| `FUN_00433ba0` | `0x433ba0` | — | [method.md](../FUN_00433ba0_0x433ba0/method.md) | No |
| `FUN_0042ad30` | `0x42ad30` | — | [method.md](../FUN_0042ad30_0x42ad30/method.md) | No |
| `FUN_0042aeb0` | `0x42aeb0` | — | [method.md](../FUN_0042aeb0_0x42aeb0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00429890` | `0x429890` | — | [method.md](../FUN_00429890_0x429890/method.md) | No |
| `FUN_0042f370` | `0x42f370` | — | [method.md](../FUN_0042f370_0x42f370/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x436a9f` | **INT_ADD** | `(unique, 0x10000c70, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 1 | `0x436a9f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x436a9f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x436ab8` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 4 | `0x436abf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x436ac6` | **CALL** | `` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 6 | `0x436ac6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x436ac6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x436ac6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x436ac6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x436ac6` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x436ac6` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x436acf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 13 | `0x436acf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1265, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x436acf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1265, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x436acf` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1265, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x436acf` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1265, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x436acf` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1265, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x436acf` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1265, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x436ad7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x436ad9` | **CBRANCH** | `` | `(ram, 0x436dca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x436adf` | **INT_ADD** | `(unique, 0x10000e24, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x436adf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x436adf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x436ae6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 25 | `0x436ae6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x436ae6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x436ae6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x436ae6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x436ae6` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x436aeb` | **INT_ADD** | `(unique, 0x10000e28, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 31 | `0x436aeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x436aeb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x436aee` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 34 | `0x436af1` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 35 | `0x436af6` | **CALL** | `(unique, 0x10000e2c, 10)` | `(ram, 0x40fdb0, 8), (register, 0x8, 4), (register, 0x1c, 4)` | Direct function call |
| 36 | `0x436af6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x436af6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x436af6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x436af6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x436af6` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x436af6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000e2c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x436afb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 43 | `0x436aff` | **INT_ADD** | `(unique, 0x10000e36, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 44 | `0x436aff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x436aff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e36, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x436b07` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 47 | `0x436b07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x436b09` | **CBRANCH** | `` | `(ram, 0x436cac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x436b1b` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 50 | `0x436b1e` | **CBRANCH** | `` | `(ram, 0x436cac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x436b28` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 52 | `0x436b28` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1302, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x436b28` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1302, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x436b28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1302, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x436b28` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1302, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x436b28` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0xa900, 4), (const, 0x1302, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x436b2d` | **INT_ADD** | `(unique, 0x10000e56, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer addition |
| 58 | `0x436b2d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x436b2d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 60 | `0x436b2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e56, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x436b31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 62 | `0x436b31` | **PTRSUB** | `(unique, 0x10000bc1, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x436b31` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000bc1, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x436b38` | **INT_ADD** | `(unique, 0x10000e5a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 65 | `0x436b38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x436b38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e5a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x436b3b` | **INT_ADD** | `(unique, 0x10000e5e, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 68 | `0x436b3b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x436b3b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 70 | `0x436b3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e5e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x436b3f` | **INT_ADD** | `(unique, 0x10000e62, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 72 | `0x436b3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x436b3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e62, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x436b42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 75 | `0x436b42` | **PTRSUB** | `(unique, 0x10000bc5, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x436b42` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000bc5, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x436b4d` | **INT_ADD** | `(unique, 0x10000e66, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 78 | `0x436b4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x436b4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e66, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x436b50` | **INT_ADD** | `(unique, 0x10000e6a, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 81 | `0x436b50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x436b50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e6a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x436b53` | **INT_ADD** | `(unique, 0x10000e6e, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 84 | `0x436b53` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x436b53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x436b59` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 87 | `0x436b59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x436b63` | **CBRANCH** | `` | `(ram, 0x436ba6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x436b65` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 90 | `0x436b65` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1341, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x436b65` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1341, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x436b65` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1341, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x436b65` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1341, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x436b65` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x17200, 4), (const, 0x1341, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x436b65` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1341, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x436b6e` | **FLOAT_ADD** | `(unique, 0x10000237, 4)` | `(stack, 0xffffffffffffff2c, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 97 | `0x436b72` | **INT_ADD** | `(unique, 0x10000e7e, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 98 | `0x436b72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x436b72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e7e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x436b79` | **FLOAT_SUB** | `(unique, 0x1000023b, 4)` | `(unique, 0x10000237, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 101 | `0x436b87` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 102 | `0x436b87` | **FLOAT_MULT** | `(unique, 0x10000253, 4)` | `(unique, 0x1000023b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x436b89` | **FLOAT_ADD** | `(unique, 0x10000257, 4)` | `(unique, 0x10000253, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point addition |
| | | | | | |
| 104 | `0x436b91` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 105 | `0x436b91` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x436b91` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x436b91` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000257, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x436b91` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x436b91` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x1000023b, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x436b91` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x436b96` | **INT_ADD** | `(unique, 0x10000e82, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 112 | `0x436b96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x436b96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e82, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x436b9d` | **INT_ADD** | `(unique, 0x10000e86, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 115 | `0x436b9d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x436b9d` | **FLOAT_MULT** | `(unique, 0x1000026b, 4)` | `(stack, 0xffffffffffffff2c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 117 | `0x436b9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e86, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x436ba0` | **FLOAT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x1000026b, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point addition |
| | | | | | |
| 119 | `0x436ba4` | **BRANCH** | `` | `(ram, 0x436be5, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x436ba6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 121 | `0x436ba6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x436ba6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x436ba6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x436ba6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x436ba6` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x17200, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x436ba6` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x436baf` | **FLOAT_ADD** | `(unique, 0x1000029b, 4)` | `(stack, 0xffffffffffffff2c, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 128 | `0x436bb3` | **INT_ADD** | `(unique, 0x10000e72, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 129 | `0x436bb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x436bb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e72, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x436bba` | **FLOAT_SUB** | `(unique, 0x1000029f, 4)` | `(unique, 0x1000029b, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 132 | `0x436bc8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 133 | `0x436bc8` | **FLOAT_MULT** | `(unique, 0x100002b7, 4)` | `(unique, 0x1000029f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x436bca` | **FLOAT_SUB** | `(unique, 0x100002bb, 4)` | `(stack, 0xffffffffffffff20, 4), (unique, 0x100002b7, 4)` | Floating-point subtraction |
| | | | | | |
| 135 | `0x436bd2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 136 | `0x436bd2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x436bd2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x436bd2` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x100002bb, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x436bd2` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x436bd2` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x1000029f, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x436bd2` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x436bd7` | **INT_ADD** | `(unique, 0x10000e76, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 143 | `0x436bd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x436bd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e76, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x436bde` | **INT_ADD** | `(unique, 0x10000e7a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 146 | `0x436bde` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x436bde` | **FLOAT_MULT** | `(unique, 0x1000027b, 4)` | `(stack, 0xffffffffffffff2c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 148 | `0x436bde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e7a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x436be1` | **FLOAT_SUB** | `(unique, 0x10000277, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x1000027b, 4)` | Floating-point subtraction |
| | | | | | |
| 150 | `0x436be5` | **MULTIEQUAL** | `(unique, 0x10000273, 4)` | `(unique, 0x1000026f, 4), (unique, 0x10000277, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x436be5` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x436be5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x436be5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x436be5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x436be5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x436bf0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 157 | `0x436bf0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x436bf0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x436bf0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x436bf0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000273, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x436bf0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x436bf0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x436bf5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| | | | | | |
| 164 | `0x436bf9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| | | | | | |
| 165 | `0x436bfd` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x436c05` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (register, 0x0, ...` | Direct function call |
| 167 | `0x436c05` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13df, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x436c05` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13df, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x436c05` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x13df, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x436c05` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x13df, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x436c05` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x13df, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x436c05` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x13df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x436c0f` | **CALL** | `(unique, 0x10000e8a, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 174 | `0x436c0f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x436c0f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x436c0f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x436c0f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x436c0f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x436c0f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x436c0f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000e8a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x436c14` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41400000, 4)` | P-code operation |
| 182 | `0x436c14` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 183 | `0x436c1a` | **INT_ADD** | `(unique, 0x10000e94, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 184 | `0x436c1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x436c1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x436c1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 187 | `0x436c1f` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| 188 | `0x436c1f` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 189 | `0x436c25` | **INT_ADD** | `(unique, 0x10000e98, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 190 | `0x436c25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x436c28` | **CBRANCH** | `` | `(ram, 0x436ca2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x436c2a` | **INT_ADD** | `(unique, 0x10000ea0, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 193 | `0x436c2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ea0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x436c2d` | **INT_ADD** | `(unique, 0x10000ea4, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 195 | `0x436c2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ea4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x436c32` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 197 | `0x436c37` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 198 | `0x436c3a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 199 | `0x436c3d` | **INT_ADD** | `(unique, 0x10000ea8, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 200 | `0x436c3d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x436c3d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 202 | `0x436c3d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x436c3d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x436c3d` | **MULTIEQUAL** | `(unique, 0x10000b4d, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x436c3d` | **MULTIEQUAL** | `(unique, 0x10000b51, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x436c3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ea8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x436c40` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0xffffffffffffff24, 4)` | P-code operation |
| 208 | `0x436c40` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 209 | `0x436c44` | **INT_ADD** | `(unique, 0x10000eac, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 210 | `0x436c44` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x436c44` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 212 | `0x436c44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x436c47` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0xffffffffffffff24, 4)` | P-code operation |
| 214 | `0x436c47` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 215 | `0x436c4b` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 216 | `0x436c4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b4d, 4)` | Load value from memory address |
| 217 | `0x436c4d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 218 | `0x436c4f` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0xffffffffffffff20, 4)` | P-code operation |
| 219 | `0x436c4f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 220 | `0x436c53` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b51, 4)` | Load value from memory address |
| 221 | `0x436c53` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 222 | `0x436c55` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0xffffffffffffff20, 4)` | P-code operation |
| 223 | `0x436c55` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 224 | `0x436c59` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 225 | `0x436c5b` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 226 | `0x436c5d` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 227 | `0x436c5f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 228 | `0x436c68` | **CBRANCH** | `` | `(ram, 0x436d1a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x436c6e` | **INT_ADD** | `(unique, 0x10000eb0, 4)` | `(stack, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 230 | `0x436c6e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 231 | `0x436c6e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000eb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x436c74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 233 | `0x436c76` | **CBRANCH** | `` | `(ram, 0x436d1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x436c7c` | **INT_ADD** | `(unique, 0x10000eb4, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 235 | `0x436c7c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x436c7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x436c7f` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| | | | | | |
| 238 | `0x436c81` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 239 | `0x436c85` | **INT_SUB** | `(register, 0x0, 1)` | `(const, 0x8, 1), (register, 0x200, 1)` | Integer subtraction |
| | | | | | |
| 240 | `0x436c88` | **INT_ADD** | `(unique, 0x10000eb8, 4)` | `(stack, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 241 | `0x436c88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 242 | `0x436c88` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x436c88` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x436c88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000eb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x436c94` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfa, 4)` | Integer addition |
| | | | | | |
| 246 | `0x436c9a` | **INT_ADD** | `(unique, 0x10000ebc, 4)` | `(stack, 0x4, 4), (const, 0x3bc, 4)` | Integer addition |
| 247 | `0x436c9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 248 | `0x436c9a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14f4, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x436c9a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14f4, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x436c9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ebc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x436ca0` | **BRANCH** | `` | `(ram, 0x436d1a, 1)` | Unconditional jump to target address |
| | | | | | |
| 252 | `0x436ca2` | **INT_ADD** | `(unique, 0x10000e9c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 253 | `0x436ca2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x436ca7` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 255 | `0x436caa` | **BRANCH** | `` | `(ram, 0x436c3d, 1)` | Unconditional jump to target address |
| | | | | | |
| 256 | `0x436cb0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 257 | `0x436cb0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x173e, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x436cb0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x173e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x436cb0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x173e, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x436cb0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x173e, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x436cb0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x173e, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x436cb0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0xa900, 4), (const, 0x173e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x436cb5` | **INT_ADD** | `(unique, 0x10000e3a, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 264 | `0x436cb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x436cb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e3a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x436cba` | **INT_ADD** | `(unique, 0x10000e3e, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 267 | `0x436cba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x436cba` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 269 | `0x436cba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e3e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x436cc7` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x80, 4)` | Integer subtraction |
| | | | | | |
| 271 | `0x436cd1` | **INT2FLOAT** | `(unique, 0x1000031d, 4)` | `(unique, 0x10000e42, 4)` | P-code operation |
| 272 | `0x436cd1` | **CAST** | `(unique, 0x10000e42, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x436cd5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 274 | `0x436cd5` | **FLOAT_MULT** | `(unique, 0x10000309, 4)` | `(unique, 0x1000031d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 275 | `0x436cd7` | **FLOAT_MULT** | `(unique, 0x1000030d, 4)` | `(unique, 0x10000309, 4), (const, 0x3bcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 276 | `0x436cdd` | **FLOAT_ADD** | `(unique, 0x10000311, 4)` | `(unique, 0x1000030d, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point addition |
| | | | | | |
| 277 | `0x436ce5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 278 | `0x436ce5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x178f, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x436ce5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x178f, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x436ce5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000311, 4), (const, 0x178f, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x436ce5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x178f, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x436ce5` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x178f, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x436ce5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x178f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x436cea` | **INT_ADD** | `(unique, 0x10000e46, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 285 | `0x436cea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x436cea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e46, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x436cef` | **INT_ADD** | `(unique, 0x10000e4a, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 288 | `0x436cef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x436cef` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 290 | `0x436cef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e4a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x436cfb` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer subtraction |
| | | | | | |
| 292 | `0x436d05` | **INT2FLOAT** | `(unique, 0x10000341, 4)` | `(unique, 0x10000e4e, 4)` | P-code operation |
| 293 | `0x436d05` | **CAST** | `(unique, 0x10000e4e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x436d09` | **INT_ADD** | `(unique, 0x10000e52, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 295 | `0x436d09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x436d09` | **FLOAT_MULT** | `(unique, 0x1000032d, 4)` | `(unique, 0x10000341, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 297 | `0x436d09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e52, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x436d0c` | **FLOAT_MULT** | `(unique, 0x10000331, 4)` | `(unique, 0x1000032d, 4), (const, 0x3bcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 299 | `0x436d12` | **FLOAT_ADD** | `(unique, 0x10000335, 4)` | `(unique, 0x10000331, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point addition |
| | | | | | |
| 300 | `0x436d1a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x436d1a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x436d1a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x436d1a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x436d1a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x436d1a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 306 | `0x436d1e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 307 | `0x436d29` | **CBRANCH** | `` | `(ram, 0x436d63, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x436d2d` | **CALL** | `(unique, 0x10000ec0, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 309 | `0x436d2d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x152f, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x436d2d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x152f, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x436d2d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x152f, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x436d2d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x152f, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x436d2d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x152f, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x436d2d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x152f, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x436d2d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ec0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x436d36` | **FLOAT_MULT** | `(unique, 0x10000359, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xbca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 317 | `0x436d42` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 318 | `0x436d42` | **FLOAT_MULT** | `(unique, 0x1000035d, 4)` | `(unique, 0x10000359, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 319 | `0x436d44` | **FLOAT_ADD** | `(unique, 0x10000361, 4)` | `(unique, 0x1000035d, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point addition |
| | | | | | |
| 320 | `0x436d4c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 321 | `0x436d4c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x155d, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x436d4c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x155d, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x436d4c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000361, 4), (const, 0x155d, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x436d4c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x155d, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x436d4c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x155d, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x436d4c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x155d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x436d58` | **INT_ADD** | `(unique, 0x10000ec4, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 328 | `0x436d58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x436d58` | **FLOAT_MULT** | `(unique, 0x1000037d, 4)` | `(unique, 0x10000359, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 330 | `0x436d58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ec4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x436d5b` | **FLOAT_ADD** | `(unique, 0x10000381, 4)` | `(unique, 0x1000037d, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point addition |
| | | | | | |
| 332 | `0x436d63` | **INT_ADD** | `(unique, 0x10000ec8, 4)` | `(stack, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 333 | `0x436d63` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 334 | `0x436d63` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 335 | `0x436d63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 336 | `0x436d63` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x436d63` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x436d63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x436d63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x10000381, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x436d63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x436d63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x436d63` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ec8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x436d69` | **CBRANCH** | `` | `(ram, 0x436dca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x436d6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 345 | `0x436d6f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x159d, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x436d6f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x159d, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x436d6f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x159d, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x436d6f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x159d, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x436d6f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x159d, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x436d6f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x159d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 351 | `0x436d74` | **INT_ADD** | `(unique, 0x10000ecc, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 352 | `0x436d74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x436d74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ecc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x436d77` | **INT_ADD** | `(unique, 0x10000ed0, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 355 | `0x436d77` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x436d77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ed0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x436d82` | **FLOAT_MULT** | `(unique, 0x100003d1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 358 | `0x436d86` | **FLOAT_MULT** | `(unique, 0x100003ad, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 359 | `0x436d88` | **FLOAT_ADD** | `(unique, 0x100003b1, 4)` | `(unique, 0x100003ad, 4), (unique, 0x100003d1, 4)` | Floating-point addition |
| | | | | | |
| 360 | `0x436d8a` | **FLOAT_SQRT** | `(unique, 0x100003b9, 4)` | `(unique, 0x100003b1, 4)` | Floating-point square root |
| | | | | | |
| 361 | `0x436d98` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3ecccccd, 4), (unique, 0x100003b9, 4)` | Floating-point less-than |
| | | | | | |
| 362 | `0x436d9b` | **CBRANCH** | `` | `(ram, 0x436dca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x436da1` | **CALL** | `` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 364 | `0x436da1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x436da1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x436da1` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x436da1` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x436da1` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x436da1` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 370 | `0x436dab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d2a10, 8)` | Direct function call |
| 371 | `0x436dab` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x436dab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x436dab` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x436dab` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x436dab` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x436dab` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x436db0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 378 | `0x436db2` | **CBRANCH** | `` | `(ram, 0x436dca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 379 | `0x436dc5` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x26, 4), (const, 0x0, 4), (c...` | Direct function call |
| 380 | `0x436dc5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x165a, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x436dc5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x165a, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x436dc5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x165a, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x436dc5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x165a, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x436dc5` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x165a, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x436dc5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x165a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 386 | `0x436dca` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x436dca` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x436dca` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x436dca` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x436dca` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x436dca` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 392 | `0x436df8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, ...` | Direct function call |
| 393 | `0x436df8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1687, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x436df8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1687, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x436df8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1687, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x436df8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1687, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x436df8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1687, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x436df8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1687, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 399 | `0x436e02` | **CALL** | `` | `(ram, 0x433280, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 400 | `0x436e02` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x436e02` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x436e02` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x436e02` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x436e02` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x436e02` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 406 | `0x436e14` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 407 | `0x436e14` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 408 | `0x436e14` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x436e15` | **INT_ADD** | `(unique, 0x10000ddc, 4)` | `(stack, 0x4, 4), (const, 0x41c, 4)` | Integer addition |
| 410 | `0x436e15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 411 | `0x436e15` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ddc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x436e1b` | **INT_ADD** | `(unique, 0x10000de0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 413 | `0x436e1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x436e1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000de0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x436e1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 416 | `0x436e20` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 417 | `0x436e23` | **CBRANCH** | `` | `(ram, 0x436e28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x436e25` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 419 | `0x436e28` | **INT_ADD** | `(unique, 0x10000de4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 420 | `0x436e28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x436e28` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x436e28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000de4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x436e2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 424 | `0x436e2d` | **CBRANCH** | `` | `(ram, 0x436e34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 425 | `0x436e2f` | **INT_ADD** | `(unique, 0x10000dec, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 426 | `0x436e2f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000dec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x436e32` | **BRANCH** | `` | `(ram, 0x436e37, 1)` | Unconditional jump to target address |
| | | | | | |
| 428 | `0x436e34` | **INT_ADD** | `(unique, 0x10000de8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 429 | `0x436e34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000de8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x436e37` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 431 | `0x436e3e` | **INT_ADD** | `(unique, 0x10000df0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 432 | `0x436e3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 433 | `0x436e3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000df0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x436e41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 435 | `0x436e60` | **CALL** | `` | `(ram, 0x433280, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 436 | `0x436e60` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x436e60` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 438 | `0x436e72` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 439 | `0x436e72` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 440 | `0x436e72` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x436e73` | **INT_ADD** | `(unique, 0x10000c98, 4)` | `(stack, 0x4, 4), (const, 0x41c, 4)` | Integer addition |
| 442 | `0x436e73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 443 | `0x436e73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x436e79` | **INT_ADD** | `(unique, 0x10000c9c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 445 | `0x436e79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x436e79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x436e7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 448 | `0x436e7e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 449 | `0x436e81` | **CBRANCH** | `` | `(ram, 0x436e86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x436e83` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 451 | `0x436e86` | **INT_ADD** | `(unique, 0x10000ca0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 452 | `0x436e86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 453 | `0x436e86` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x436e86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ca0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x436e89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 456 | `0x436e8b` | **CBRANCH** | `` | `(ram, 0x436e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x436e8d` | **INT_ADD** | `(unique, 0x10000ca8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 458 | `0x436e8d` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000ca8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x436e90` | **BRANCH** | `` | `(ram, 0x436e95, 1)` | Unconditional jump to target address |
| | | | | | |
| 460 | `0x436e92` | **INT_ADD** | `(unique, 0x10000ca4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 461 | `0x436e92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ca4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x436e95` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 463 | `0x436eaa` | **INT_ADD** | `(unique, 0x10000cac, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 464 | `0x436eaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 465 | `0x436eaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x436ead` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 467 | `0x436ebe` | **CALL** | `` | `(ram, 0x433280, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 468 | `0x436ebe` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x436ebe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 470 | `0x436ec3` | **INT_ADD** | `(unique, 0x10000cb0, 4)` | `(stack, 0x4, 4), (const, 0x41c, 4)` | Integer addition |
| 471 | `0x436ec3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 472 | `0x436ec3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x436ec9` | **INT_ADD** | `(unique, 0x10000cb4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 474 | `0x436ec9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 475 | `0x436ec9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x436ecf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 477 | `0x436ed1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 478 | `0x436ed4` | **CBRANCH** | `` | `(ram, 0x436ed9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x436ed6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 480 | `0x436ed9` | **INT_ADD** | `(unique, 0x10000cb8, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 481 | `0x436ed9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 482 | `0x436ed9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x436ed9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x436edc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 485 | `0x436ede` | **CBRANCH** | `` | `(ram, 0x436ee5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 486 | `0x436ee0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 487 | `0x436ee3` | **BRANCH** | `` | `(ram, 0x436ee8, 1)` | Unconditional jump to target address |
| | | | | | |
| 488 | `0x436ee5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 489 | `0x436ee8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 490 | `0x436eea` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 491 | `0x436ef2` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (register, 0x0, ...` | Direct function call |
| 492 | `0x436ef2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x436ef2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 494 | `0x436efc` | **CALL** | `(unique, 0x10000cbc, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 495 | `0x436efc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x436efc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x436efc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000cbc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x436f01` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 499 | `0x436f05` | **INT_ADD** | `(unique, 0x10000cc6, 4)` | `(stack, 0x4, 4), (const, 0x3de, 4)` | Integer addition |
| 500 | `0x436f05` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 501 | `0x436f05` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cc6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x436f10` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000b97, 4)` | P-code operation |
| 503 | `0x436f10` | **INT_ZEXT** | `(unique, 0x10000b97, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 504 | `0x436f14` | **INT2FLOAT** | `(unique, 0xa900, 4)` | `(unique, 0x10000b9b, 4)` | P-code operation |
| 505 | `0x436f14` | **INT_ZEXT** | `(unique, 0x10000b9b, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 506 | `0x436f18` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| 507 | `0x436f18` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 508 | `0x436f20` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 509 | `0x436f27` | **CBRANCH** | `` | `(ram, 0x437b18, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x436f2d` | **INT_ADD** | `(unique, 0x10000cca, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 511 | `0x436f2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 512 | `0x436f2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x436f30` | **INT_ADD** | `(unique, 0x10000cce, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 514 | `0x436f30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 515 | `0x436f30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x436f35` | **FLOAT_MULT** | `(unique, 0x10000571, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 517 | `0x436f39` | **FLOAT_MULT** | `(unique, 0x100004b9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 518 | `0x436f3b` | **FLOAT_ADD** | `(unique, 0x100004bd, 4)` | `(unique, 0x100004b9, 4), (unique, 0x10000571, 4)` | Floating-point addition |
| | | | | | |
| 519 | `0x436f3d` | **FLOAT_SQRT** | `(unique, 0x100004c5, 4)` | `(unique, 0x100004bd, 4)` | Floating-point square root |
| | | | | | |
| 520 | `0x436f43` | **FLOAT_MULT** | `(unique, 0x100004d5, 4)` | `(unique, 0x100004c5, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 521 | `0x436f49` | **INT_ADD** | `(unique, 0x10000cd2, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 522 | `0x436f49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 523 | `0x436f49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cd2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x436f4c` | **INT_ADD** | `(unique, 0x10000cd6, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 525 | `0x436f4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x436f4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cd6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x436f51` | **FLOAT_MULT** | `(unique, 0x100005c5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 528 | `0x436f55` | **FLOAT_MULT** | `(unique, 0x1000059d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 529 | `0x436f57` | **FLOAT_ADD** | `(unique, 0x100005a1, 4)` | `(unique, 0x1000059d, 4), (unique, 0x100005c5, 4)` | Floating-point addition |
| | | | | | |
| 530 | `0x436f59` | **FLOAT_SQRT** | `(unique, 0x100005a9, 4)` | `(unique, 0x100005a1, 4)` | Floating-point square root |
| | | | | | |
| 531 | `0x436f5f` | **FLOAT_MULT** | `(unique, 0x100005b9, 4)` | `(unique, 0x100005a9, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 532 | `0x436f6d` | **FLOAT_SUB** | `(unique, 0x10000551, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 533 | `0x436f71` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000551, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 534 | `0x436f7c` | **CBRANCH** | `` | `(ram, 0x436f86, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 535 | `0x436f7e` | **FLOAT_MULT** | `(unique, 0x10000561, 4)` | `(unique, 0x10000551, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 536 | `0x436f84` | **BRANCH** | `` | `(ram, 0x436f88, 1)` | Unconditional jump to target address |
| | | | | | |
| 537 | `0x436f86` | **FLOAT_ADD** | `(unique, 0x1000054d, 4)` | `(unique, 0x10000551, 4), (unique, 0x10000551, 4)` | Floating-point addition |
| | | | | | |
| 538 | `0x436f88` | **FLOAT_ADD** | `(unique, 0x100004fd, 4)` | `(unique, 0x10000549, 4), (unique, 0x100004d5, 4)` | Floating-point addition |
| 539 | `0x436f88` | **MULTIEQUAL** | `(unique, 0x10000549, 4)` | `(unique, 0x10000561, 4), (unique, 0x1000054d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 540 | `0x436f8a` | **FLOAT_SUB** | `(unique, 0x10000505, 4)` | `(unique, 0x100004fd, 4), (unique, 0x100005b9, 4)` | Floating-point subtraction |
| | | | | | |
| 541 | `0x436f8e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000505, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 542 | `0x436f99` | **CBRANCH** | `` | `(ram, 0x436fcc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 543 | `0x436f9b` | **FLOAT_MULT** | `(unique, 0x1000050d, 4)` | `(unique, 0x10000505, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 544 | `0x436fa1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 545 | `0x436fa1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x436fa1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 547 | `0x436fad` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000050d, 4)` | Floating-point less-than |
| | | | | | |
| 548 | `0x436fb4` | **CBRANCH** | `` | `(ram, 0x436fbe, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 549 | `0x436fb8` | **COPY** | `(unique, 0x1000051d, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 550 | `0x436fbe` | **MULTIEQUAL** | `(unique, 0x10000519, 4)` | `(unique, 0x1000050d, 4), (unique, 0x1000051d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 551 | `0x436fbf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000519, 4)` | Store value to memory address |
| 552 | `0x436fbf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x436fbf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 554 | `0x436fcb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 555 | `0x436fcb` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 556 | `0x436fcb` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 557 | `0x436fcc` | **FLOAT_MULT** | `(unique, 0x10000509, 4)` | `(unique, 0x10000505, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 558 | `0x436fd8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000509, 4)` | Floating-point less-than |
| | | | | | |
| 559 | `0x436fdf` | **CBRANCH** | `` | `(ram, 0x436fe9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 560 | `0x436fe3` | **COPY** | `(unique, 0x10000535, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 561 | `0x436fe9` | **MULTIEQUAL** | `(unique, 0x10000531, 4)` | `(unique, 0x10000509, 4), (unique, 0x10000535, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 562 | `0x436fea` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000531, 4)` | Store value to memory address |
| 563 | `0x436fea` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x436fea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 565 | `0x436fee` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| 566 | `0x436fee` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x436fee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 568 | `0x436ffc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 569 | `0x436ffc` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 570 | `0x436ffc` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 571 | `0x436ffd` | **INT_ADD** | `(unique, 0x10000cda, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 572 | `0x436ffd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x436ffd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cda, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x437000` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 575 | `0x437002` | **CBRANCH** | `` | `(ram, 0x437009, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 576 | `0x437004` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 577 | `0x437007` | **BRANCH** | `` | `(ram, 0x43700c, 1)` | Unconditional jump to target address |
| | | | | | |
| 578 | `0x437009` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 579 | `0x43700c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 580 | `0x43700d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 581 | `0x437014` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 582 | `0x437014` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x437014` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x437014` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x437014` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x437014` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x437014` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x437014` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x437014` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x437014` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x437014` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x437014` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x437014` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x437014` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x437014` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 596 | `0x43701d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 597 | `0x437025` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (register, 0x0, 4)` | Direct function call |
| 598 | `0x437025` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x437025` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x437025` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x437025` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x437025` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x437025` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x437025` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x437025` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x437025` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x437025` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x437025` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x437025` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x437025` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x437025` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 612 | `0x43702f` | **CALL** | `(unique, 0x10000cde, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 613 | `0x43702f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x43702f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x43702f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x43702f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x43702f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x43702f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x43702f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x43702f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x43702f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x43702f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x43702f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x43702f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x43702f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x43702f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x43702f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000cde, 10)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x437034` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| 629 | `0x437034` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 630 | `0x43703f` | **CBRANCH** | `` | `(ram, 0x43707d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 631 | `0x437057` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 632 | `0x437057` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x437057` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 634 | `0x437065` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 635 | `0x437065` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x437065` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 637 | `0x43706c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x3f800000, 4)` | Store value to memory address |
| 638 | `0x43706c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x43706c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 640 | `0x437072` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 1)` | Store value to memory address |
| 641 | `0x437072` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x437072` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 643 | `0x43707c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 644 | `0x43707c` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 645 | `0x43707c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 646 | `0x43707d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 647 | `0x437084` | **CALL** | `` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 648 | `0x437084` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x437084` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x437084` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x437084` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x437084` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x437084` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x437084` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x437084` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x437084` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x437084` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x437084` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x437084` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x437084` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x437084` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 662 | `0x43708d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 663 | `0x43708d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x43708d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x43708d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x43708d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)