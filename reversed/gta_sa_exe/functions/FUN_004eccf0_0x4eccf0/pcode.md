_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004eccf0`

> **Function:** `FUN_004eccf0` | **Entry:** `0x4eccf0` | **Total ops:** 1421

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f4ee0` | `0x4f4ee0` | — | [method.md](../FUN_004f4ee0_0x4f4ee0/method.md) | No |
| `FUN_004ef5d0` | `0x4ef5d0` | — | [method.md](../FUN_004ef5d0_0x4ef5d0/method.md) | No |
| `FUN_004ec550` | `0x4ec550` | — | [method.md](../FUN_004ec550_0x4ec550/method.md) | No |
| `FUN_004f4ef0` | `0x4f4ef0` | — | [method.md](../FUN_004f4ef0_0x4f4ef0/method.md) | No |
| `FUN_004efb90` | `0x4efb90` | — | [method.md](../FUN_004efb90_0x4efb90/method.md) | No |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |
| `FUN_004ec6d0` | `0x4ec6d0` | — | [method.md](../FUN_004ec6d0_0x4ec6d0/method.md) | No |
| `FUN_004ef570` | `0x4ef570` | — | [method.md](../FUN_004ef570_0x4ef570/method.md) | No |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004ef520` | `0x4ef520` | — | [method.md](../FUN_004ef520_0x4ef520/method.md) | No |
| `FUN_004efc60` | `0x4efc60` | — | [method.md](../FUN_004efc60_0x4efc60/method.md) | No |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |
| `FUN_004efbf0` | `0x4efbf0` | — | [method.md](../FUN_004efbf0_0x4efbf0/method.md) | No |
| `FUN_004d6d50` | `0x4d6d50` | — | [method.md](../FUN_004d6d50_0x4d6d50/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_004dc860` | `0x4dc860` | — | [method.md](../FUN_004dc860_0x4dc860/method.md) | No |
| `FUN_00506f40` | `0x506f40` | — | [method.md](../FUN_00506f40_0x506f40/method.md) | No |
| `FUN_004dcbe0` | `0x4dcbe0` | — | [method.md](../FUN_004dcbe0_0x4dcbe0/method.md) | No |
| `FUN_0056d230` | `0x56d230` | — | [method.md](../FUN_0056d230_0x56d230/method.md) | No |
| `FUN_004e2bb0` | `0x4e2bb0` | — | [method.md](../FUN_004e2bb0_0x4e2bb0/method.md) | No |
| `FUN_00506f00` | `0x506f00` | — | [method.md](../FUN_00506f00_0x506f00/method.md) | No |
| `FUN_00506f10` | `0x506f10` | — | [method.md](../FUN_00506f10_0x506f10/method.md) | No |
| `FUN_004d6d60` | `0x4d6d60` | — | [method.md](../FUN_004d6d60_0x4d6d60/method.md) | No |
| `FUN_00405ba1` | `0x405ba1` | — | [method.md](../FUN_00405ba1_0x405ba1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| short | short | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4eccfb` | **INT_AND** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x4eccfe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x44c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x4ecd06` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0xc, 4), (const, 0x44d, 4)` | Unsigned integer less-than (<) |
| 3 | `0x4ecd06` | **CBRANCH** | `` | `(ram, 0x4eda11, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4ecd0c` | **CBRANCH** | `` | `(ram, 0x4ed9ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4ecd12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x41b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x4ecd18` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0xc, 4), (const, 0x41c, 4)` | Unsigned integer less-than (<) |
| 7 | `0x4ecd18` | **CBRANCH** | `` | `(ram, 0x4ed514, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4ecd1e` | **CBRANCH** | `` | `(ram, 0x4ed4e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4ecd24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x402, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x4ecd2a` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0xc, 4), (const, 0x403, 4)` | Unsigned integer less-than (<) |
| 11 | `0x4ecd2a` | **CBRANCH** | `` | `(ram, 0x4ed185, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4ecd30` | **CBRANCH** | `` | `(ram, 0x4ed157, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4ecd36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x3f3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x4ecd3c` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0xc, 4), (const, 0x3f4, 4)` | Unsigned integer less-than (<) |
| 15 | `0x4ecd3c` | **CBRANCH** | `` | `(ram, 0x4ecef6, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4ecd42` | **CBRANCH** | `` | `(ram, 0x4ed588, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4ecd48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x3ee, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x4ecd4e` | **INT_LESS** | `(unique, 0x19000, 1)` | `(const, 0x3ee, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 19 | `0x4ecd4e` | **CBRANCH** | `` | `(ram, 0x4ece8d, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4ecd54` | **CBRANCH** | `` | `(ram, 0x4ece73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4ecd5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x3e9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x4ecd60` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0xc, 4), (const, 0x3ea, 4)` | Unsigned integer less-than (<) |
| 23 | `0x4ecd60` | **CBRANCH** | `` | `(ram, 0x4ece1b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4ecd66` | **CBRANCH** | `` | `(ram, 0x4ece0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4ecd6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x68, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x4ecd6f` | **CBRANCH** | `` | `(ram, 0x4ecd8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4ecd71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x3e8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x4ecd77` | **CBRANCH** | `` | `(ram, 0x4ee65b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4ecd7d` | **CALL** | `` | `(ram, 0x4f4ee0, 8)` | Direct function call |
| 30 | `0x4ecd7d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4ecd7d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x4ecd89` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 33 | `0x4ecd89` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 34 | `0x4ecd89` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x4ecd8c` | **INT_ADD** | `(unique, 0x10001619, 4)` | `(register, 0x4, 4), (const, 0x7d, 4)` | Integer addition |
| 36 | `0x4ecd8c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x4ecd8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001619, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4ecd8f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x4ecd91` | **CBRANCH** | `` | `(ram, 0x4ee65b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x4ecda3` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef5d0, 8), (stack, 0x4, 4), (register, 0x4, 4), ...` | Direct function call |
| 41 | `0x4ecda3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4ecda3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x4ecda8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x4ecdab` | **CBRANCH** | `` | `(ram, 0x4ecdd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x4ecdcd` | **CALL** | `` | `(ram, 0x4ec550, 8), (const, 0x28, 4), (const, 0x2c, 4), (...` | Direct function call |
| 46 | `0x4ecdcd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4ecdcd` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x4ecdd2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x4ecdd2` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x4ecdd7` | **INT_ADD** | `(unique, 0x1000161d, 4)` | `(ram, 0xbd00f8, 4), (const, 0x68, 4)` | Integer addition |
| 51 | `0x4ecdd7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 52 | `0x4ecdd7` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 53 | `0x4ecdd7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000161d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4ecde3` | **INT_ADD** | `(unique, 0x10001621, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 55 | `0x4ecde3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 4)` | Store value to memory address |
| 56 | `0x4ecde3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4ecde3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4ecde3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001621, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4ecde9` | **INT2FLOAT** | `(unique, 0x10000338, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 60 | `0x4ecded` | **FLOAT_ADD** | `(unique, 0x10000334, 4)` | `(unique, 0x10000338, 4), (stack, 0x10, 4)` | Floating-point addition |
| | | | | | |
| 61 | `0x4ecdf1` | **INT_ADD** | `(unique, 0x10001625, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 62 | `0x4ecdf1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 63 | `0x4ecdf1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4ecdf1` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4ecdf1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001625, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4ecdfc` | **INT_ADD** | `(unique, 0x10001629, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 67 | `0x4ecdfc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 68 | `0x4ecdfc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4ecdfc` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4ecdfc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001629, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4ece09` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 72 | `0x4ece09` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 73 | `0x4ece09` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x4ece0c` | **CALL** | `` | `(ram, 0x4f4ef0, 8)` | Direct function call |
| 75 | `0x4ece0c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4ece0c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x4ece18` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 78 | `0x4ece18` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 79 | `0x4ece18` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x4ece1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x3ea, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x4ece21` | **CBRANCH** | `` | `(ram, 0x4ece43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x4ece23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x3ed, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x4ece26` | **CBRANCH** | `` | `(ram, 0x4ee65b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x4ece2c` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x4ece38` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x4ece3a` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x4ece3c` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x4ece3e` | **BRANCH** | `` | `(ram, 0x4ed3a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x4ece64` | **CALL** | `` | `(ram, 0x4ec550, 8), (const, 0x2, 4), (const, 0x27, 4), (c...` | Direct function call |
| 90 | `0x4ece64` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4ece64` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x4ece70` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 93 | `0x4ece70` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 94 | `0x4ece70` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x4ece7e` | **CALL** | `` | `(ram, 0x4efb90, 8), (const, 0x3ed, 4), (register, 0x4, 4)` | Direct function call |
| 96 | `0x4ece7e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4ece7e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x4ece8a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 99 | `0x4ece8a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 100 | `0x4ece8a` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x4ece9c` | **BRANCHIND** | `` | `(register, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 102 | `0x4ecea3` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x4ecea8` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x4ecead` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x4eceaf` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x4eceb1` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x4eceb7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x0, 4), (const, 0x2, 4), (co...` | Direct function call |
| 108 | `0x4eceb7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4eceb7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4eceb7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4eceb7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4eceb7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4eceb7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4eceb7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x4ececd` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 116 | `0x4ececd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4ececd` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x4eced9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 119 | `0x4eced9` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 120 | `0x4eced9` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x4ecee7` | **CALL** | `` | `(ram, 0x4efb90, 8), (const, 0x3ef, 4), (register, 0x4, 4)` | Direct function call |
| 122 | `0x4ecee7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4ecee7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x4ecef3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 125 | `0x4ecef3` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 126 | `0x4ecef3` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x4ecf05` | **BRANCHIND** | `` | `(register, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 128 | `0x4ecf2b` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 129 | `0x4ecf2b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4ecf2b` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x4ecf37` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 132 | `0x4ecf37` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 133 | `0x4ecf37` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x4ecf3a` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x4ecf3f` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x4ecf44` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x4ecf46` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x4ecf48` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x4ecf4e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x3, 4), (const, 0x5, 4), (co...` | Direct function call |
| 140 | `0x4ecf4e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4ecf4e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4ecf4e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4ecf4e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4ecf4e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4ecf4e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4ecf4e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x4ecf64` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 148 | `0x4ecf64` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4ecf64` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x4ecf70` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 151 | `0x4ecf70` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 152 | `0x4ecf70` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x4ecf92` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 154 | `0x4ecf92` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4ecf92` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x4ecf9e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 157 | `0x4ecf9e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 158 | `0x4ecf9e` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x4ecfa8` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef570, 8), (stack, 0x4, 4), (register, 0x4, 4)` | Direct function call |
| 160 | `0x4ecfa8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4ecfa8` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x4ecfad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 163 | `0x4ecfb0` | **CBRANCH** | `` | `(ram, 0x4ee65b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x4ecfb6` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x4ecfc2` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x4ecfc4` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x4ecfc6` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x4ecfc8` | **BRANCH** | `` | `(ram, 0x4ed3a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 169 | `0x4ecfd6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x2c, 4), (const, 0x28, 4)` | Direct function call |
| 170 | `0x4ecfd6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4ecfd6` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x4ecfdb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x4ecfdd` | **CBRANCH** | `` | `(ram, 0x4ed00c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x4ecfe6` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef520, 8), (const, 0x28, 4)` | Direct function call |
| 175 | `0x4ecfe6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4ecfe6` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x4ecfeb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 178 | `0x4ecfee` | **CBRANCH** | `` | `(ram, 0x4ecffe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x4ecff9` | **CALL** | `` | `(ram, 0x4efc60, 8), (const, 0x28, 4), (const, 0x0, 4)` | Direct function call |
| 180 | `0x4ecff9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4ecff9` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x4ecffe` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x4ecffe` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x4ed007` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x2c, 4), (const, 0x28, 4)` | Direct function call |
| 185 | `0x4ed007` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4ed007` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x4ed00c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x4ed00c` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x4ed010` | **INT_ADD** | `(unique, 0x10001641, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 190 | `0x4ed010` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 191 | `0x4ed010` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4ed010` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4ed010` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001641, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x4ed016` | **INT_ADD** | `(unique, 0x10001645, 4)` | `(register, 0x4, 4), (const, 0x7d, 4)` | Integer addition |
| 195 | `0x4ed016` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 196 | `0x4ed016` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4ed016` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4ed016` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001645, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x4ed021` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 200 | `0x4ed021` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 201 | `0x4ed021` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x4ed024` | **INT_ADD** | `(unique, 0x1000162d, 4)` | `(register, 0x4, 4), (const, 0x7d, 4)` | Integer addition |
| 203 | `0x4ed024` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x4ed024` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000162d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x4ed027` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 206 | `0x4ed029` | **CBRANCH** | `` | `(ram, 0x4ee65b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x4ed038` | **CALL** | `` | `(ram, 0x4efc60, 8), (const, 0x28, 4), (const, 0x1, 4)` | Direct function call |
| 208 | `0x4ed038` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4ed038` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0x4ed05e` | **CALL** | `` | `(ram, 0x4ec550, 8), (const, 0x28, 4), (const, 0x2c, 4), (...` | Direct function call |
| 211 | `0x4ed05e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4ed05e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x4ed063` | **INT_ADD** | `(unique, 0x10001631, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 214 | `0x4ed063` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 215 | `0x4ed063` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4ed063` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4ed063` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001631, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x4ed06d` | **INT_ADD** | `(unique, 0x10001635, 4)` | `(register, 0x4, 4), (const, 0x7d, 4)` | Integer addition |
| 219 | `0x4ed06d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 220 | `0x4ed06d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4ed06d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4ed06d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001635, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x4ed078` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 224 | `0x4ed078` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 225 | `0x4ed078` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x4ed07b` | **INT_ADD** | `(unique, 0x1000163d, 4)` | `(register, 0x4, 4), (const, 0x7d, 4)` | Integer addition |
| 227 | `0x4ed07b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x4ed07b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000163d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x4ed07e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 230 | `0x4ed080` | **CBRANCH** | `` | `(ram, 0x4ee65b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x4ed092` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef5d0, 8), (stack, 0x4, 4), (register, 0x4, 4), ...` | Direct function call |
| 232 | `0x4ed092` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4ed092` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x4ed097` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 235 | `0x4ed09a` | **CBRANCH** | `` | `(ram, 0x4ee65b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x4ed0bd` | **CALL** | `` | `(ram, 0x4ec550, 8), (const, 0x28, 4), (const, 0x2c, 4), (...` | Direct function call |
| 237 | `0x4ed0bd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4ed0bd` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x4ed0c9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 240 | `0x4ed0c9` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 241 | `0x4ed0c9` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x4ed0cc` | **INT_ADD** | `(unique, 0x10001639, 4)` | `(register, 0x4, 4), (const, 0x7d, 4)` | Integer addition |
| 243 | `0x4ed0cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x4ed0cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001639, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x4ed0cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 246 | `0x4ed0d1` | **CBRANCH** | `` | `(ram, 0x4ee65b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x4ed0db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 248 | `0x4ed0e2` | **CBRANCH** | `` | `(ram, 0x4ed0f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x4ed0eb` | **CALL** | `` | `(ram, 0x4efbf0, 8), (const, 0x3fc, 4), (register, 0x4, 4)...` | Direct function call |
| 250 | `0x4ed0eb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4ed0eb` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x4ed0f0` | **BRANCH** | `` | `(ram, 0x4ed0fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 253 | `0x4ed0f8` | **CALL** | `` | `(ram, 0x4efb90, 8), (const, 0x3fc, 4), (register, 0x4, 4)` | Direct function call |
| 254 | `0x4ed0f8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4ed0f8` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x4ed0fd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x4ed0fd` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x4ed11a` | **CALL** | `` | `(ram, 0x4ec550, 8), (const, 0x28, 4), (const, 0x2c, 4), (...` | Direct function call |
| 259 | `0x4ed11a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4ed11a` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x4ed126` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 262 | `0x4ed126` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 263 | `0x4ed126` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x4ed148` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 265 | `0x4ed148` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4ed148` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x4ed154` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 268 | `0x4ed154` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 269 | `0x4ed154` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x4ed176` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 271 | `0x4ed176` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4ed176` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x4ed182` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 274 | `0x4ed182` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 275 | `0x4ed182` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x4ed194` | **BRANCHIND** | `` | `(register, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 277 | `0x4ed1ba` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 278 | `0x4ed1ba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4ed1ba` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x4ed1c5` | **INT_ADD** | `(unique, 0x10001649, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 281 | `0x4ed1c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 282 | `0x4ed1c5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4ed1c5` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4ed1c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001649, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x4ed1d2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 286 | `0x4ed1d2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 287 | `0x4ed1d2` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x4ed1f4` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 289 | `0x4ed1f4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4ed1f4` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x4ed200` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 292 | `0x4ed200` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 293 | `0x4ed200` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x4ed222` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 295 | `0x4ed222` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4ed222` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 297 | `0x4ed22e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 298 | `0x4ed22e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 299 | `0x4ed22e` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x4ed231` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x4ed23d` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x4ed23f` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x4ed241` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x4ed243` | **BRANCH** | `` | `(ram, 0x4ed3a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 305 | `0x4ed267` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 306 | `0x4ed267` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4ed267` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x4ed273` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 309 | `0x4ed273` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 310 | `0x4ed273` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x4ed295` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 312 | `0x4ed295` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4ed295` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 314 | `0x4ed2a1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 315 | `0x4ed2a1` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 316 | `0x4ed2a1` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x4ed2a4` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x4ed2b0` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x4ed2b2` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x4ed2b4` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x4ed2b6` | **BRANCH** | `` | `(ram, 0x4ed3a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 322 | `0x4ed2da` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 323 | `0x4ed2da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4ed2da` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 325 | `0x4ed2e6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 326 | `0x4ed2e6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 327 | `0x4ed2e6` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x4ed308` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 329 | `0x4ed308` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4ed308` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x4ed314` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 332 | `0x4ed314` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 333 | `0x4ed314` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x4ed317` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x4ed323` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x4ed325` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x4ed327` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x4ed329` | **BRANCH** | `` | `(ram, 0x4ed3a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 339 | `0x4ed333` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x4ed338` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x4ed33a` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x4ed33f` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x4ed346` | **BRANCH** | `` | `(ram, 0x4ee64d, 1)` | Unconditional jump to target address |
| | | | | | |
| 344 | `0x4ed36c` | **CALL** | `` | `(ram, 0x4ec550, 8), (const, 0x2, 4), (const, 0x27, 4), (c...` | Direct function call |
| 345 | `0x4ed36c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4ed36c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x4ed378` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 348 | `0x4ed378` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 349 | `0x4ed378` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x4ed387` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0xf2, 4), (const, 0x1c, 4)` | Direct function call |
| 351 | `0x4ed387` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4ed387` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 353 | `0x4ed38c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 354 | `0x4ed38e` | **CBRANCH** | `` | `(ram, 0x4ed3be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x4ed390` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x4ed390` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 357 | `0x4ed39e` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x4ed3a0` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 359 | `0x4ed3a0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x4ed3a0` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x4ed3a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x4ed3a0` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 363 | `0x4ed3a0` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x4ed3a7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x4ed3a7` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x4ed3a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x4ed3a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x4ed3a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x4ed3a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 370 | `0x4ed3af` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 371 | `0x4ed3af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4ed3af` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 373 | `0x4ed3bb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 374 | `0x4ed3bb` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 375 | `0x4ed3bb` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x4ed3ca` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x159, 4), (const, 0x1c, 4)` | Direct function call |
| 377 | `0x4ed3ca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4ed3ca` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 379 | `0x4ed3cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 380 | `0x4ed3d1` | **CBRANCH** | `` | `(ram, 0x4ee65b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x4ed3d7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x4ed3d7` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 383 | `0x4ed3dc` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x4ed3e3` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x4ed3e5` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x4ed3e7` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x4ed3e9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x4ed3e9` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x4ed3e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x4ed3e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x4ed3e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x4ed3e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 393 | `0x4ed3f6` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 394 | `0x4ed3f6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbd3, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4ed3f6` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xbd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x4ed402` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 397 | `0x4ed402` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 398 | `0x4ed402` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x4ed424` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 400 | `0x4ed424` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4ed424` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 402 | `0x4ed430` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 403 | `0x4ed430` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 404 | `0x4ed430` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 405 | `0x4ed438` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x4ed43f` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x4ed441` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x4ed443` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x4ed445` | **BRANCH** | `` | `(ram, 0x4ed3e9, 1)` | Unconditional jump to target address |
| | | | | | |
| 410 | `0x4ed466` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 411 | `0x4ed466` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4ed466` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 413 | `0x4ed472` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 414 | `0x4ed472` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 415 | `0x4ed472` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 416 | `0x4ed479` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 417 | `0x4ed480` | **CBRANCH** | `` | `(ram, 0x4ed498, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x4ed489` | **CALL** | `` | `(ram, 0x4efbf0, 8), (const, 0x409, 4), (register, 0x4, 4)...` | Direct function call |
| 419 | `0x4ed489` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4ed489` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 421 | `0x4ed495` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 422 | `0x4ed495` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 423 | `0x4ed495` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x4ed49e` | **CALL** | `` | `(ram, 0x4efb90, 8), (const, 0x409, 4), (register, 0x4, 4)` | Direct function call |
| 425 | `0x4ed49e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4ed49e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 427 | `0x4ed4aa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 428 | `0x4ed4aa` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 429 | `0x4ed4aa` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x4ed4ad` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x4ed4b2` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 432 | `0x4ed4b7` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 433 | `0x4ed4b9` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x4ed4bb` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 435 | `0x4ed4c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x2, 4), (const, 0x6, 4), (co...` | Direct function call |
| 436 | `0x4ed4c1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4ed4c1` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4ed4c1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4ed4c1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4ed4c1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4ed4c1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4ed4c1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 443 | `0x4ed4d7` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 444 | `0x4ed4d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4ed4d7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 446 | `0x4ed4e3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 447 | `0x4ed4e3` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 448 | `0x4ed4e3` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 449 | `0x4ed505` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 450 | `0x4ed505` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4ed505` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 452 | `0x4ed511` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 453 | `0x4ed511` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 454 | `0x4ed511` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 455 | `0x4ed523` | **BRANCHIND** | `` | `(register, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 456 | `0x4ed534` | **CALL** | `` | `(ram, 0x4d6d50, 8), (const, 0x96, 4)` | Direct function call |
| 457 | `0x4ed534` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4ed534` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 459 | `0x4ed540` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 460 | `0x4ed540` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 461 | `0x4ed540` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 462 | `0x4ed543` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 463 | `0x4ed548` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 464 | `0x4ed54f` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 465 | `0x4ed551` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x4ed553` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 467 | `0x4ed555` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x4ed555` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x4ed555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x4ed555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x4ed555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x4ed555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 473 | `0x4ed562` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 474 | `0x4ed562` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdf7, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4ed562` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xdf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 476 | `0x4ed56e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 477 | `0x4ed56e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 478 | `0x4ed56e` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 479 | `0x4ed571` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 480 | `0x4ed57d` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x4ed57f` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 482 | `0x4ed581` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 483 | `0x4ed583` | **BRANCH** | `` | `(ram, 0x4ed3a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 484 | `0x4ed5a7` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 485 | `0x4ed5a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4ed5a7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 487 | `0x4ed5b3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 488 | `0x4ed5b3` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 489 | `0x4ed5b3` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 490 | `0x4ed5d5` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 491 | `0x4ed5d5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4ed5d5` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 493 | `0x4ed5e1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 494 | `0x4ed5e1` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 495 | `0x4ed5e1` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 496 | `0x4ed5f2` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 497 | `0x4ed5f4` | **BRANCH** | `` | `(ram, 0x4ed3a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 498 | `0x4ed618` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 499 | `0x4ed618` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4ed618` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 501 | `0x4ed624` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 502 | `0x4ed624` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 503 | `0x4ed624` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 504 | `0x4ed646` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 505 | `0x4ed646` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11ac, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4ed646` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x11ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x4ed652` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 508 | `0x4ed652` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 509 | `0x4ed652` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 510 | `0x4ed65f` | **CALL** | `` | `(ram, 0x4d6d50, 8), (const, 0x99, 4)` | Direct function call |
| 511 | `0x4ed65f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1222, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4ed65f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1222, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 513 | `0x4ed66b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 514 | `0x4ed66b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 515 | `0x4ed66b` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x4ed66e` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 517 | `0x4ed67a` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 518 | `0x4ed67c` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 519 | `0x4ed67e` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 520 | `0x4ed680` | **BRANCH** | `` | `(ram, 0x4ed3a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 521 | `0x4ed6a4` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 522 | `0x4ed6a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x4ed6a4` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 524 | `0x4ed6b0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 525 | `0x4ed6b0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 526 | `0x4ed6b0` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x4ed6d2` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 528 | `0x4ed6d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10af, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4ed6d2` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x10af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 530 | `0x4ed6de` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 531 | `0x4ed6de` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 532 | `0x4ed6de` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 533 | `0x4ed6e1` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 534 | `0x4ed6ed` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 535 | `0x4ed6ef` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 536 | `0x4ed6f1` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 537 | `0x4ed6f3` | **BRANCH** | `` | `(ram, 0x4ed3a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 538 | `0x4ed702` | **CALL** | `` | `(ram, 0x4d6d50, 8), (const, 0x8d, 4)` | Direct function call |
| 539 | `0x4ed702` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x4ed702` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 541 | `0x4ed70e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 542 | `0x4ed70e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 543 | `0x4ed70e` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 544 | `0x4ed711` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 545 | `0x4ed71d` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 546 | `0x4ed71f` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 547 | `0x4ed721` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 548 | `0x4ed723` | **BRANCH** | `` | `(ram, 0x4ed555, 1)` | Unconditional jump to target address |
| | | | | | |
| 549 | `0x4ed72c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 550 | `0x4ed733` | **CBRANCH** | `` | `(ram, 0x4ed743, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 551 | `0x4ed73c` | **CALL** | `` | `(ram, 0x4efbf0, 8), (const, 0x441, 4), (register, 0x4, 4)...` | Direct function call |
| 552 | `0x4ed73c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe41, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4ed73c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xe41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 554 | `0x4ed741` | **BRANCH** | `` | `(ram, 0x4ed74e, 1)` | Unconditional jump to target address |
| | | | | | |
| 555 | `0x4ed749` | **CALL** | `` | `(ram, 0x4efb90, 8), (const, 0x441, 4), (register, 0x4, 4)` | Direct function call |
| 556 | `0x4ed749` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4ed749` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 558 | `0x4ed74e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x4ed74e` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 560 | `0x4ed769` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 561 | `0x4ed769` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4ed769` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 563 | `0x4ed775` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 564 | `0x4ed775` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 565 | `0x4ed775` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 566 | `0x4ed778` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 567 | `0x4ed784` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 568 | `0x4ed786` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 569 | `0x4ed788` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 570 | `0x4ed78a` | **BRANCH** | `` | `(ram, 0x4ed555, 1)` | Unconditional jump to target address |
| | | | | | |
| 571 | `0x4ed79d` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x1, 4), (const, 0x0, 4), (co...` | Direct function call |
| 572 | `0x4ed79d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x4ed79d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 574 | `0x4ed7a9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 575 | `0x4ed7a9` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 576 | `0x4ed7a9` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 577 | `0x4ed7ba` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x2, 4), (const, 0x0, 4), (co...` | Direct function call |
| 578 | `0x4ed7ba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf0a, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x4ed7ba` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xf0a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 580 | `0x4ed7c6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 581 | `0x4ed7c6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 582 | `0x4ed7c6` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 583 | `0x4ed7d7` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x4, 4), (const, 0x0, 4), (co...` | Direct function call |
| 584 | `0x4ed7d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xee0, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x4ed7d7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xee0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 586 | `0x4ed7e3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 587 | `0x4ed7e3` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 588 | `0x4ed7e3` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 589 | `0x4ed805` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 590 | `0x4ed805` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x4ed805` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 592 | `0x4ed80f` | **INT_ADD** | `(unique, 0x1000164d, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 593 | `0x4ed80f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 594 | `0x4ed80f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4ed80f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x4ed80f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000164d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x4ed815` | **INT_ADD** | `(unique, 0x10001651, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 598 | `0x4ed815` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 599 | `0x4ed815` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x4ed815` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4ed815` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001651, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x4ed820` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 603 | `0x4ed820` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 604 | `0x4ed820` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 605 | `0x4ed844` | **CALL** | `` | `(ram, 0x4ec550, 8), (const, 0x2, 4), (const, 0x27, 4), (c...` | Direct function call |
| 606 | `0x4ed844` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4ed844` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 608 | `0x4ed850` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 609 | `0x4ed850` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 610 | `0x4ed850` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 611 | `0x4ed858` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 612 | `0x4ed85f` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 613 | `0x4ed861` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 614 | `0x4ed863` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 615 | `0x4ed865` | **BRANCH** | `` | `(ram, 0x4ed3e9, 1)` | Unconditional jump to target address |
| | | | | | |
| 616 | `0x4ed889` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 617 | `0x4ed889` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1036, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4ed889` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1036, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 619 | `0x4ed895` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 620 | `0x4ed895` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 621 | `0x4ed895` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 622 | `0x4ed8b7` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 623 | `0x4ed8b7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4ed8b7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 625 | `0x4ed8d3` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 626 | `0x4ed8d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfe1, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x4ed8d3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xfe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 628 | `0x4ed8df` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 629 | `0x4ed8df` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 630 | `0x4ed8df` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 631 | `0x4ed8ed` | **CALL** | `` | `(ram, 0x4efb90, 8), (const, 0x439, 4), (register, 0x4, 4)` | Direct function call |
| 632 | `0x4ed8ed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x4ed8ed` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 634 | `0x4ed911` | **CALL** | `` | `(ram, 0x4ec6d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 635 | `0x4ed911` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf80, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x4ed911` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xf80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 637 | `0x4ed91d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 638 | `0x4ed91d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 639 | `0x4ed91d` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 640 | `0x4ed92a` | **CALL** | `` | `(ram, 0x4d6d50, 8), (const, 0x91, 4)` | Direct function call |
| 641 | `0x4ed92a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)