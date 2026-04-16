_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00623b10`

> **Function:** `FUN_00623b10` | **Entry:** `0x623b10` | **Total ops:** 731

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004cebc0` | `0x4cebc0` | — | [method.md](../FUN_004cebc0_0x4cebc0/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_004cebe0` | `0x4cebe0` | — | [method.md](../FUN_004cebe0_0x4cebe0/method.md) | No |
| `FUN_004cea80` | `0x4cea80` | — | [method.md](../FUN_004cea80_0x4cea80/method.md) | No |
| `FUN_00559af0` | `0x559af0` | — | [method.md](../FUN_00559af0_0x559af0/method.md) | No |
| `FUN_005dec00` | `0x5dec00` | — | [method.md](../FUN_005dec00_0x5dec00/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_004d3fd0` | `0x4d3fd0` | — | [method.md](../FUN_004d3fd0_0x4d3fd0/method.md) | No |
| `FUN_004d3a30` | `0x4d3a30` | — | [method.md](../FUN_004d3a30_0x4d3a30/method.md) | No |
| `thunk_FUN_004017fa` | `0x4d3940` | — | [method.md](../thunk_FUN_004017fa_0x4d3940/method.md) | No |
| `FUN_004d3fb0` | `0x4d3fb0` | — | [method.md](../FUN_004d3fb0_0x4d3fb0/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_0061c9b0` | `0x61c9b0` | — | [method.md](../FUN_0061c9b0_0x61c9b0/method.md) | No |
| `FUN_006010a0` | `0x6010a0` | — | [method.md](../FUN_006010a0_0x6010a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte * | byte | — |
| char | char | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x623b14` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x623b19` | **CBRANCH** | `` | `(ram, 0x62407a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x623b1f` | **INT_ADD** | `(unique, 0x1000037d, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 3 | `0x623b1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x623b1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x623b22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x623b24` | **CBRANCH** | `` | `(ram, 0x623b39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x623b2d` | **CALL** | `` | `(ram, 0x4cebc0, 8), (unique, 0x100002f8, 4), (const, 0x0, 4)` | Direct function call |
| 8 | `0x623b2d` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x623b2d` | **PTRSUB** | `(unique, 0x100002f8, 4)` | `(const, 0x0, 4), (const, 0x4d1390, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x623b32` | **INT_ADD** | `(unique, 0x10000381, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 11 | `0x623b32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x623b32` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x623b32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000381, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x623b39` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x623b3a` | **INT_ADD** | `(unique, 0x10000385, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 16 | `0x623b3a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x623b3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000385, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x623b52` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 19 | `0x623b59` | **INT_ADD** | `(unique, 0x10000389, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 20 | `0x623b59` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x623b59` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 22 | `0x623b59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000389, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x623b5d` | **SUBPIECE** | `(stack, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 24 | `0x623b65` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 25 | `0x623b6e` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0x8, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 26 | `0x623b76` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xd6, 4)` | Integer addition |
| | | | | | |
| 27 | `0x623b7c` | **INT_ADD** | `(unique, 0x1000038d, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 28 | `0x623b7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 1)` | Store value to memory address |
| 29 | `0x623b7c` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x623b7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x623b7f` | **INT_ADD** | `(unique, 0x10000391, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 32 | `0x623b7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 33 | `0x623b7f` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x623b7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x623b83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x623b83` | **PTRSUB** | `(unique, 0x10000310, 4)` | `(const, 0x0, 4), (const, 0xc170d0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x623b83` | **INT_MULT** | `(unique, 0x1000033c, 4)` | `(register, 0x8, 4), (const, 0x22, 4)` | Integer multiplication |
| 38 | `0x623b83` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000310, 4), (unique, 0x1000033c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x623b8a` | **INT_ADD** | `(unique, 0x10000395, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 40 | `0x623b8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x623b8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x623b8f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 43 | `0x623b8f` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x623b9f` | **INT_ADD** | `(unique, 0x10000399, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 45 | `0x623b9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 46 | `0x623b9f` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x623b9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x623ba2` | **CALL** | `` | `(ram, 0x4cebe0, 8), (unique, 0x100002fc, 4), (register, 0...` | Direct function call |
| 49 | `0x623ba2` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x623ba2` | **PTRSUB** | `(unique, 0x100002fc, 4)` | `(const, 0x0, 4), (const, 0x61dae0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x623ba7` | **INT_ADD** | `(unique, 0x1000039d, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 52 | `0x623ba7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x623ba7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 54 | `0x623ba7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x623bab` | **CBRANCH** | `` | `(ram, 0x623bd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x623bad` | **INT_ADD** | `(unique, 0x100003a1, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 57 | `0x623bad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x623bad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x623bb0` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 60 | `0x623bb0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x623bb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x623bb3` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 63 | `0x623bbe` | **CBRANCH** | `` | `(ram, 0x623bd9, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x623bc0` | **INT_ADD** | `(unique, 0x100003a9, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 65 | `0x623bc0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x623bc0` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 67 | `0x623bc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x623bc4` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 69 | `0x623bcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x623bcd` | **PTRSUB** | `(unique, 0x10000328, 4)` | `(const, 0x0, 4), (const, 0xc17114, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x623bcd` | **INT_MULT** | `(unique, 0x10000344, 4)` | `(register, 0x8, 4), (const, 0x22, 4)` | Integer multiplication |
| 72 | `0x623bcd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000328, 4), (unique, 0x10000344, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x623bd4` | **CALL** | `` | `(ram, 0x4cea80, 8), (unique, 0x17200, 4)` | Direct function call |
| 74 | `0x623bd4` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x623bd9` | **INT_ADD** | `(unique, 0x100003ad, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 76 | `0x623bd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x623bd9` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x623bd9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x623bdf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x623be1` | **CBRANCH** | `` | `(ram, 0x624071, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x623be9` | **CALL** | `(unique, 0x100003b1, 10)` | `(ram, 0x559af0, 8), (const, 0x3, 4)` | Direct function call |
| 82 | `0x623be9` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x623be9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003b1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x623bee` | **INT_ADD** | `(unique, 0x100003bb, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 85 | `0x623bee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x623bee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x623bf1` | **INT_ADD** | `(unique, 0x100003bf, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 88 | `0x623bf1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 89 | `0x623bf1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 90 | `0x623bf1` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x623bf1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x623bf4` | **INT_ADD** | `(unique, 0x100003c3, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 93 | `0x623bf4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x623bf4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x623bfc` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Signed integer less-than (<) |
| 96 | `0x623bfc` | **CBRANCH** | `` | `(ram, 0x624071, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x623c06` | **CALL** | `` | `(ram, 0x5dec00, 8), (const, 0x1, 4)` | Direct function call |
| 98 | `0x623c06` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x623c0b` | **INT_ADD** | `(unique, 0x100003c7, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 100 | `0x623c0b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x623c0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x623c11` | **INT_ADD** | `(unique, 0x100003cb, 4)` | `(register, 0x4, 4), (const, 0x27, 4)` | Integer addition |
| 103 | `0x623c11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 104 | `0x623c11` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x623c11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x623c14` | **INT_ADD** | `(unique, 0x100003cf, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 107 | `0x623c14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 108 | `0x623c14` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x623c14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x623c19` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 111 | `0x623c19` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x623c20` | **INT_ADD** | `(unique, 0x100004cf, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 113 | `0x623c20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 114 | `0x623c20` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x623c20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x623c24` | **INT_ADD** | `(unique, 0x100004d3, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 117 | `0x623c24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 118 | `0x623c24` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x623c24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x623c28` | **INT_ADD** | `(unique, 0x100004d7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 121 | `0x623c28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 122 | `0x623c28` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x623c28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x623c2c` | **INT_ADD** | `(unique, 0x100004db, 4)` | `(stack, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 125 | `0x623c2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 126 | `0x623c2c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x623c33` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 128 | `0x623c33` | **CBRANCH** | `` | `(ram, 0x623c55, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x623c37` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 130 | `0x623c37` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x623c3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x623c3e` | **CBRANCH** | `` | `(ram, 0x623c55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x623c40` | **INT_ADD** | `(unique, 0x100004df, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 134 | `0x623c40` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x623c40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x623c46` | **INT_ADD** | `(unique, 0x100004e3, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 137 | `0x623c46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 138 | `0x623c46` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x623c46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x623c4a` | **INT_ADD** | `(unique, 0x100004e7, 4)` | `(register, 0x4, 4), (const, 0x27, 4)` | Integer addition |
| 141 | `0x623c4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 142 | `0x623c4a` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x623c4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x623c4d` | **INT_ADD** | `(unique, 0x100004eb, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 145 | `0x623c4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 146 | `0x623c4d` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x623c4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x623c52` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 149 | `0x623c52` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x623c55` | **INT_ADD** | `(unique, 0x100004ef, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 151 | `0x623c55` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 152 | `0x623c55` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 153 | `0x623c55` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x623c55` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x623c5c` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 156 | `0x623c5f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 157 | `0x623c5f` | **INT_ADD** | `(unique, 0x100004f3, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 158 | `0x623c5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 159 | `0x623c5f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x623c69` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 161 | `0x623c69` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x623c6e` | **INT_ADD** | `(unique, 0x100004f7, 4)` | `(register, 0x0, 4), (const, 0x6e, 4)` | Integer addition |
| 163 | `0x623c6e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x623c6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x623c74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x623c77` | **CBRANCH** | `` | `(ram, 0x623c7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x623c79` | **INT_ADD** | `(unique, 0x100004fb, 4)` | `(stack, 0x4, 4), (const, 0x72d, 4)` | Integer addition |
| 168 | `0x623c79` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 169 | `0x623c79` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x623c7f` | **INT_SEXT** | `(register, 0x1c, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| 171 | `0x623c7f` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x623c82` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 173 | `0x623c85` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x88, 4)` | Integer multiplication |
| | | | | | |
| 174 | `0x623c8b` | **INT_ADD** | `(unique, 0x10000503, 4)` | `(unique, 0x100004ff, 4), (unique, 0x1000034c, 4)` | Integer addition |
| 175 | `0x623c8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x623c8b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 177 | `0x623c8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 178 | `0x623c8b` | **PTRSUB** | `(unique, 0x10000334, 4)` | `(const, 0x0, 4), (const, 0xc17154, 4)` | Pointer subtraction or struct field offset access |
| 179 | `0x623c8b` | **INT_ADD** | `(unique, 0x1000034c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 180 | `0x623c8b` | **CAST** | `(unique, 0x100004ff, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| 181 | `0x623c8b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000503, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x623c92` | **CBRANCH** | `` | `(ram, 0x623c9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x623c94` | **COPY** | `(register, 0x4, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x623c96` | **BRANCH** | `` | `(ram, 0x623d2e, 1)` | Unconditional jump to target address |
| | | | | | |
| 185 | `0x623c9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 186 | `0x623c9b` | **PTRSUB** | `(unique, 0x10000320, 4)` | `(const, 0x0, 4), (const, 0xc170d0, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x623c9b` | **INT_MULT** | `(unique, 0x10000350, 4)` | `(register, 0x1c, 4), (const, 0x22, 4)` | Integer multiplication |
| 188 | `0x623c9b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000320, 4), (unique, 0x10000350, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x623ca1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x21, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 190 | `0x623ca4` | **CBRANCH** | `` | `(ram, 0x623d2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x623caa` | **INT_ADD** | `(unique, 0x10000507, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 192 | `0x623caa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x623caa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000507, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x623cad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x623caf` | **CBRANCH** | `` | `(ram, 0x623ce5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x623cb1` | **INT_ADD** | `(unique, 0x1000050f, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 197 | `0x623cb1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x623cb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x623cb4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x623cb6` | **CBRANCH** | `` | `(ram, 0x623cda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x623cc1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 202 | `0x623cc1` | **INT_ADD** | `(unique, 0x10000513, 4)` | `(ram, 0xb4ea34, 4), (unique, 0x6a00, 4)` | Integer addition |
| 203 | `0x623cc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 204 | `0x623cc1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000513, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x623cc4` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff4a2b60, 4)` | Integer addition |
| | | | | | |
| 206 | `0x623cca` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 207 | `0x623cce` | **CALL** | `` | `(ram, 0x4d3fd0, 8), (register, 0x8, 4)` | Direct function call |
| 208 | `0x623cce` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x623cd6` | **INT_ADD** | `(unique, 0x10000517, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 210 | `0x623cd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 211 | `0x623cd6` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x623cd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x623cda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 214 | `0x623cda` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x623cda` | **PTRSUB** | `(unique, 0x10000324, 4)` | `(const, 0x0, 4), (const, 0xc170d0, 4)` | Pointer subtraction or struct field offset access |
| 216 | `0x623cda` | **INT_MULT** | `(unique, 0x10000358, 4)` | `(register, 0x1c, 4), (const, 0x22, 4)` | Integer multiplication |
| 217 | `0x623cda` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000324, 4), (unique, 0x10000358, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x623ce0` | **INT_ADD** | `(unique, 0x1000051b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 219 | `0x623ce0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 220 | `0x623ce0` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x623ce0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x623ce3` | **BRANCH** | `` | `(ram, 0x623cec, 1)` | Unconditional jump to target address |
| | | | | | |
| 223 | `0x623ce5` | **INT_ADD** | `(unique, 0x1000050b, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 224 | `0x623ce5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x623ce5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x623ce8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 227 | `0x623cea` | **CBRANCH** | `` | `(ram, 0x623d2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x623cec` | **INT_ADD** | `(unique, 0x1000051f, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 229 | `0x623cec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x623cec` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x623cec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x623cf7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 233 | `0x623cf7` | **INT_ADD** | `(unique, 0x10000523, 4)` | `(ram, 0xb4ea34, 4), (unique, 0x6a00, 4)` | Integer addition |
| 234 | `0x623cf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 235 | `0x623cf7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x623cfa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 237 | `0x623cfc` | **CBRANCH** | `` | `(ram, 0x623d0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x623cff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3a30, 8), (unique, 0x17200, 4)` | Direct function call |
| 239 | `0x623cff` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x623d05` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3940, 8), (register, 0x0, 4)` | Direct function call |
| 241 | `0x623d05` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x623d0d` | **INT_ADD** | `(unique, 0x10000527, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 243 | `0x623d0d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x623d0d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x623d0d` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x623d0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000527, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x623d12` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xff4a2b60, 4)` | Integer addition |
| | | | | | |
| 248 | `0x623d18` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 249 | `0x623d1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 250 | `0x623d1d` | **CBRANCH** | `` | `(ram, 0x623d73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x623d20` | **CALL** | `` | `(ram, 0x4d3fb0, 8), (register, 0x4, 4)` | Direct function call |
| 252 | `0x623d20` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x623d28` | **INT_ADD** | `(unique, 0x10000533, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 254 | `0x623d28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 255 | `0x623d28` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x623d28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x623d2e` | **INT_ADD** | `(unique, 0x10000537, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 258 | `0x623d2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x623d2e` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1), (register, 0xc, 1...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x623d2e` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x623d2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000537, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x623d31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 263 | `0x623d33` | **INT_ADD** | `(unique, 0x1000053b, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 264 | `0x623d33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 265 | `0x623d33` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x623d33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x623d36` | **CBRANCH** | `` | `(ram, 0x623d97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x623d38` | **INT_ADD** | `(unique, 0x1000054f, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 269 | `0x623d38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x623d38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x623d3b` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 272 | `0x623d3e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 273 | `0x623d47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 274 | `0x623d47` | **PTRSUB** | `(unique, 0x10000318, 4)` | `(const, 0x0, 4), (const, 0xc170d0, 4)` | Pointer subtraction or struct field offset access |
| 275 | `0x623d47` | **INT_MULT** | `(unique, 0x10000360, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer multiplication |
| 276 | `0x623d47` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000318, 4), (unique, 0x10000360, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 277 | `0x623d59` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 278 | `0x623d59` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x623d69` | **INT_ADD** | `(unique, 0x10000553, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 280 | `0x623d69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 281 | `0x623d69` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x623d69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000553, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x623d6c` | **CALL** | `` | `(ram, 0x4cebc0, 8), (unique, 0x10000300, 4), (register, 0...` | Direct function call |
| 284 | `0x623d6c` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x623d6c` | **PTRSUB** | `(unique, 0x10000300, 4)` | `(const, 0x0, 4), (const, 0x61dae0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 286 | `0x623d71` | **BRANCH** | `` | `(ram, 0x623de3, 1)` | Unconditional jump to target address |
| | | | | | |
| 287 | `0x623d73` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 288 | `0x623d7c` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x4, 4), (const, 0x8, 4)` | Direct function call |
| 289 | `0x623d7c` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 290 | `0x623d81` | **INT_ADD** | `(unique, 0x1000052b, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 291 | `0x623d81` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x623d81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x623d89` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xa, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 294 | `0x623d89` | **CBRANCH** | `` | `(ram, 0x623d93, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x623d8d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Signed integer less-than (<) |
| 296 | `0x623d8d` | **CBRANCH** | `` | `(ram, 0x623d93, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x623d8f` | **INT_ADD** | `(unique, 0x1000052f, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 298 | `0x623d8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xb, 1)` | Store value to memory address |
| 299 | `0x623d8f` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x623d8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x623d93` | **COPY** | `(register, 0x4, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 302 | `0x623d93` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 303 | `0x623d95` | **BRANCH** | `` | `(ram, 0x623d2e, 1)` | Unconditional jump to target address |
| | | | | | |
| 304 | `0x623d97` | **INT_ADD** | `(unique, 0x1000053f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 305 | `0x623d97` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x623d97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x623d9a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 308 | `0x623da5` | **CBRANCH** | `` | `(ram, 0x623de3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x623da7` | **INT_ADD** | `(unique, 0x10000543, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 310 | `0x623da7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x623da7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000543, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x623daa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 313 | `0x623daa` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 314 | `0x623db2` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 315 | `0x623db5` | **CBRANCH** | `` | `(ram, 0x623de3, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x623db7` | **INT_ADD** | `(unique, 0x10000547, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 317 | `0x623db7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x623db7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x623dba` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 320 | `0x623dbd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 321 | `0x623dc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 322 | `0x623dc6` | **PTRSUB** | `(unique, 0x1000031c, 4)` | `(const, 0x0, 4), (const, 0xc170d0, 4)` | Pointer subtraction or struct field offset access |
| 323 | `0x623dc6` | **INT_MULT** | `(unique, 0x10000368, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer multiplication |
| 324 | `0x623dc6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000031c, 4), (unique, 0x10000368, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x623dd8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 326 | `0x623dd8` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x623de0` | **INT_ADD** | `(unique, 0x1000054b, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 328 | `0x623de0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 329 | `0x623de0` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x623de0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x623de3` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 332 | `0x623de5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 333 | `0x623de5` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 334 | `0x623dea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 335 | `0x623dec` | **CBRANCH** | `` | `(ram, 0x623e0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x623dee` | **INT_ADD** | `(unique, 0x10000557, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 337 | `0x623dee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 338 | `0x623dee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000557, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x623df4` | **INT_ADD** | `(unique, 0x1000055b, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 340 | `0x623df4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000055b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x623dfa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 342 | `0x623dfa` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x623e00` | **INT_ADD** | `(unique, 0x1000055f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 344 | `0x623e00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 345 | `0x623e00` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x623e00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x623e07` | **CALL** | `` | `(ram, 0x61c9b0, 8), (stack, 0x4, 4)` | Direct function call |
| 348 | `0x623e07` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 349 | `0x623e0c` | **INT_ADD** | `(unique, 0x10000563, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 350 | `0x623e0c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x623e0c` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x623e0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000563, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x623e12` | **INT_ADD** | `(unique, 0x10000567, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 354 | `0x623e12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 355 | `0x623e12` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x623e12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000567, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x623e16` | **INT_ADD** | `(unique, 0x1000056b, 4)` | `(register, 0x4, 4), (const, 0x27, 4)` | Integer addition |
| 358 | `0x623e16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 359 | `0x623e16` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x623e16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x623e19` | **INT_ADD** | `(unique, 0x1000056f, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 362 | `0x623e19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 363 | `0x623e19` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x623e19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x623e1e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 366 | `0x623e1e` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x623e27` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 368 | `0x623e27` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 369 | `0x623e2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 370 | `0x623e2e` | **CBRANCH** | `` | `(ram, 0x624071, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x623e34` | **INT_ADD** | `(unique, 0x100003d3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 372 | `0x623e34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 373 | `0x623e34` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x623e34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x623e37` | **INT_ADD** | `(unique, 0x100003d7, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 376 | `0x623e37` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x623e37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x623e3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 379 | `0x623e3c` | **INT_ADD** | `(unique, 0x100003db, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 380 | `0x623e3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 381 | `0x623e3c` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x623e3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x623e40` | **CBRANCH** | `` | `(ram, 0x623e4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x623e47` | **INT_ADD** | `(unique, 0x100003f7, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 385 | `0x623e47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 386 | `0x623e47` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x623e47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x623e4b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x2d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x623e4d` | **BRANCH** | `` | `(ram, 0x623e8c, 1)` | Unconditional jump to target address |
| | | | | | |
| 390 | `0x623e4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 391 | `0x623e51` | **CBRANCH** | `` | `(ram, 0x623e66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x623e58` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x2e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x623e5a` | **INT_ADD** | `(unique, 0x100003df, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 394 | `0x623e5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 395 | `0x623e5a` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x623e5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x623e5e` | **INT_ADD** | `(unique, 0x100003e3, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 398 | `0x623e5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 399 | `0x623e5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x623e64` | **BRANCH** | `` | `(ram, 0x623e92, 1)` | Unconditional jump to target address |
| | | | | | |
| 401 | `0x623e66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 402 | `0x623e68` | **CBRANCH** | `` | `(ram, 0x623e70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 403 | `0x623e6a` | **INT_ADD** | `(unique, 0x100003ef, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 404 | `0x623e6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 405 | `0x623e6a` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x623e6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x623e6e` | **BRANCH** | `` | `(ram, 0x623e7f, 1)` | Unconditional jump to target address |
| | | | | | |
| 408 | `0x623e70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 409 | `0x623e72` | **CBRANCH** | `` | `(ram, 0x623e7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x623e74` | **INT_ADD** | `(unique, 0x100003eb, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 411 | `0x623e74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 412 | `0x623e74` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x623e74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x623e78` | **BRANCH** | `` | `(ram, 0x623e7f, 1)` | Unconditional jump to target address |
| | | | | | |
| 415 | `0x623e7a` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Integer addition |
| | | | | | |
| 416 | `0x623e7c` | **INT_ADD** | `(unique, 0x100003e7, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 417 | `0x623e7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 418 | `0x623e7c` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x623e7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x623e7f` | **INT_ADD** | `(unique, 0x100003f3, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 421 | `0x623e7f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x623e7f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 423 | `0x623e7f` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x623e7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x623e88` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x29, 4)` | Integer addition |
| | | | | | |
| 426 | `0x623e8c` | **INT_ADD** | `(unique, 0x100003fb, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 427 | `0x623e8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 428 | `0x623e8c` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x623e8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x623e8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x623e92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (stack, 0xffffffffffffffe0, 4), (cons...` | Direct function call |
| 432 | `0x623e92` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x623e92` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x623e92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x623e92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 436 | `0x623e9a` | **INT_ADD** | `(unique, 0x100003ff, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 437 | `0x623e9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 438 | `0x623e9a` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x623e9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x623e9d` | **INT_ADD** | `(unique, 0x10000403, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 441 | `0x623e9d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 442 | `0x623e9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 443 | `0x623e9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000403, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x623ea7` | **CBRANCH** | `` | `(ram, 0x623ec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 445 | `0x623eac` | **CALL** | `` | `(ram, 0x4cebc0, 8), (unique, 0x10000304, 4), (register, 0...` | Direct function call |
| 446 | `0x623eac` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x623eac` | **PTRSUB** | `(unique, 0x10000304, 4)` | `(const, 0x0, 4), (const, 0x61dae0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 448 | `0x623eb1` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 449 | `0x623eb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x623eb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000407, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x623eb4` | **INT_ADD** | `(unique, 0x1000040b, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 452 | `0x623eb4` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 453 | `0x623eb4` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 454 | `0x623eb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 455 | `0x623eb4` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x623eb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x623eb8` | **INT_ADD** | `(unique, 0x1000040f, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 458 | `0x623eb8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x623eb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x623ebe` | **INT_ADD** | `(unique, 0x10000413, 4)` | `(register, 0x4, 4), (const, 0x27, 4)` | Integer addition |
| 461 | `0x623ebe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 462 | `0x623ebe` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x623ebe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000413, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x623ec1` | **INT_ADD** | `(unique, 0x10000417, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 465 | `0x623ec1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 466 | `0x623ec1` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x623ec1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x623ec6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 469 | `0x623ec6` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 470 | `0x623ec9` | **INT_ADD** | `(unique, 0x1000041b, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 471 | `0x623ec9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 472 | `0x623ec9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x623ecc` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 474 | `0x623ecc` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 475 | `0x623ecc` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 476 | `0x623ecc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 477 | `0x623ecc` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x623ecc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x623ed0` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 480 | `0x623ed0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 481 | `0x623ed0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x623ed3` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 483 | `0x623ed3` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 484 | `0x623ed3` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xdf, 1)` | Bitwise AND |
| 485 | `0x623ed3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 486 | `0x623ed3` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x623ed3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x623ed7` | **INT_ADD** | `(unique, 0x1000042b, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 489 | `0x623ed7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 490 | `0x623ed7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x623eda` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 492 | `0x623eda` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 493 | `0x623eda` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 494 | `0x623eda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 495 | `0x623eda` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x623eda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x623ee1` | **CALL** | `` | `(ram, 0x4cebe0, 8), (unique, 0x10000308, 4), (register, 0...` | Direct function call |
| 498 | `0x623ee1` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x623ee1` | **PTRSUB** | `(unique, 0x10000308, 4)` | `(const, 0x0, 4), (const, 0x61dae0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 500 | `0x623ee6` | **INT_ADD** | `(unique, 0x10000433, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 501 | `0x623ee6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 502 | `0x623ee6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x623eec` | **INT_ADD** | `(unique, 0x10000437, 4)` | `(register, 0x4, 4), (const, 0x27, 4)` | Integer addition |
| 504 | `0x623eec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 505 | `0x623eec` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x623eec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000437, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x623eef` | **INT_ADD** | `(unique, 0x1000043b, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 508 | `0x623eef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 509 | `0x623eef` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x623eef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x623ef4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 512 | `0x623ef4` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 513 | `0x623ef7` | **INT_ADD** | `(unique, 0x1000043f, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 514 | `0x623ef7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 515 | `0x623ef7` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 516 | `0x623ef7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x623efb` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 518 | `0x623efe` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x88, 4)` | Integer multiplication |
| | | | | | |
| 519 | `0x623f04` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 520 | `0x623f04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 521 | `0x623f04` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x623f04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000443, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x623f08` | **INT_ADD** | `(unique, 0x10000447, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 524 | `0x623f08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 525 | `0x623f08` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x623f08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000447, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x623f0c` | **INT_ADD** | `(unique, 0x1000044f, 4)` | `(unique, 0x1000044b, 4), (unique, 0x10000370, 4)` | Integer addition |
| 528 | `0x623f0c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 529 | `0x623f0c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 530 | `0x623f0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 531 | `0x623f0c` | **PTRSUB** | `(unique, 0x1000032c, 4)` | `(const, 0x0, 4), (const, 0xc17154, 4)` | Pointer subtraction or struct field offset access |
| 532 | `0x623f0c` | **INT_ADD** | `(unique, 0x10000370, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 533 | `0x623f0c` | **CAST** | `(unique, 0x1000044b, 4)` | `(unique, 0x1000032c, 4)` | Type cast without changing bit representation |
| 534 | `0x623f0c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x623f13` | **CBRANCH** | `` | `(ram, 0x623f19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 536 | `0x623f15` | **INT_ADD** | `(unique, 0x10000453, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 537 | `0x623f15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 1)` | Store value to memory address |
| 538 | `0x623f15` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x623f15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000453, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x623f19` | **INT_ADD** | `(unique, 0x10000457, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 541 | `0x623f19` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 542 | `0x623f19` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 543 | `0x623f19` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x623f19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000457, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x623f21` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 546 | `0x623f2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 547 | `0x623f2a` | **PTRSUB** | `(unique, 0x10000314, 4)` | `(const, 0x0, 4), (const, 0xc170d0, 4)` | Pointer subtraction or struct field offset access |
| 548 | `0x623f2a` | **INT_MULT** | `(unique, 0x10000374, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer multiplication |
| 549 | `0x623f2a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000314, 4), (unique, 0x10000374, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 550 | `0x623f30` | **INT_ADD** | `(unique, 0x1000045b, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 551 | `0x623f30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 552 | `0x623f30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x623f3f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 554 | `0x623f3f` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 555 | `0x623f4f` | **INT_ADD** | `(unique, 0x1000045f, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 556 | `0x623f4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 557 | `0x623f4f` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x623f4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x623f52` | **CALL** | `` | `(ram, 0x4cebe0, 8), (unique, 0x1000030c, 4), (register, 0...` | Direct function call |
| 560 | `0x623f52` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x623f52` | **PTRSUB** | `(unique, 0x1000030c, 4)` | `(const, 0x0, 4), (const, 0x61dae0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 562 | `0x623f57` | **INT_ADD** | `(unique, 0x10000463, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 563 | `0x623f57` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 564 | `0x623f57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000463, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x623f5d` | **INT_ADD** | `(unique, 0x10000467, 4)` | `(register, 0x4, 4), (const, 0x27, 4)` | Integer addition |
| 566 | `0x623f5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 567 | `0x623f5d` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x623f5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000467, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x623f60` | **INT_ADD** | `(unique, 0x1000046b, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 570 | `0x623f60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 571 | `0x623f60` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x623f60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x623f65` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 574 | `0x623f65` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 575 | `0x623f6c` | **INT_ADD** | `(unique, 0x1000046f, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 576 | `0x623f6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 577 | `0x623f6c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x623f74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 579 | `0x623f76` | **CBRANCH** | `` | `(ram, 0x623fae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 580 | `0x623f7b` | **INT_ADD** | `(unique, 0x1000047b, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 581 | `0x623f7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 582 | `0x623f7b` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x623f7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 584 | `0x623f7e` | **INT_ADD** | `(unique, 0x1000047f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 585 | `0x623f7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 586 | `0x623f7e` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x623f7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 588 | `0x623f81` | **CALL** | `` | `(ram, 0x61c9b0, 8), (stack, 0x4, 4)` | Direct function call |
| 589 | `0x623f81` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 590 | `0x623f86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x11, 1)` | Integer equality comparison (==) |
| | | | | | |
| 591 | `0x623f89` | **CBRANCH** | `` | `(ram, 0x623f9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 592 | `0x623f8b` | **INT_ADD** | `(unique, 0x10000483, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 593 | `0x623f8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 594 | `0x623f8b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000483, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x623f91` | **INT_ADD** | `(unique, 0x10000487, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 596 | `0x623f91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4000000...` | Store value to memory address |
| 597 | `0x623f91` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x623f91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000487, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x623f98` | **BRANCH** | `` | `(ram, 0x623fda, 1)` | Unconditional jump to target address |
| | | | | | |
| 600 | `0x623f9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 601 | `0x623f9d` | **CBRANCH** | `` | `(ram, 0x623fd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 602 | `0x623f9f` | **INT_ADD** | `(unique, 0x100004a3, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 603 | `0x623f9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 604 | `0x623f9f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 605 | `0x623fa5` | **INT_ADD** | `(unique, 0x100004a7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 606 | `0x623fa5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 607 | `0x623fa5` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x623fa5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x623fac` | **BRANCH** | `` | `(ram, 0x623ff3, 1)` | Unconditional jump to target address |
| | | | | | |
| 610 | `0x623fae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x11, 1)` | Integer equality comparison (==) |
| | | | | | |
| 611 | `0x623fb1` | **CBRANCH** | `` | `(ram, 0x623fb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 612 | `0x623fb3` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 613 | `0x623fb5` | **BRANCH** | `` | `(ram, 0x623fc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 614 | `0x623fb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 615 | `0x623fba` | **CBRANCH** | `` | `(ram, 0x623fc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 616 | `0x623fbc` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 617 | `0x623fbe` | **BRANCH** | `` | `(ram, 0x623fc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 618 | `0x623fc0` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 619 | `0x623fc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 620 | `0x623fc4` | **CALL** | `` | `(ram, 0x5dec00, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 621 | `0x623fc4` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 622 | `0x623fc9` | **INT_ADD** | `(unique, 0x10000473, 4)` | `(stack, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 623 | `0x623fc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 624 | `0x623fc9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000473, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x623fcf` | **INT_ADD** | `(unique, 0x10000477, 4)` | `(stack, 0x4, 4), (const, 0x538, 4)` | Integer addition |
| 626 | `0x623fcf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 627 | `0x623fcf` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x623fcf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000477, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x623fd5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x11, 1)` | Integer equality comparison (==) |
| 630 | `0x623fd5` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 631 | `0x623fd8` | **CBRANCH** | `` | `(ram, 0x623fee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 632 | `0x623fda` | **INT_ADD** | `(unique, 0x1000049b, 4)` | `(stack, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 633 | `0x623fda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 634 | `0x623fda` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x623fda` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000049b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 636 | `0x623fe0` | **INT_ADD** | `(unique, 0x1000049f, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 637 | `0x623fe0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 638 | `0x623fe0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 639 | `0x623fe3` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x41000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 640 | `0x623fe8` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 641 | `0x623fec` | **BRANCH** | `` | `(ram, 0x624054, 1)` | Unconditional jump to target address |
| | | | | | |
| 642 | `0x623fee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 643 | `0x623ff1` | **CBRANCH** | `` | `(ram, 0x624006, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 644 | `0x623ff3` | **INT_ADD** | `(unique, 0x100004ab, 4)` | `(stack, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 645 | `0x623ff3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 646 | `0x623ff3` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x623ff3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 648 | `0x623ff9` | **INT_ADD** | `(unique, 0x100004af, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 649 | `0x623ff9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 650 | `0x623ff9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 651 | `0x623ffc` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x41000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 652 | `0x624001` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 653 | `0x624004` | **BRANCH** | `` | `(ram, 0x624054, 1)` | Unconditional jump to target address |
| | | | | | |
| 654 | `0x624006` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Integer equality comparison (==) |
| | | | | | |
| 655 | `0x624009` | **CBRANCH** | `` | `(ram, 0x624012, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 656 | `0x62400b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 657 | `0x624010` | **BRANCH** | `` | `(ram, 0x624047, 1)` | Unconditional jump to target address |
| | | | | | |
| 658 | `0x624012` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x12, 1)` | Integer equality comparison (==) |
| | | | | | |
| 659 | `0x624015` | **CBRANCH** | `` | `(ram, 0x624042, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 660 | `0x624017` | **INT_ADD** | `(unique, 0x1000048b, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 661 | `0x624017` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 662 | `0x624017` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 663 | `0x624017` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 664 | `0x624017` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 665 | `0x624021` | **CBRANCH** | `` | `(ram, 0x624042, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 666 | `0x62402b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6010a0, 8), (const, 0x1, 4)` | Direct function call |
| 667 | `0x62402b` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 668 | `0x624030` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 669 | `0x624032` | **CBRANCH** | `` | `(ram, 0x624042, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 670 | `0x624034` | **INT_ADD** | `(unique, 0x1000048f, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 671 | `0x624034` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 672 | `0x624034` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x624037` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)