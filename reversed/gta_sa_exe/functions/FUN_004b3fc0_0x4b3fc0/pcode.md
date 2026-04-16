_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004b3fc0`

> **Function:** `FUN_004b3fc0` | **Entry:** `0x4b3fc0` | **Total ops:** 1161

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_00600f30` | `0x600f30` | — | [method.md](../FUN_00600f30_0x600f30/method.md) | No |
| `FUN_00600f70` | `0x600f70` | — | [method.md](../FUN_00600f70_0x600f70/method.md) | No |
| `FUN_00559af0` | `0x559af0` | — | [method.md](../FUN_00559af0_0x559af0/method.md) | No |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_006819d0` | `0x6819d0` | — | [method.md](../FUN_006819d0_0x6819d0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004d6a70` | `0x4d6a70` | — | [method.md](../FUN_004d6a70_0x4d6a70/method.md) | No |
| `FUN_004abdc0` | `0x4abdc0` | — | [method.md](../FUN_004abdc0_0x4abdc0/method.md) | No |
| `FUN_004abdf0` | `0x4abdf0` | — | [method.md](../FUN_004abdf0_0x4abdf0/method.md) | No |
| `FUN_004abda0` | `0x4abda0` | — | [method.md](../FUN_004abda0_0x4abda0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004b8ca0` | `0x4b8ca0` | — | [method.md](../FUN_004b8ca0_0x4b8ca0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_00405b96` | `0x405b96` | — | [method.md](../FUN_00405b96_0x405b96/method.md) | No |
| `FUN_0044e480` | `0x44e480` | — | [method.md](../FUN_0044e480_0x44e480/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| bool | bool | — |
| float | float | — |
| char | char | — |
| undefined4 | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b3fc8` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 1 | `0x4b3fc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4b3fc8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4b3fce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4b3fce` | **INT_AND** | `(unique, 0x100000b7, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x4b3fd6` | **CBRANCH** | `` | `(ram, 0x4b4023, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4b3fd8` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 7 | `0x4b3fd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x4b3fd8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4b3fde` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x4b3fe0` | **CBRANCH** | `` | `(ram, 0x4b4023, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4b3fe2` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 12 | `0x4b3fe2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x4b3fe2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4b3fe8` | **CALL** | `(unique, 0x100003e8, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 15 | `0x4b3fe8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4b3fe8` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4b3fe8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4b3fed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x4b3ff2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x4b3ff4` | **CBRANCH** | `` | `(ram, 0x4b4007, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4b3ff6` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 22 | `0x4b3ff6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x4b3ff6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4b3ff9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x4b3ffb` | **CBRANCH** | `` | `(ram, 0x4b4007, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4b3ffd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x4b4000` | **CBRANCH** | `` | `(ram, 0x4b4007, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x4b4002` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x4b4005` | **CBRANCH** | `` | `(ram, 0x4b400e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4b4007` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(unique, 0x100003f0, 4), (const, 0x22, 4)` | Integer addition |
| 31 | `0x4b4007` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x4b4007` | **CAST** | `(unique, 0x100003f0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 33 | `0x4b4007` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4b400c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x32, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 35 | `0x4b400c` | **CBRANCH** | `` | `(ram, 0x4b4012, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4b400e` | **INT_ADD** | `(unique, 0x100003f8, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 37 | `0x4b400e` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x4b400e` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 39 | `0x4b400e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 40 | `0x4b400e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4b400e` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4b400e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4b4012` | **INT_ADD** | `(unique, 0x100003fc, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 44 | `0x4b4012` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbf, 4)` | Store value to memory address |
| 45 | `0x4b4012` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4b4012` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x4b4012` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4b4012` | **MULTIEQUAL** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x4b4012` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4b4020` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 51 | `0x4b4020` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 52 | `0x4b4020` | **COPY** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x4b4023` | **INT_ADD** | `(unique, 0x10000400, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 54 | `0x4b4023` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x4b4023` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4b4026` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x4b4029` | **INT_ADD** | `(unique, 0x10000404, 4)` | `(stack, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 58 | `0x4b4029` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x4b4029` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4b4033` | **CBRANCH** | `` | `(ram, 0x4b404e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4b4035` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x4b4038` | **CBRANCH** | `` | `(ram, 0x4b404e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x4b403a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x4b403d` | **CBRANCH** | `` | `(ram, 0x4b404e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x4b403f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x4b4042` | **CBRANCH** | `` | `(ram, 0x4b404e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x4b4044` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x21, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x4b4047` | **COPY** | `(unique, 0x1000034f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x4b404c` | **CBRANCH** | `` | `(ram, 0x4b4053, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x4b404e` | **COPY** | `(unique, 0x1000034e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x4b4053` | **INT_ADD** | `(unique, 0x10000408, 4)` | `(stack, 0x4, 4), (const, 0x478, 4)` | Integer addition |
| 72 | `0x4b4053` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x4b4053` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 74 | `0x4b4053` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 75 | `0x4b4053` | **MULTIEQUAL** | `(unique, 0x1000034d, 1)` | `(unique, 0x1000034f, 1), (unique, 0x1000034e, 1)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4b4053` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x4b405a` | **CBRANCH** | `` | `(ram, 0x4b4061, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x4b405c` | **COPY** | `(unique, 0x1000034c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x4b4061` | **INT_ADD** | `(unique, 0x1000040c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 80 | `0x4b4061` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x4b4061` | **MULTIEQUAL** | `(unique, 0x1000034a, 1)` | `(unique, 0x1000034d, 1), (unique, 0x1000034c, 1)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x4b4061` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x4b406a` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x4b406c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x4b406e` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x4b407a` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x4b4082` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x4b4086` | **CBRANCH** | `` | `(ram, 0x4b4103, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x4b4088` | **INT_ADD** | `(unique, 0x10000410, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 90 | `0x4b4088` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x4b4088` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x4b408b` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 93 | `0x4b408e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x4b4091` | **CBRANCH** | `` | `(ram, 0x4b4103, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x4b4099` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f30, 8)` | Direct function call |
| 96 | `0x4b4099` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4b4099` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x4b40a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x4b40a2` | **CBRANCH** | `` | `(ram, 0x4b40b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x4b40ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 101 | `0x4b40ad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4b40ad` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x4b40b6` | **INT_ADD** | `(unique, 0x10000414, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 104 | `0x4b40b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x4b40b6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x4b40b6` | **MULTIEQUAL** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x4b40b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x4b40b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x4b40b9` | **INT_ADD** | `(unique, 0x10000418, 4)` | `(unique, 0x17200, 4), (const, 0x480, 4)` | Integer addition |
| 110 | `0x4b40b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x4b40b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000418, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x4b40bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x4b40c1` | **CBRANCH** | `` | `(ram, 0x4b4103, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x4b40c3` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 115 | `0x4b40c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x4b40c3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 117 | `0x4b40c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 118 | `0x4b40c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x4b40c7` | **CBRANCH** | `` | `(ram, 0x4b40d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x4b40c9` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x4b40d1` | **BRANCH** | `` | `(ram, 0x4b4103, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x4b40d5` | **CALL** | `(unique, 0x10000420, 10)` | `(ram, 0x559af0, 8), (const, 0x4, 4)` | Direct function call |
| 123 | `0x4b40d5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4b40d5` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4b40d5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000420, 10)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x4b40da` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 127 | `0x4b40da` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 128 | `0x4b40e3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 129 | `0x4b40e3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 130 | `0x4b40e9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 131 | `0x4b4103` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x0,...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x4b4103` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x4b4103` | **MULTIEQUAL** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4), (ram, 0xc170d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x4b4103` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x4b4103` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x4b4107` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x4b410e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x4b4116` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x4b411e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x4b4126` | **CALL** | `` | `(ram, 0x5e4280, 8), (unique, 0x7600, 4), (const, 0x5, 4),...` | Direct function call |
| 141 | `0x4b4126` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4b4126` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4b4126` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4b4126` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4b4126` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x4b4134` | **CALL** | `(unique, 0x1000042a, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 147 | `0x4b4134` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4b4134` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4b4134` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4b4134` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4b4134` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4b4134` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x4b413b` | **INT_ADD** | `(unique, 0x1000042e, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 154 | `0x4b413b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x4b413b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x4b413e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x4b4140` | **CBRANCH** | `` | `(ram, 0x4b4147, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x4b4142` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 159 | `0x4b4145` | **BRANCH** | `` | `(ram, 0x4b414a, 1)` | Unconditional jump to target address |
| | | | | | |
| 160 | `0x4b4147` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 161 | `0x4b414a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x4b414e` | **INT_ADD** | `(unique, 0x10000432, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 163 | `0x4b414e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x4b414e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point less-than-or-equal |
| 165 | `0x4b414e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x4b4156` | **CBRANCH** | `` | `(ram, 0x4b41aa, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x4b415a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 168 | `0x4b415a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4b415a` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4b415a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4b415a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4b415a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x4b415f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 174 | `0x4b4161` | **CBRANCH** | `` | `(ram, 0x4b41aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x4b4163` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 176 | `0x4b4165` | **CBRANCH** | `` | `(ram, 0x4b41aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x4b4167` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 178 | `0x4b416b` | **INT_ADD** | `(unique, 0x10000436, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 179 | `0x4b416b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x4b416b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 181 | `0x4b416b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4b416b` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4b416b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4b416b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4b416b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4b416b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000436, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x4b416e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcf, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 188 | `0x4b4173` | **CBRANCH** | `` | `(ram, 0x4b4183, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x4b4175` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 190 | `0x4b4179` | **INT_ADD** | `(unique, 0x1000043a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 191 | `0x4b4179` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x4b4179` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 193 | `0x4b4179` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4b4179` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4b4179` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4b4179` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4b4179` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4b4179` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x4b417c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcd, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x4b4181` | **CBRANCH** | `` | `(ram, 0x4b41aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x4b4183` | **INT_ADD** | `(unique, 0x10000486, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 202 | `0x4b4183` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x4b4183` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 204 | `0x4b4183` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 205 | `0x4b4183` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4b4183` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x4b4183` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4b4183` | **MULTIEQUAL** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x4b4183` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x4b4183` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x4b4183` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x4b4183` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000486, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x4b4187` | **INT_ADD** | `(unique, 0x1000048a, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 214 | `0x4b4187` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x4b4187` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x4b4190` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d6a70, 8), (unique, 0x17200, 4), (const, 0x800, 4)` | Direct function call |
| 217 | `0x4b4190` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4b4190` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4b4190` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4b4190` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4b4190` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x4b4198` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 223 | `0x4b419a` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 224 | `0x4b419a` | **INT_2COMP** | `(unique, 0x10000156, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 225 | `0x4b419c` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000156, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 226 | `0x4b419f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| | | | | | |
| 227 | `0x4b41a2` | **INT_ADD** | `(unique, 0x1000048e, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 228 | `0x4b41a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 229 | `0x4b41a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4b41a2` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4b41a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x4b41a5` | **BRANCH** | `` | `(ram, 0x4b42a7, 1)` | Unconditional jump to target address |
| | | | | | |
| 233 | `0x4b41aa` | **INT_ADD** | `(unique, 0x1000043e, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 234 | `0x4b41aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x4b41aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 236 | `0x4b41aa` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x4b41aa` | **MULTIEQUAL** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4), (ram, 0xc170d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x4b41aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x4b41aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x4b41aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x4b41aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x4b41ae` | **CBRANCH** | `` | `(ram, 0x4b42a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x4b41b8` | **COPY** | `(unique, 0x1000031c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x4b41ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 245 | `0x4b41bc` | **CBRANCH** | `` | `(ram, 0x4b41e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x4b41be` | **INT_ADD** | `(unique, 0x10000442, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10, 4)` | Integer addition |
| 247 | `0x4b41be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x4b41be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 249 | `0x4b41be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000442, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x4b41c2` | **CBRANCH** | `` | `(ram, 0x4b41e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x4b41c4` | **INT_ADD** | `(unique, 0x10000446, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 252 | `0x4b41c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x4b41c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000446, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x4b41c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 255 | `0x4b41d3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 256 | `0x4b41d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4b41d3` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4b41d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4b41d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4b41d3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x4b41d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 262 | `0x4b41da` | **CBRANCH** | `` | `(ram, 0x4b41f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x4b41dc` | **COPY** | `(unique, 0x1000031d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x4b41de` | **BRANCH** | `` | `(ram, 0x4b41f9, 1)` | Unconditional jump to target address |
| | | | | | |
| 265 | `0x4b41ea` | **CBRANCH** | `` | `(ram, 0x4b41f9, 1), (unique, 0x1000034a, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x4b41ee` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 267 | `0x4b41ee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4b41ee` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4b41ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4b41ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4b41ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x4b41f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 273 | `0x4b41f5` | **CBRANCH** | `` | `(ram, 0x4b41f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x4b41f7` | **COPY** | `(unique, 0x1000031b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x4b41f9` | **INT_ADD** | `(unique, 0x1000044a, 4)` | `(stack, 0x4, 4), (const, 0x478, 4)` | Integer addition |
| 276 | `0x4b41f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 277 | `0x4b41f9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 278 | `0x4b41f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 279 | `0x4b41f9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x4b41f9` | **MULTIEQUAL** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4), (ram, 0xc170d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x4b41f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x4b41f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x4b41f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x4b41f9` | **MULTIEQUAL** | `(unique, 0x10000319, 1)` | `(register, 0x206, 1), (unique, 0x1000031d, 1), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x4b41f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x4b4200` | **CBRANCH** | `` | `(ram, 0x4b4231, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x4b4202` | **INT_ADD** | `(unique, 0x1000044e, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 288 | `0x4b4202` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 289 | `0x4b4202` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 290 | `0x4b4202` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 291 | `0x4b4202` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x4b420c` | **CBRANCH** | `` | `(ram, 0x4b4231, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x4b420e` | **INT_ADD** | `(unique, 0x10000452, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 294 | `0x4b420e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 295 | `0x4b420e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000452, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x4b4214` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 297 | `0x4b4216` | **CBRANCH** | `` | `(ram, 0x4b4231, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x4b421a` | **CBRANCH** | `` | `(ram, 0x4b4231, 1), (unique, 0x10000319, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x4b421c` | **INT_ADD** | `(unique, 0x10000456, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 300 | `0x4b421c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x4b421c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000456, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x4b421f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 303 | `0x4b4221` | **CBRANCH** | `` | `(ram, 0x4b4231, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x4b4223` | **INT_ADD** | `(unique, 0x10000482, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 305 | `0x4b4223` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x4b4223` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 307 | `0x4b4223` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 308 | `0x4b4223` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4b4223` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4b4223` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x4b4227` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x4b422f` | **BRANCH** | `` | `(ram, 0x4b42ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 313 | `0x4b4231` | **INT_ADD** | `(unique, 0x1000045a, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 314 | `0x4b4231` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x4b4231` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x4b4237` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x8, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 317 | `0x4b4237` | **CBRANCH** | `` | `(ram, 0x4b4262, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x4b4239` | **INT_ADD** | `(unique, 0x1000045e, 4)` | `(stack, 0x4, 4), (const, 0x540, 4)` | Integer addition |
| 319 | `0x4b4239` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 320 | `0x4b4239` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x4b423f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41700000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 322 | `0x4b4248` | **CBRANCH** | `` | `(ram, 0x4b4262, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x4b424e` | **INT_ADD** | `(unique, 0x1000047a, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 324 | `0x4b424e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x4b424e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x4b4251` | **FLOAT_MULT** | `(unique, 0x1000017f, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 327 | `0x4b4257` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 328 | `0x4b4259` | **INT_ADD** | `(unique, 0x1000047e, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 329 | `0x4b4259` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 330 | `0x4b4259` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4b4259` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4b4259` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x4b4260` | **BRANCH** | `` | `(ram, 0x4b42ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 334 | `0x4b4262` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| | | | | | |
| 335 | `0x4b4265` | **CBRANCH** | `` | `(ram, 0x4b427f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x4b4267` | **INT_ADD** | `(unique, 0x10000462, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 337 | `0x4b4267` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x4b4267` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000462, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x4b426a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 340 | `0x4b426c` | **CBRANCH** | `` | `(ram, 0x4b427f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x4b426e` | **INT_ADD** | `(unique, 0x10000466, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 342 | `0x4b426e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x4b426e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000466, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x4b4271` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 345 | `0x4b4274` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 346 | `0x4b4277` | **CBRANCH** | `` | `(ram, 0x4b427f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x4b4279` | **INT_ADD** | `(unique, 0x10000476, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 348 | `0x4b4279` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x4b4279` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 350 | `0x4b4279` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 351 | `0x4b4279` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4b4279` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4b4279` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000476, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x4b427d` | **BRANCH** | `` | `(ram, 0x4b42ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 355 | `0x4b427f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 356 | `0x4b4281` | **CBRANCH** | `` | `(ram, 0x4b42a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x4b4283` | **INT_ADD** | `(unique, 0x1000046a, 4)` | `(register, 0x14, 4), (const, 0x25, 4)` | Integer addition |
| 358 | `0x4b4283` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x4b4283` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 360 | `0x4b4283` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x4b4287` | **CBRANCH** | `` | `(ram, 0x4b42a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x4b428d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 363 | `0x4b428d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4b428d` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4b428d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4b428d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4b428d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x4b4292` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 369 | `0x4b4294` | **CBRANCH** | `` | `(ram, 0x4b42a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x4b429a` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(stack, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 371 | `0x4b429a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 372 | `0x4b429a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x4b42a1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 374 | `0x4b42a1` | **CBRANCH** | `` | `(ram, 0x4b42a7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x4b42a3` | **INT_ADD** | `(unique, 0x10000472, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 376 | `0x4b42a3` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x4b42a3` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 378 | `0x4b42a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 379 | `0x4b42a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4b42a3` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4b42a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000472, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x4b42ab` | **INT_ADD** | `(unique, 0x10000492, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 383 | `0x4b42ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x4b42ab` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x4b42ab` | **MULTIEQUAL** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4), (ram, 0xc170d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x4b42ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x1000017f, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x4b42ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x4b42ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x4b42ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x4b42ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000492, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x4b42ae` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 392 | `0x4b42ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 393 | `0x4b42b1` | **COPY** | `(unique, 0x10000351, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x4b42b6` | **CBRANCH** | `` | `(ram, 0x4b42e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x4b42b8` | **INT_ADD** | `(unique, 0x10000496, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 396 | `0x4b42b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 397 | `0x4b42b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000496, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x4b42bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 399 | `0x4b42bd` | **CBRANCH** | `` | `(ram, 0x4b42d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x4b42bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 401 | `0x4b42c1` | **CBRANCH** | `` | `(ram, 0x4b42d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x4b42c5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4abdc0, 8)` | Direct function call |
| 403 | `0x4b42c5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4b42c5` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4b42c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4b42c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4b42c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x4b42ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 409 | `0x4b42cc` | **CBRANCH** | `` | `(ram, 0x4b42e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x4b42d0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4abdf0, 8)` | Direct function call |
| 411 | `0x4b42d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4b42d0` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4b42d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4b42d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4b42d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 416 | `0x4b42d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 417 | `0x4b42d7` | **CBRANCH** | `` | `(ram, 0x4b42e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x4b42d9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x4b42d9` | **MULTIEQUAL** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4), (ram, 0xc170d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x4b42d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x4b42d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x4b42d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x4b42d9` | **COPY** | `(unique, 0x10000352, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x4b42de` | **BRANCH** | `` | `(ram, 0x4b46f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 425 | `0x4b42e3` | **INT_ADD** | `(unique, 0x1000049a, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 426 | `0x4b42e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 427 | `0x4b42e3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x4b42e3` | **MULTIEQUAL** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4), (ram, 0xc170d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x4b42e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x4b42e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x4b42e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x4b42e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x4b42e6` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 434 | `0x4b42e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 435 | `0x4b42eb` | **INT_ADD** | `(unique, 0x1000049e, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 436 | `0x4b42eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 437 | `0x4b42eb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4b42eb` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4b42eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x4b42ee` | **CBRANCH** | `` | `(ram, 0x4b4366, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x4b42f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 442 | `0x4b42f2` | **CBRANCH** | `` | `(ram, 0x4b4338, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x4b42f4` | **INT_ADD** | `(unique, 0x100004a2, 4)` | `(register, 0x14, 4), (const, 0x24, 4)` | Integer addition |
| 444 | `0x4b42f4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 445 | `0x4b42f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x4b42f8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 447 | `0x4b42f8` | **CBRANCH** | `` | `(ram, 0x4b4338, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x4b42fa` | **INT_ADD** | `(unique, 0x100004a6, 4)` | `(register, 0x14, 4), (const, 0x25, 4)` | Integer addition |
| 449 | `0x4b42fa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x4b42fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x4b42fe` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Signed integer less-than (<) |
| 452 | `0x4b42fe` | **CBRANCH** | `` | `(ram, 0x4b4338, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 453 | `0x4b4302` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4abda0, 8)` | Direct function call |
| 454 | `0x4b4302` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4b4302` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4b4302` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x4b4302` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4b4302` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 459 | `0x4b4307` | **INT_ADD** | `(unique, 0x100004aa, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 460 | `0x4b4307` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 461 | `0x4b4307` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x4b4307` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4b4307` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x4b430a` | **INT_ADD** | `(unique, 0x100004ae, 4)` | `(register, 0x14, 4), (const, 0x25, 4)` | Integer addition |
| 465 | `0x4b430a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 466 | `0x4b430a` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 467 | `0x4b430a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x4b430e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xdb, 4)` | Integer addition |
| | | | | | |
| 469 | `0x4b4314` | **INT_ADD** | `(unique, 0x100004b2, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 470 | `0x4b4314` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 471 | `0x4b4314` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4b4314` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4b4314` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x4b4319` | **INT_ADD** | `(unique, 0x100004b6, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 475 | `0x4b4319` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4180000...` | Store value to memory address |
| 476 | `0x4b4319` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4b4319` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4b4319` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x4b4320` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4abdc0, 8)` | Direct function call |
| 480 | `0x4b4320` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4b4320` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4b4320` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4b4320` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4b4320` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 485 | `0x4b4325` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 486 | `0x4b4327` | **CBRANCH** | `` | `(ram, 0x4b46f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 487 | `0x4b432d` | **INT_OR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 488 | `0x4b4330` | **INT_ADD** | `(unique, 0x100004ba, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 489 | `0x4b4330` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 490 | `0x4b4330` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4b4330` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4b4330` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x4b4333` | **BRANCH** | `` | `(ram, 0x4b46f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 494 | `0x4b4340` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 495 | `0x4b4342` | **CBRANCH** | `` | `(ram, 0x4b4366, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x4b4344` | **INT_ADD** | `(unique, 0x100004be, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10, 4)` | Integer addition |
| 497 | `0x4b4344` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 498 | `0x4b4344` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 499 | `0x4b4344` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x4b4348` | **CBRANCH** | `` | `(ram, 0x4b4366, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x4b4350` | **INT_ADD** | `(unique, 0x100004c2, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 502 | `0x4b4350` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc170d0, 4)` | Store value to memory address |
| 503 | `0x4b4350` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4b4350` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4b4350` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x4b4353` | **INT_ADD** | `(unique, 0x100004c6, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 507 | `0x4b4353` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xdc, 4)` | Store value to memory address |
| 508 | `0x4b4353` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4b4353` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4b4353` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x4b435a` | **INT_ADD** | `(unique, 0x100004ca, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 512 | `0x4b435a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4180000...` | Store value to memory address |
| 513 | `0x4b435a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4b435a` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4b435a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x4b4361` | **BRANCH** | `` | `(ram, 0x4b46f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 517 | `0x4b4366` | **INT_ADD** | `(unique, 0x100004ce, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 518 | `0x4b4366` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 519 | `0x4b4366` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x4b436c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x16, 4)` | Signed integer less-than (<) |
| 521 | `0x4b436c` | **CBRANCH** | `` | `(ram, 0x4b4461, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 522 | `0x4b4375` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x21, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 523 | `0x4b4375` | **CBRANCH** | `` | `(ram, 0x4b4461, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 524 | `0x4b4381` | **CBRANCH** | `` | `(ram, 0x4b4392, 1), (unique, 0x1000034a, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 525 | `0x4b4385` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 526 | `0x4b4385` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4b4385` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4b4385` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4b4385` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4b4385` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 531 | `0x4b438a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 532 | `0x4b438c` | **CBRANCH** | `` | `(ram, 0x4b4461, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 533 | `0x4b4392` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x4b4392` | **MULTIEQUAL** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x4b4392` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x4b4392` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x4b4392` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 538 | `0x4b4394` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 539 | `0x4b4394` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x4b4394` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4b4394` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x4b4394` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x4b4394` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 544 | `0x4b4399` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 545 | `0x4b439b` | **CBRANCH** | `` | `(ram, 0x4b43a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 546 | `0x4b439f` | **CBRANCH** | `` | `(ram, 0x4b43c1, 1), (unique, 0x1000034a, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x4b43a6` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 548 | `0x4b43a6` | **CBRANCH** | `` | `(ram, 0x4b43c1, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 549 | `0x4b43a8` | **INT_ADD** | `(unique, 0x100004d2, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 550 | `0x4b43a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 551 | `0x4b43a8` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 552 | `0x4b43a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 553 | `0x4b43a8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x4b43b2` | **CBRANCH** | `` | `(ram, 0x4b43c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 555 | `0x4b43b4` | **INT_ADD** | `(unique, 0x100004d6, 4)` | `(stack, 0x4, 4), (const, 0x478, 4)` | Integer addition |
| 556 | `0x4b43b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 557 | `0x4b43b4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 558 | `0x4b43b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 559 | `0x4b43b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x4b43bb` | **CBRANCH** | `` | `(ram, 0x4b4461, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 561 | `0x4b43c1` | **INT_ADD** | `(unique, 0x1000059a, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 562 | `0x4b43c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 563 | `0x4b43c1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 564 | `0x4b43c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x4b43c5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 566 | `0x4b43ca` | **INT_ADD** | `(unique, 0x1000059e, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 567 | `0x4b43ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 568 | `0x4b43ca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x4b43ca` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x4b43ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x4b43d1` | **INT_ADD** | `(unique, 0x100005a2, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 572 | `0x4b43d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4100000...` | Store value to memory address |
| 573 | `0x4b43d1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x4b43d1` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x4b43d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x4b43d8` | **INT_ADD** | `(unique, 0x100005a6, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 577 | `0x4b43d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 578 | `0x4b43d8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x4b43d8` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x4b43d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x4b43db` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 582 | `0x4b43db` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4b43db` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x4b43db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x4b43db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x4b43db` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 587 | `0x4b43e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 588 | `0x4b43e2` | **CBRANCH** | `` | `(ram, 0x4b46f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 589 | `0x4b43ec` | **INT_ADD** | `(unique, 0x100005aa, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 590 | `0x4b43ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 591 | `0x4b43ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x4b43f7` | **INT_ADD** | `(unique, 0x100005ae, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 593 | `0x4b43f7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 594 | `0x4b43f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x4b43fa` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 596 | `0x4b43fa` | **CBRANCH** | `` | `(ram, 0x4b4455, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 597 | `0x4b43fc` | **INT_ADD** | `(unique, 0x100005b2, 4)` | `(stack, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 598 | `0x4b43fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 599 | `0x4b43fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x32, 4)` | Integer inequality comparison (!=) |
| 600 | `0x4b43fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x4b4403` | **CBRANCH** | `` | `(ram, 0x4b4455, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 602 | `0x4b4405` | **INT_ADD** | `(unique, 0x100005b6, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 603 | `0x4b4405` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 604 | `0x4b4405` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| 605 | `0x4b4405` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x4b4409` | **CBRANCH** | `` | `(ram, 0x4b4430, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 607 | `0x4b4423` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 608 | `0x4b4423` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4b4423` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x4b4423` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x4b4423` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x4b4423` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 613 | `0x4b4428` | **INT_ADD** | `(unique, 0x100005be, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 614 | `0x4b4428` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 615 | `0x4b4428` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x4b4428` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x4b4428` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x4b442b` | **BRANCH** | `` | `(ram, 0x4b46f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 619 | `0x4b4448` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 620 | `0x4b4448` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4b4448` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x4b4448` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x4b4448` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4b4448` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 625 | `0x4b444d` | **INT_ADD** | `(unique, 0x100005ba, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 626 | `0x4b444d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 627 | `0x4b444d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x4b444d` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x4b444d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x4b4450` | **BRANCH** | `` | `(ram, 0x4b46f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 631 | `0x4b4455` | **INT_ADD** | `(unique, 0x100005c2, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 632 | `0x4b4455` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbf, 4)` | Store value to memory address |
| 633 | `0x4b4455` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x4b4455` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x4b4455` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x4b4455` | **MULTIEQUAL** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4), (ram, 0xc170d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x4b4455` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x4b4455` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x4b4455` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x4b4455` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 641 | `0x4b445c` | **BRANCH** | `` | `(ram, 0x4b46f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 642 | `0x4b4461` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x4b4461` | **MULTIEQUAL** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4), (ram, 0xc170d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x4b4461` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x4b4461` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x4b4461` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 647 | `0x4b4463` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 648 | `0x4b4463` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x4b4463` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4b4463` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4b4463` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4b4463` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 653 | `0x4b4468` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 654 | `0x4b446a` | **CBRANCH** | `` | `(ram, 0x4b44af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 655 | `0x4b446c` | **INT_ADD** | `(unique, 0x100004da, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 656 | `0x4b446c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 657 | `0x4b446c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 658 | `0x4b4470` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x15, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 659 | `0x4b4470` | **CBRANCH** | `` | `(ram, 0x4b44af, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 660 | `0x4b4476` | **INT_ADD** | `(unique, 0x100004de, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 661 | `0x4b4476` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 662 | `0x4b4476` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 663 | `0x4b4481` | **INT_ADD** | `(unique, 0x100004e2, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 664 | `0x4b4481` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 665 | `0x4b4481` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x4b4484` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xb7cb84, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 667 | `0x4b4484` | **CBRANCH** | `` | `(ram, 0x4b4455, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 668 | `0x4b4486` | **INT_ADD** | `(unique, 0x100004e6, 4)` | `(stack, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 669 | `0x4b4486` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 670 | `0x4b4486` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 671 | `0x4b4486` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 672 | `0x4b448d` | **CBRANCH** | `` | `(ram, 0x4b4455, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 673 | `0x4b44a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 674 | `0x4b44a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4b44a7` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x4b44a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x4b44a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x4b44a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)